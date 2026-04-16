_Part 2 of 3_ | [Previous part](CCarAI_UpdateCarAI_0x4a6dd0.md) | [Next part](CCarAI_UpdateCarAI_0x4a6dd0_3.md)

---

| 3856 | `0x4a8150` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3857 | `0x4a8154` | **CBRANCH** | `` | `(ram, 0x4a81b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3858 | `0x4a8160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3859 | `0x4a8160` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4a8160` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4a8160` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4a8160` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4a8160` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4a8160` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4a8160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4a8160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4a8160` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4a8160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4a8160` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4a8160` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x4a8164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054b7, 8)` | Load value from memory address |
| 3872 | `0x4a8164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3873 | `0x4a8164` | **PTRSUB** | `(unique, 0x10003865, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3874 | `0x4a8164` | **PTRSUB** | `(unique, 0x10003875, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3875 | `0x4a8164` | **PTRSUB** | `(unique, 0x1000387d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3876 | `0x4a8164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003865, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3877 | `0x4a8164` | **PTRSUB** | `(unique, 0x10003895, 8)` | `(unique, 0x1000387d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3878 | `0x4a8164` | **PTRSUB** | `(unique, 0x100038a5, 8)` | `(unique, 0x10003895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3879 | `0x4a8164` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100038a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3880 | `0x4a8164` | **PTRSUB** | `(unique, 0x100054b7, 8)` | `(unique, 0x10003875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3881 | `0x4a8174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3882 | `0x4a8178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3883 | `0x4a8178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3884 | `0x4a817c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3885 | `0x4a817c` | **PTRSUB** | `(unique, 0x100038bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3886 | `0x4a817c` | **PTRSUB** | `(unique, 0x100038cd, 8)` | `(unique, 0x100038bd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3887 | `0x4a817c` | **PTRSUB** | `(unique, 0x100038dd, 8)` | `(unique, 0x100038cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3888 | `0x4a817c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100038dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3889 | `0x4a8184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 3890 | `0x4a8184` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4a8184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4a8184` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4a8184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4a8184` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4a8184` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4a8184` | **PTRSUB** | `(unique, 0x100038f5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3897 | `0x4a8184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100038f5, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 3898 | `0x4a8188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3899 | `0x4a8188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3900 | `0x4a8194` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3901 | `0x4a819c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3902 | `0x4a81a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3903 | `0x4a81a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x4a81a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x320, 4)` | Direct copy/assignment of a value |
| 3905 | `0x4a81a4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 3906 | `0x4a81a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 3907 | `0x4a81ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 3908 | `0x4a81ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4a81ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4a81ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4a81ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4a81ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4a81ac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4a81ac` | **PTRSUB** | `(unique, 0x1000390d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3915 | `0x4a81ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000390d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x4a81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x4a81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x4a81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x4a81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x4a81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x4a81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x4a81b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x4a81b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x4a81b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x4a81b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x4a81b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x4a81b0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x4a81b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3929 | `0x4a81b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4a81b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4a81b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4a81b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4a81b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4a81b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4a81b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4a81b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4a81b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4a81b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4a81b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4a81b8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4a81bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3942 | `0x4a81bc` | **CBRANCH** | `` | `(ram, 0x4a8314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3943 | `0x4a81c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3944 | `0x4a81c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4a81c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4a81c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4a81c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4a81c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4a81c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4a81c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x4a81c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x4a81c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x4a81c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x4a81c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x4a81c8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x256f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x4a81cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054bf, 8)` | Load value from memory address |
| 3957 | `0x4a81cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3958 | `0x4a81cc` | **PTRSUB** | `(unique, 0x10003925, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3959 | `0x4a81cc` | **PTRSUB** | `(unique, 0x10003935, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x4a81cc` | **PTRSUB** | `(unique, 0x1000393d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x4a81cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003925, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x4a81cc` | **PTRSUB** | `(unique, 0x10003955, 8)` | `(unique, 0x1000393d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x4a81cc` | **PTRSUB** | `(unique, 0x10003965, 8)` | `(unique, 0x10003955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3964 | `0x4a81cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003965, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3965 | `0x4a81cc` | **PTRSUB** | `(unique, 0x100054bf, 8)` | `(unique, 0x10003935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3966 | `0x4a81d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3967 | `0x4a81d0` | **PTRSUB** | `(unique, 0x1000397d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3968 | `0x4a81d0` | **PTRSUB** | `(unique, 0x1000398d, 8)` | `(unique, 0x1000397d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3969 | `0x4a81d0` | **PTRSUB** | `(unique, 0x1000399d, 8)` | `(unique, 0x1000398d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3970 | `0x4a81d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000399d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x4a81dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3972 | `0x4a81e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3973 | `0x4a81e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3974 | `0x4a81e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3975 | `0x4a81e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3976 | `0x4a81e8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3977 | `0x4a81ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3978 | `0x4a81f0` | **CBRANCH** | `` | `(ram, 0x4a8314, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3979 | `0x4a81fc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3980 | `0x4a81fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 3981 | `0x4a820c` | **CALLOTHER** | `(unique, 0x100065d3, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3982 | `0x4a820c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 3983 | `0x4a820c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100065d3, 4)` | Type cast without changing bit representation |
| 3984 | `0x4a8210` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x41855555, 4)` | Floating-point multiplication |
| 3985 | `0x4a8210` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3986 | `0x4a8214` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3987 | `0x4a8218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3988 | `0x4a8218` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3989 | `0x4a8218` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4a8218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4a8218` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x4a8218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x4a8218` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4a8218` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x25c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x4a8218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 3996 | `0x4a821c` | **BRANCH** | `` | `(ram, 0x4a8318, 1)` | Unconditional jump to target address |
| 3997 | `0x4a8224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3998 | `0x4a8224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4a8224` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4a8224` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4a8224` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4a8224` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4a8224` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4a8224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4a8224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4a8224` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4a8224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4a8224` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4a8224` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4a8228` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4011 | `0x4a8228` | **CBRANCH** | `` | `(ram, 0x4a8360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4012 | `0x4a8234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4013 | `0x4a8234` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4a8234` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4a8234` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x4a8234` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x4a8234` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4a8234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4a8234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4a8234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x4a8234` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4a8234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x4a8234` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4a8234` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x4a8238` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054c7, 8)` | Load value from memory address |
| 4026 | `0x4a8238` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4027 | `0x4a8238` | **PTRSUB** | `(unique, 0x100039c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4028 | `0x4a8238` | **PTRSUB** | `(unique, 0x100039d5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4029 | `0x4a8238` | **PTRSUB** | `(unique, 0x100039dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4030 | `0x4a8238` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100039c5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4031 | `0x4a8238` | **PTRSUB** | `(unique, 0x100039f5, 8)` | `(unique, 0x100039dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x4a8238` | **PTRSUB** | `(unique, 0x10003a05, 8)` | `(unique, 0x100039f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4033 | `0x4a8238` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003a05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4034 | `0x4a8238` | **PTRSUB** | `(unique, 0x100054c7, 8)` | `(unique, 0x100039d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4035 | `0x4a823c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4036 | `0x4a823c` | **PTRSUB** | `(unique, 0x10003a1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4037 | `0x4a823c` | **PTRSUB** | `(unique, 0x10003a2d, 8)` | `(unique, 0x10003a1d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x4a823c` | **PTRSUB** | `(unique, 0x10003a3d, 8)` | `(unique, 0x10003a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4039 | `0x4a823c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003a3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x4a8248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4041 | `0x4a824c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4042 | `0x4a824c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4043 | `0x4a8250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4044 | `0x4a8250` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4045 | `0x4a8254` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4046 | `0x4a8258` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4047 | `0x4a825c` | **CBRANCH** | `` | `(ram, 0x4a8360, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4048 | `0x4a8268` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4049 | `0x4a8268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4050 | `0x4a8278` | **CALLOTHER** | `(unique, 0x1000655e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4051 | `0x4a8278` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 4052 | `0x4a8278` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000655e, 4)` | Type cast without changing bit representation |
| 4053 | `0x4a827c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x41855555, 4)` | Floating-point multiplication |
| 4054 | `0x4a827c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4055 | `0x4a8280` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4056 | `0x4a8284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4057 | `0x4a8284` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4058 | `0x4a8284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x223d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4a8284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4a8284` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x223d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4a8284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x223d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4a8284` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x223d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4a8284` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x223d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4a8284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4065 | `0x4a8288` | **BRANCH** | `` | `(ram, 0x4a8364, 1)` | Unconditional jump to target address |
| 4066 | `0x4a8290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4067 | `0x4a8290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4a8290` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4a8290` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4a8290` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4a8290` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4a8290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4a8290` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4a8290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4a8290` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4a8290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4a8290` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4a8290` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4a8294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4080 | `0x4a8294` | **CBRANCH** | `` | `(ram, 0x4a840c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4081 | `0x4a82a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4082 | `0x4a82a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4a82a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4a82a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4a82a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4a82a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4a82a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4a82a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4a82a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4a82a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4a82a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4a82a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4a82a0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4a82a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054cf, 8)` | Load value from memory address |
| 4095 | `0x4a82a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4096 | `0x4a82a4` | **PTRSUB** | `(unique, 0x10003a65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4097 | `0x4a82a4` | **PTRSUB** | `(unique, 0x10003a75, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4098 | `0x4a82a4` | **PTRSUB** | `(unique, 0x10003a7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4099 | `0x4a82a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003a65, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4100 | `0x4a82a4` | **PTRSUB** | `(unique, 0x10003a95, 8)` | `(unique, 0x10003a7d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4101 | `0x4a82a4` | **PTRSUB** | `(unique, 0x10003aa5, 8)` | `(unique, 0x10003a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4102 | `0x4a82a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003aa5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4103 | `0x4a82a4` | **PTRSUB** | `(unique, 0x100054cf, 8)` | `(unique, 0x10003a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4104 | `0x4a82a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4105 | `0x4a82a8` | **PTRSUB** | `(unique, 0x10003abd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4106 | `0x4a82a8` | **PTRSUB** | `(unique, 0x10003acd, 8)` | `(unique, 0x10003abd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4107 | `0x4a82a8` | **PTRSUB** | `(unique, 0x10003add, 8)` | `(unique, 0x10003acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4108 | `0x4a82a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003add, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4109 | `0x4a82b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4110 | `0x4a82b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4111 | `0x4a82b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4112 | `0x4a82bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4113 | `0x4a82bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4114 | `0x4a82c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4115 | `0x4a82c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4116 | `0x4a82c8` | **CBRANCH** | `` | `(ram, 0x4a840c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4117 | `0x4a82e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4118 | `0x4a82e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4119 | `0x4a82e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 4120 | `0x4a82ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 4121 | `0x4a82f0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4122 | `0x4a82f4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000eeb, 2), (unique, 0x4a500, 2)` | Integer addition |
| 4123 | `0x4a82f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4124 | `0x4a82f8` | **SUBPIECE** | `(unique, 0x10000eeb, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4125 | `0x4a82f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4a82f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4a82f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4a82f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4a82f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4a82f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x4a82f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4132 | `0x4a82fc` | **BRANCH** | `` | `(ram, 0x4a8410, 1)` | Unconditional jump to target address |
| 4133 | `0x4a8300` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4134 | `0x4a8304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 4135 | `0x4a8304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x4a8304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x4a8304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x4a8304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x4a8304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x4a8304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x4a8304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4a8304` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x4a8304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4a8304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x4a8304` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4a8304` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x4a8304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4a8304` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4149 | `0x4a8304` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4a8304` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x4a8304` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4a8304` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x4a8304` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x22f00, 1), (unique, 0x100010cf, 1), (register, 0x4040, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x4a8304` | **PTRSUB** | `(unique, 0x10003b05, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x4a8304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003b05, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4156 | `0x4a8308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100064d4, 8)` | Load value from memory address |
| 4157 | `0x4a8308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x4a8308` | **CAST** | `(unique, 0x100064d4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4159 | `0x4a8314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4160 | `0x4a8314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x4a8314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x4a8314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x4a8314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x4a8314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x4a8314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x4a8314` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4a8314` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x4a8314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4a8314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x4a8314` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4a8314` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x4a8314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4a8314` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x4a8314` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4a8314` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x4a8314` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x25f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4a8314` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x4a8314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4179 | `0x4a8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x4a8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x4a8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x4a8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x4a8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x4a8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x4a8318` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x4a8318` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x4a8318` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x4a8318` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x4a8318` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x4a8318` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x4a8320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4192 | `0x4a8320` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x4a8320` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4a8320` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x4a8320` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4a8320` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x4a8320` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4a8320` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x4a8320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x4a8320` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x4a8320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4a8320` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x4a8320` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x25c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4a8324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4205 | `0x4a8324` | **CBRANCH** | `` | `(ram, 0x4a83cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4206 | `0x4a8330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4207 | `0x4a8330` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x4a8330` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x4a8330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x4a8330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x4a8330` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x4a8330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x4a8330` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x4a8330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x4a8330` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x4a8330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x4a8330` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x4a8330` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x25cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4a8334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 4220 | `0x4a8334` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4a8334` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4a8334` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4a8334` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4a8334` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4a8334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x4a8334` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x4a8334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x4a8334` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x4a8334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x4a8334` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x4a8334` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x25d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x4a833c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4233 | `0x4a833c` | **CBRANCH** | `` | `(ram, 0x4a83cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4234 | `0x4a8348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4235 | `0x4a8348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x4a8348` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x4a8348` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4a8348` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4a8348` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4a8348` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4a8348` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4a8348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4a8348` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4a8348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4a8348` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x4a8348` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x4a834c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054d7, 8)` | Load value from memory address |
| 4248 | `0x4a834c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4249 | `0x4a834c` | **PTRSUB** | `(unique, 0x10003b2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x4a834c` | **PTRSUB** | `(unique, 0x10003b3d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4251 | `0x4a834c` | **PTRSUB** | `(unique, 0x10003b45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4252 | `0x4a834c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003b2d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4253 | `0x4a834c` | **PTRSUB** | `(unique, 0x10003b5d, 8)` | `(unique, 0x10003b45, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4254 | `0x4a834c` | **PTRSUB** | `(unique, 0x10003b6d, 8)` | `(unique, 0x10003b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4255 | `0x4a834c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003b6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4256 | `0x4a834c` | **PTRSUB** | `(unique, 0x100054d7, 8)` | `(unique, 0x10003b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x4a8354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4258 | `0x4a8354` | **PTRSUB** | `(unique, 0x10003b85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4259 | `0x4a8354` | **PTRSUB** | `(unique, 0x10003b95, 8)` | `(unique, 0x10003b85, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4260 | `0x4a8354` | **PTRSUB** | `(unique, 0x10003ba5, 8)` | `(unique, 0x10003b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4261 | `0x4a8354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003ba5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4262 | `0x4a8358` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 4263 | `0x4a835c` | **BRANCH** | `` | `(ram, 0x4a83a8, 1)` | Unconditional jump to target address |
| 4264 | `0x4a8360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4265 | `0x4a8360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x4a8360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x4a8360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x4a8360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x4a8360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x4a8360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x4a8360` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x4a8360` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x4a8360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x4a8360` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x4a8360` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x4a8360` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x4a8360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x4a8360` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x4a8360` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x4a8360` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x4a8360` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x4a8360` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x4a8360` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4284 | `0x4a8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x4a8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x4a8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x4a8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x4a8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x4a8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x4a8364` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x4a8364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x4a8364` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x4a8364` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x4a8364` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x4a8364` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x4a836c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4297 | `0x4a836c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x4a836c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x4a836c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x4a836c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x4a836c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x4a836c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x4a836c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x4a836c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x4a836c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4a836c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4a836c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4a836c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x4a8370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4310 | `0x4a8370` | **CBRANCH** | `` | `(ram, 0x4a83cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4311 | `0x4a837c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4312 | `0x4a837c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4a837c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4a837c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4a837c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x4a837c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x4a837c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4a837c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4a837c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x4a837c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x4a837c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x4a837c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4a837c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x224a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4a8380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 4325 | `0x4a8380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4a8380` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4a8380` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4a8380` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x4a8380` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4a8380` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4a8380` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4a8380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4a8380` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4a8380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4a8380` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4a8380` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x224c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4a8388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4338 | `0x4a8388` | **CBRANCH** | `` | `(ram, 0x4a83cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4339 | `0x4a8394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4340 | `0x4a8394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4a8394` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4a8394` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4a8394` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4a8394` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4a8394` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4a8394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4a8394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4a8394` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4a8394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4a8394` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4a8394` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x4a8398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054df, 8)` | Load value from memory address |
| 4353 | `0x4a8398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4354 | `0x4a8398` | **PTRSUB** | `(unique, 0x10003bc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4355 | `0x4a8398` | **PTRSUB** | `(unique, 0x10003bd5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4356 | `0x4a8398` | **PTRSUB** | `(unique, 0x10003bdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4357 | `0x4a8398` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003bc5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4358 | `0x4a8398` | **PTRSUB** | `(unique, 0x10003bf5, 8)` | `(unique, 0x10003bdd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4359 | `0x4a8398` | **PTRSUB** | `(unique, 0x10003c05, 8)` | `(unique, 0x10003bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4360 | `0x4a8398` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003c05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4361 | `0x4a8398` | **PTRSUB** | `(unique, 0x100054df, 8)` | `(unique, 0x10003bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4362 | `0x4a83a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4363 | `0x4a83a0` | **PTRSUB** | `(unique, 0x10003c1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4364 | `0x4a83a0` | **PTRSUB** | `(unique, 0x10003c2d, 8)` | `(unique, 0x10003c1d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4365 | `0x4a83a0` | **PTRSUB** | `(unique, 0x10003c3d, 8)` | `(unique, 0x10003c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x4a83a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003c3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4367 | `0x4a83a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 4368 | `0x4a83a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4369 | `0x4a83a8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x4a83a8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x4a83a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x4a83a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x4a83a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x4a83a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x4a83a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x4a83a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x4a83a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x4a83a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x4a83a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x4a83a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x4a83a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x4a83a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x4a83a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x4a83a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x4a83a8` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x4a83ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4387 | `0x4a83ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4388 | `0x4a83b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4389 | `0x4a83b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4390 | `0x4a83b4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4391 | `0x4a83b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4392 | `0x4a83bc` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4393 | `0x4a83c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4394 | `0x4a83c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4395 | `0x4a83c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x9c5, 2)` | Unsigned integer less-than (<) |
| 4396 | `0x4a83c8` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4397 | `0x4a83cc` | **LOAD** | `(unique, 0x10005c16, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4398 | `0x4a83cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x4a83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x4a83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x4a83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x4a83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x4a83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x4a83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x4a83cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x4a83cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x4a83cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x4a83cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x4a83cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x4a83cc` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x4a83cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4412 | `0x4a83d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ec8, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4413 | `0x4a83d0` | **CBRANCH** | `` | `(ram, 0x4a83e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4414 | `0x4a83d0` | **INT_AND** | `(unique, 0x10000ec8, 1)` | `(unique, 0x100065d7, 8), (const, 0x1, 8)` | Bitwise AND |
| 4415 | `0x4a83d0` | **CAST** | `(unique, 0x100065d7, 8)` | `(unique, 0x10005c16, 8)` | Type cast without changing bit representation |
| 4416 | `0x4a83d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10006603, 8)` | Load value from memory address |
| 4417 | `0x4a83d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x4a83d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x4a83d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x4a83d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x4a83d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x4a83d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x4a83d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x4a83d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x4a83d4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x4a83d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x4a83d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x4a83d4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x4a83d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4430 | `0x4a83d4` | **CAST** | `(unique, 0x10006603, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4431 | `0x4a83e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4432 | `0x4a83e0` | **PTRSUB** | `(unique, 0x10003c6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4433 | `0x4a83e0` | **PTRSUB** | `(unique, 0x10003c7d, 8)` | `(unique, 0x10003c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4434 | `0x4a83e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003c7d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4435 | `0x4a83e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 4436 | `0x4a83ec` | **CBRANCH** | `` | `(ram, 0x4a9174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4437 | `0x4a83f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 4438 | `0x4a83f4` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4439 | `0x4a83f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4440 | `0x4a83f8` | **PTRSUB** | `(unique, 0x10003c95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x4a83f8` | **PTRSUB** | `(unique, 0x10003ca5, 8)` | `(unique, 0x10003c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x4a83f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003ca5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x4a8404` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2710, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 4444 | `0x4a8404` | **CBRANCH** | `` | `(ram, 0x4a917c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4445 | `0x4a840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4446 | `0x4a840c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x4a840c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x4a840c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x4a840c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x4a840c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x4a840c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x4a840c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4a840c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x4a840c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4a840c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x4a840c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4a840c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x4a840c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4a840c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x4a840c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4a840c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x4a840c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4a840c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x4a840c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x4a8410` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4466 | `0x4a8410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x4a8410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4468 | `0x4a8410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4469 | `0x4a8410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4470 | `0x4a8410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4471 | `0x4a8410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4472 | `0x4a8410` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4473 | `0x4a8410` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4474 | `0x4a8410` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4475 | `0x4a8410` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4476 | `0x4a8410` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4477 | `0x4a8410` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4478 | `0x4a8410` | **PTRSUB** | `(unique, 0x10003cc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4479 | `0x4a8410` | **PTRSUB** | `(unique, 0x10003cd5, 8)` | `(unique, 0x10003cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4480 | `0x4a8410` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003cd5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4481 | `0x4a841c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 4482 | `0x4a8420` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4483 | `0x4a8424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4484 | `0x4a8424` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x4a8424` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x4a8424` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x4a8424` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x4a8424` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x4a8424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x4a8424` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x4a8424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x4a8424` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x4a8424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x4a8424` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x4a8424` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x167c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x4a8428` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4497 | `0x4a8428` | **CBRANCH** | `` | `(ram, 0x4a8460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4498 | `0x4a8434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4499 | `0x4a8434` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x4a8434` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x4a8434` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x4a8434` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x4a8434` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x4a8434` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x4a8434` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x4a8434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x4a8434` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x4a8434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x4a8434` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x4a8434` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x4a8438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 4512 | `0x4a8438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x4a8438` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x4a8438` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x4a8438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x4a8438` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x4a8438` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x4a8438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x4a8438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x4a8438` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x4a8438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x4a8438` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x4a8438` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x4a8440` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4525 | `0x4a8440` | **CBRANCH** | `` | `(ram, 0x4a8460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4526 | `0x4a844c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4527 | `0x4a844c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 4528 | `0x4a8450` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 4529 | `0x4a8450` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100010fd, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4530 | `0x4a8450` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10006273, 8)` | Load value from memory address |
| 4531 | `0x4a8450` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(const, 0x0, 8), (const, 0x83e94c, 8)` | Pointer subtraction or struct field offset access |
| 4532 | `0x4a8450` | **CAST** | `(unique, 0x10006273, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 4533 | `0x4a8454` | **CALLOTHER** | `(unique, 0x1000627b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4534 | `0x4a8454` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 4535 | `0x4a8454` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000627b, 4)` | Type cast without changing bit representation |
| 4536 | `0x4a8458` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4537 | `0x4a845c` | **CBRANCH** | `` | `(ram, 0x4a85a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4538 | `0x4a8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4539 | `0x4a8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x4a8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x4a8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x4a8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x4a8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x4a8460` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x4a8460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x4a8460` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x4a8460` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x4a8460` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x4a8460` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x4a8464` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 4551 | `0x4a8468` | **CBRANCH** | `` | `(ram, 0x4a85a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4552 | `0x4a846c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4553 | `0x4a846c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4554 | `0x4a8470` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4555 | `0x4a8470` | **CBRANCH** | `` | `(ram, 0x4a85a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4556 | `0x4a8470` | **INT_AND** | `(unique, 0x10000c25, 8)` | `(unique, 0x1000627f, 8), (const, 0x1, 8)` | Bitwise AND |
| 4557 | `0x4a8470` | **CAST** | `(unique, 0x1000627f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4558 | `0x4a8478` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 4559 | `0x4a8478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x4a8478` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x4a8478` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x4a8478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x4a8478` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x4a8478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x4a8478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x4a8478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x4a8478` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x4a8478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x4a8478` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x4a8478` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x4a8480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4572 | `0x4a8480` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x4a8480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x4a8480` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x4a8480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x4a8480` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x4a8480` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x16d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x4a8480` | **PTRSUB** | `(unique, 0x10003cfd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4579 | `0x4a8480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003cfd, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4580 | `0x4a8484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4581 | `0x4a8484` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x4a8484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x4a8484` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x4a8484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x4a8484` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x4a8484` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x16d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x4a8484` | **PTRSUB** | `(unique, 0x10003d15, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4588 | `0x4a8484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003d15, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4589 | `0x4a8488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4590 | `0x4a8488` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x4a8488` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x4a8488` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x4a8488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x4a8488` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x4a8488` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x4a8488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x4a8488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x4a8488` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x4a8488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x4a8488` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x4a8488` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x4a848c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4603 | `0x4a848c` | **PTRSUB** | `(unique, 0x10003d2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4604 | `0x4a848c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003d2d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4605 | `0x4a8490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003d45, 8)` | Load value from memory address |
| 4606 | `0x4a8490` | **PTRSUB** | `(unique, 0x10003d45, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4607 | `0x4a8494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4608 | `0x4a8494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4609 | `0x4a849c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x10006287, 4)` | Signed integer less-than (<) |
| 4610 | `0x4a849c` | **CBRANCH** | `` | `(ram, 0x4a86b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4611 | `0x4a849c` | **CAST** | `(unique, 0x10006287, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4612 | `0x4a84a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4613 | `0x4a84a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4614 | `0x4a84a4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100062db, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 4615 | `0x4a84a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x4a84a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x4a84a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x4a84a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x4a84a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x4a84a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x4a84a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x4a84a4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x4a84a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x4a84a4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x4a84a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x4a84a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x4a84a4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x4a84a4` | **CAST** | `(unique, 0x100062db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4629 | `0x4a84a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100062e3, 8)` | Store value to memory address |
| 4630 | `0x4a84a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x4a84a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x4a84a8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x4a84a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x4a84a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x4a84a8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x4a84a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4637 | `0x4a84a8` | **CAST** | `(unique, 0x100062e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4638 | `0x4a84ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100062eb, 8)` | Load value from memory address |
| 4639 | `0x4a84ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4640 | `0x4a84ac` | **CAST** | `(unique, 0x100062eb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4641 | `0x4a84b0` | **INT_EQUAL** | `(unique, 0x1000520d, 1)` | `(unique, 0x10005315, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4642 | `0x4a84b0` | **CBRANCH** | `` | `(ram, 0x4a86c0, 1), (unique, 0x1000520d, 1)` | Conditional branch based on boolean condition |
| 4643 | `0x4a84b0` | **INT_AND** | `(unique, 0x10005315, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4644 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x1000520e, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x10005212, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x10005216, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x1000521a, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x1000521e, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x10005222, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x10005226, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x1000522e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x10005232, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x10005236, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x1000523a, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x1000523e, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x4a84b0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x4a84c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 4658 | `0x4a84c4` | **CBRANCH** | `` | `(ram, 0x4a779c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4659 | `0x4a84cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (unique, 0x10006420, 8), (register, 0x4008, 8)` | Direct function call |
| 4660 | `0x4a84cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x4a84cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x4a84cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x4a84cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x4a84cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4a84cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x4a84cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x4a84cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x4a84cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4a84cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4a84cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4a84cc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1de0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4a84cc` | **PTRSUB** | `(unique, 0x10006420, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4673 | `0x4a84d0` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4674 | `0x4a84d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100054ef, 8)` | Load value from memory address |
| 4675 | `0x4a84d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4676 | `0x4a84d4` | **PTRSUB** | `(unique, 0x10003d65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4677 | `0x4a84d4` | **PTRSUB** | `(unique, 0x10003d75, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4678 | `0x4a84d4` | **PTRSUB** | `(unique, 0x10003d7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4679 | `0x4a84d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003d65, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4680 | `0x4a84d4` | **PTRSUB** | `(unique, 0x10003d95, 8)` | `(unique, 0x10003d7d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4681 | `0x4a84d4` | **PTRSUB** | `(unique, 0x10003da5, 8)` | `(unique, 0x10003d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4682 | `0x4a84d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003da5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4683 | `0x4a84d4` | **PTRSUB** | `(unique, 0x100054ef, 8)` | `(unique, 0x10003d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4684 | `0x4a84d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4685 | `0x4a84d8` | **PTRSUB** | `(unique, 0x10003dbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4686 | `0x4a84d8` | **PTRSUB** | `(unique, 0x10003dcd, 8)` | `(unique, 0x10003dbd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4687 | `0x4a84d8` | **PTRSUB** | `(unique, 0x10003ddd, 8)` | `(unique, 0x10003dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4688 | `0x4a84d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003ddd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4689 | `0x4a84e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4690 | `0x4a84e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4691 | `0x4a84e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4692 | `0x4a84ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4693 | `0x4a84ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4694 | `0x4a84f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4695 | `0x4a84f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than |
| 4696 | `0x4a84f8` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4697 | `0x4a8500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 4698 | `0x4a8500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x4a8500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x4a8500` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x4a8500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x4a8500` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x4a8500` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x4a8500` | **PTRSUB** | `(unique, 0x10003df5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4705 | `0x4a8500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003df5, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 4706 | `0x4a8510` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Integer addition |
| 4707 | `0x4a8514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4708 | `0x4a8514` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x4a8514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x4a8514` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1e2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x4a8514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x4a8514` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x4a8514` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1e2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x4a8514` | **PTRSUB** | `(unique, 0x10003e0d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4715 | `0x4a8514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003e0d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4716 | `0x4a8518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10006428, 8)` | Load value from memory address |
| 4717 | `0x4a8518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4718 | `0x4a8518` | **CAST** | `(unique, 0x10006428, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4719 | `0x4a8530` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4720 | `0x4a8530` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4721 | `0x4a8538` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100063c0, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 4722 | `0x4a8538` | **CAST** | `(unique, 0x100063c0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4723 | `0x4a853c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1)` | Store value to memory address |
| 4724 | `0x4a853c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x4a853c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x4a853c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x4a853c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x4a853c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x4a853c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x4a853c` | **PTRSUB** | `(unique, 0x10003e2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4731 | `0x4a853c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e2d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4732 | `0x4a8540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100063c8, 8)` | Store value to memory address |
| 4733 | `0x4a8540` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x4a8540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x4a8540` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x4a8540` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x4a8540` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x4a8540` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x4a8540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4740 | `0x4a8540` | **CAST** | `(unique, 0x100063c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4741 | `0x4a8544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4742 | `0x4a8544` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x4a8544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x4a8544` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x4a8544` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x4a8544` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x4a8544` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x4a8544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 4749 | `0x4a8548` | **BRANCH** | `` | `(ram, 0x4a8594, 1)` | Unconditional jump to target address |
| 4750 | `0x4a8558` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4751 | `0x4a8558` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4752 | `0x4a855c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x34, 1)` | Direct copy/assignment of a value |
| 4753 | `0x4a8560` | **BRANCH** | `` | `(ram, 0x4a8590, 1)` | Unconditional jump to target address |
| 4754 | `0x4a8570` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4755 | `0x4a8570` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4756 | `0x4a8574` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x36, 1)` | Direct copy/assignment of a value |
| 4757 | `0x4a8578` | **BRANCH** | `` | `(ram, 0x4a8590, 1)` | Unconditional jump to target address |
| 4758 | `0x4a8588` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4759 | `0x4a8588` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4760 | `0x4a858c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3d, 1)` | Direct copy/assignment of a value |
| 4761 | `0x4a8590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 4762 | `0x4a8590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x4a8590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x4a8590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x4a8590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x4a8590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x4a8590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x4a8590` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x4a8590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x4a8590` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x4a8590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x4a8590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x4a8590` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x4a8590` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x4a8590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x4a8590` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x4a8590` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x4a8590` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x4a8590` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x4a8590` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x4a8590` | **PTRSUB** | `(unique, 0x10003e55, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4782 | `0x4a8590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003e55, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4783 | `0x4a8594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x4a8594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x4a8594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x4a8594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x4a8594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x4a8594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x4a8594` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x4a8594` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x4a8594` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x4a8594` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x4a8594` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x4a8594` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x4a8598` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 4796 | `0x4a8598` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x4a8598` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x4a8598` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x4a8598` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x4a8598` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x4a8598` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x4a8598` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x4a8598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x4a8598` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x4a8598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x4a8598` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x4a8598` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x4a859c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10006430, 8)` | Load value from memory address |
| 4809 | `0x4a859c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4810 | `0x4a859c` | **CAST** | `(unique, 0x10006430, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4811 | `0x4a85a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4812 | `0x4a85a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x4a85a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x4a85a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x4a85a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x4a85a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x4a85a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x4a85a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x4a85a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x4a85a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x4a85a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x4a85a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x4a85a8` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x4a85a8` | **PTRSUB** | `(unique, 0x10003e75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4825 | `0x4a85a8` | **PTRSUB** | `(unique, 0x10003e85, 8)` | `(unique, 0x10003e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4826 | `0x4a85a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10003e85, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4827 | `0x4a85ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 4828 | `0x4a85b0` | **CBRANCH** | `` | `(ram, 0x4a86b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4829 | `0x4a85b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4830 | `0x4a85b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4831 | `0x4a85b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4832 | `0x4a85b8` | **CBRANCH** | `` | `(ram, 0x4a86b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4833 | `0x4a85bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4834 | `0x4a85bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4835 | `0x4a85c0` | **LOAD** | `(unique, 0x1000628b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4836 | `0x4a85c0` | **PTRSUB** | `(unique, 0x10003ead, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4837 | `0x4a85c0` | **PTRSUB** | `(unique, 0x10003ebd, 8)` | `(unique, 0x10003ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4838 | `0x4a85c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10003ebd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4839 | `0x4a85c0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000628b, 8)` | Type cast without changing bit representation |
| 4840 | `0x4a85c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4841 | `0x4a85c4` | **CBRANCH** | `` | `(ram, 0x4a8600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4842 | `0x4a85c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100057e0, 8)` | Load value from memory address |
| 4843 | `0x4a85c8` | **PTRSUB** | `(unique, 0x10003ed5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4844 | `0x4a85c8` | **PTRSUB** | `(unique, 0x100054f7, 8)` | `(unique, 0x10003ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4845 | `0x4a85c8` | **PTRSUB** | `(unique, 0x100057e0, 8)` | `(unique, 0x100054f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4846 | `0x4a85d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4847 | `0x4a85d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4848 | `0x4a85d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 4849 | `0x4a85d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x4a85d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x4a85d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x4a85d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x4a85d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x4a85d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x4a85d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x4a85d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x4a85d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x4a85d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x4a85d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x4a85d4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x170e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x4a85d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer inequality comparison (!=) |
| 4862 | `0x4a85dc` | **CBRANCH** | `` | `(ram, 0x4a8600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4863 | `0x4a85e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fa40, 8), (register, 0x40a0, 8), (const, 0x2bd, 4)` | Direct function call |
| 4864 | `0x4a85e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x4a85e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x4a85e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x4a85e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x4a85e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x4a85e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x4a85e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x4a85e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x4a85e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x4a85e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x4a85e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x4a85e8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x171e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x4a85ec` | **CBRANCH** | `` | `(ram, 0x4a86b0, 1), (unique, 0x10001031, 1)` | Conditional branch based on boolean condition |
| 4877 | `0x4a85ec` | **BOOL_NEGATE** | `(unique, 0x10001031, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4878 | `0x4a85f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fa40, 8), (register, 0x40a0, 8), (const, 0x3fe, 4)` | Direct function call |
| 4879 | `0x4a85f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x4a85f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x4a85f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x4a85f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x4a85f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x4a85f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x4a85f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x4a85f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x4a85f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x4a85f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x4a85f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x4a85f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x4a85fc` | **CBRANCH** | `` | `(ram, 0x4a86b0, 1), (unique, 0x10001032, 1)` | Conditional branch based on boolean condition |
| 4892 | `0x4a85fc` | **BOOL_NEGATE** | `(unique, 0x10001032, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4893 | `0x4a8600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4894 | `0x4a8600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4895 | `0x4a8600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4896 | `0x4a8600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4897 | `0x4a8600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4898 | `0x4a8600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4899 | `0x4a8600` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4900 | `0x4a8600` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4901 | `0x4a8600` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4902 | `0x4a8600` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4903 | `0x4a8600` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4904 | `0x4a8600` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4905 | `0x4a8604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 4906 | `0x4a8604` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x4a8604` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x4a8604` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x4a8604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x4a8604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x4a8604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x4a8604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x4a8604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x4a8604` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x4a8604` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x4a8604` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x4a8604` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x4a860c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 4919 | `0x4a860c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x4a860c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x4a860c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x4a860c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x4a860c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x4a860c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x4a860c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x4a860c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x4a860c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x4a860c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x4a860c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x4a860c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x4a8614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 4932 | `0x4a8614` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x4a8614` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x4a8614` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x4a8614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x4a8614` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x4a8614` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x4a8614` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x4a8614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x4a8614` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x4a8614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x4a8614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x4a8614` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x4a8620` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10006293, 8), (register, 0x4000, 8)` | Direct function call |
| 4945 | `0x4a8620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x4a8620` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x4a8620` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x4a8620` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x4a8620` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x4a8620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x4a8620` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x4a8620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x4a8620` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x4a8620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x4a8620` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x4a8620` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x173f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x4a8620` | **CAST** | `(unique, 0x10006293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4958 | `0x4a862c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 4959 | `0x4a862c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x4a862c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x4a862c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x4a862c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x4a862c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x4a862c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x4a862c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x4a862c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x4a862c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x4a862c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x4a862c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x4a862c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x4a8634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 4972 | `0x4a8634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x4a8634` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x4a8634` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x4a8634` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x4a8634` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x4a8634` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x4a8634` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x4a8634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x4a8634` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x4a8634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x4a8634` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x4a8634` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x4a8640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4985 | `0x4a8640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x4a8640` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x4a8640` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x4a8640` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x4a8640` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x4a8640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x4a8640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x4a8640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x4a8640` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x4a8640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x4a8640` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x4a8640` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x174c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x4a8660` | **CALL** | `` | `(ram, 0x3259b0, 8), (register, 0x4000, 8), (unique, 0x1000629b, 8), (...` | Direct function call |
| 4998 | `0x4a8660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x4a8660` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x4a8660` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x4a8660` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x4a8660` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x4a8660` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x4a8660` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x4a8660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x4a8660` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x4a8660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x4a8660` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x4a8660` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x175b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x4a8660` | **CAST** | `(unique, 0x1000629b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5011 | `0x4a866c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100062a3, 8)` | Direct function call |
| 5012 | `0x4a866c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x4a866c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x4a866c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x4a866c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x4a866c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x4a866c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x4a866c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x4a866c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x4a866c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x4a866c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x4a866c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x4a866c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x175f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x4a866c` | **CAST** | `(unique, 0x100062a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5025 | `0x4a8670` | **PTRSUB** | `(unique, 0x100062ab, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 5026 | `0x4a8670` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100062ab, 8)` | Type cast without changing bit representation |
| 5027 | `0x4a8680` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 5028 | `0x4a8680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x4a8680` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x4a8680` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x4a8680` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x4a8680` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x4a8680` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x4a8680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x4a8680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x4a8680` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x4a8680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x4a8680` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x4a8680` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x176e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x4a8680` | **CAST** | `(unique, 0x100062b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5041 | `0x4a8684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5042 | `0x4a8684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5043 | `0x4a8688` | **PTRSUB** | `(unique, 0x100062bb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 5044 | `0x4a8688` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100062bb, 8)` | Type cast without changing bit representation |
| 5045 | `0x4a8690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5046 | `0x4a8690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 5047 | `0x4a8694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 5048 | `0x4a8698` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 5049 | `0x4a8698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x4a8698` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x4a8698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x4a8698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x4a8698` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x4a8698` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x4a8698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x4a8698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x4a8698` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x4a8698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x4a8698` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x4a8698` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x4a869c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5062 | `0x4a869c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5063 | `0x4a86a4` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 5064 | `0x4a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x4a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x4a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x4a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x4a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x4a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x4a86a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x4a86a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x4a86a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x4a86a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x4a86a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x4a86a4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x4a86a8` | **PTRSUB** | `(unique, 0x100062c3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 5077 | `0x4a86a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100062c3, 8)` | Type cast without changing bit representation |
| 5078 | `0x4a86ac` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5079 | `0x4a86ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x4a86ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x4a86ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x4a86ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x4a86ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x4a86ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x4a86ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x4a86ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x4a86ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x4a86ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x4a86ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x4a86ac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x4a86b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100062d3, 8)` | Load value from memory address |
| 5092 | `0x4a86b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5093 | `0x4a86b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5094 | `0x4a86b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5095 | `0x4a86b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5096 | `0x4a86b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5097 | `0x4a86b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5098 | `0x4a86b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5099 | `0x4a86b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5100 | `0x4a86b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5101 | `0x4a86b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5102 | `0x4a86b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5103 | `0x4a86b0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5104 | `0x4a86b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5105 | `0x4a86b0` | **CAST** | `(unique, 0x100062d3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 5106 | `0x4a86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000520e, 4), (unique, 0x100058f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5107 | `0x4a86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005212, 4), (unique, 0x100058f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5108 | `0x4a86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10005216, 4), (unique, 0x100058fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5109 | `0x4a86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000521a, 4), (unique, 0x100058ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5110 | `0x4a86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000521e, 4), (unique, 0x10005903, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5111 | `0x4a86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10005222, 4), (unique, 0x10005907, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5112 | `0x4a86b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10005226, 8), (unique, 0x1000590b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5113 | `0x4a86b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000522e, 4), (unique, 0x10005913, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5114 | `0x4a86b8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10005232, 4), (unique, 0x10005917, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5115 | `0x4a86b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005236, 4), (unique, 0x1000591b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5116 | `0x4a86b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x1000523a, 4), (unique, 0x1000591f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5117 | `0x4a86b8` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(unique, 0x1000523e, 1), (unique, 0x10005923, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5118 | `0x4a86bc` | **CALL** | `` | `(ram, 0x4a96fc, 8), (register, 0x4000, 8)` | Direct function call |
| 5119 | `0x4a86bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5120 | `0x4a86bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5121 | `0x4a86bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x4a86bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x4a86bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x4a86bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x4a86bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x4a86bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x4a86bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x4a86bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x4a86bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x4a86bc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x15f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x4a86c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000520e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5132 | `0x4a86c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10005212, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5133 | `0x4a86c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x10005216, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5134 | `0x4a86c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000521a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5135 | `0x4a86c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x1000521e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5136 | `0x4a86c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10005222, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 5137 | `0x4a86c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10005226, 8), (ram, 0xcc3bb8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 5138 | `0x4a86c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000522e, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 5139 | `0x4a86c0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (unique, 0x10005232, 4), (ram, 0xcdc564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 5140 | `0x4a86c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10005236, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 5141 | `0x4a86c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (unique, 0x1000523a, 4), (ram, 0xcdc590, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 5142 | `0x4a86c0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (unique, 0x1000523e, 1), (ram, 0xd90a1c, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 5143 | `0x4a86c4` | **CALL** | `` | `(ram, 0x4a6d34, 8), (register, 0x4000, 8)` | Direct function call |
| 5144 | `0x4a86c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x4a86c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x4a86c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x4a86c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x4a86c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x4a86c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x4a86c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x4a86c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x4a86c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x4a86c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x4a86c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x4a86c4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x4a86c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000665f, 8)` | Load value from memory address |
| 5157 | `0x4a86c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5158 | `0x4a86c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5159 | `0x4a86c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5160 | `0x4a86c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x4a86c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5162 | `0x4a86c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5163 | `0x4a86c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x4a86c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x4a86c8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5166 | `0x4a86c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5167 | `0x4a86c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5168 | `0x4a86c8` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5169 | `0x4a86c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5170 | `0x4a86c8` | **CAST** | `(unique, 0x1000665f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 5171 | `0x4a86d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5172 | `0x4a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10005873, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x4a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005877, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x4a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000587b, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x4a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000587f, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x4a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10005883, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x4a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10005887, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x4a86d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000588b, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x4a86d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10005893, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x4a86d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x10005897, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x4a86d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000589b, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x4a86d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x1000589f, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x4a86d4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(unique, 0x100058a3, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x4a86d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5185 | `0x4a86d8` | **PTRSUB** | `(unique, 0x10003f25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5186 | `0x4a86d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003f25, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 5187 | `0x4a86dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003f3d, 8)` | Load value from memory address |
| 5188 | `0x4a86dc` | **PTRSUB** | `(unique, 0x10003f3d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5189 | `0x4a86e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5190 | `0x4a86e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5191 | `0x4a86e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10006667, 4)` | Signed integer less-than (<) |
| 5192 | `0x4a86e8` | **CBRANCH** | `` | `(ram, 0x4a8704, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5193 | `0x4a86e8` | **CAST** | `(unique, 0x10006667, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5194 | `0x4a86ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbf0, 8)` | Direct function call |
| 5195 | `0x4a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x4a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x4a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x4a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x4a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x4a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x4a86ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x4a86ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x4a86ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5204 | `0x4a86ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5205 | `0x4a86ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x4a86ec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x4a86f0` | **CBRANCH** | `` | `(ram, 0x4a8704, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5208 | `0x4a86f8` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 5209 | `0x4a86f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x4a86f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5211 | `0x4a86f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5212 | `0x4a86f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5213 | `0x4a86f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5214 | `0x4a86f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5215 | `0x4a86f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5216 | `0x4a86f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5217 | `0x4a86f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5218 | `0x4a86f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5219 | `0x4a86f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x4a86f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x4a86fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5222 | `0x4a86fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x4a86fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x4a86fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x4a86fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x4a86fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x4a86fc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x4a86fc` | **PTRSUB** | `(unique, 0x10003f45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5229 | `0x4a86fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003f45, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5230 | `0x4a8700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5231 | `0x4a8700` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x4a8700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x4a8700` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x4a8700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x4a8700` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x4a8700` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x4a8700` | **PTRSUB** | `(unique, 0x10003f5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5238 | `0x4a8700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003f5d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5239 | `0x4a8704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005507, 8)` | Load value from memory address |
| 5240 | `0x4a8704` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5241 | `0x4a8704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5242 | `0x4a8704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5243 | `0x4a8704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5244 | `0x4a8704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5245 | `0x4a8704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5246 | `0x4a8704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5247 | `0x4a8704` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5248 | `0x4a8704` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5249 | `0x4a8704` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5250 | `0x4a8704` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5251 | `0x4a8704` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5252 | `0x4a8704` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5253 | `0x4a8704` | **PTRSUB** | `(unique, 0x10003f75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5254 | `0x4a8704` | **PTRSUB** | `(unique, 0x10003f85, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5255 | `0x4a8704` | **PTRSUB** | `(unique, 0x10003f8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5256 | `0x4a8704` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003f75, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5257 | `0x4a8704` | **PTRSUB** | `(unique, 0x10003fa5, 8)` | `(unique, 0x10003f8d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5258 | `0x4a8704` | **PTRSUB** | `(unique, 0x10003fb5, 8)` | `(unique, 0x10003fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5259 | `0x4a8704` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003fb5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5260 | `0x4a8704` | **PTRSUB** | `(unique, 0x10005507, 8)` | `(unique, 0x10003f85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5261 | `0x4a8704` | **COPY** | `(unique, 0x10005c80, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5262 | `0x4a8710` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5263 | `0x4a8714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5264 | `0x4a8714` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5265 | `0x4a871c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3b23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5266 | `0x4a871c` | **CBRANCH** | `` | `(ram, 0x4a8734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5267 | `0x4a872c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 5268 | `0x4a872c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x4a872c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x4a872c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x4a872c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x4a872c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x4a872c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x4a872c` | **PTRSUB** | `(unique, 0x10003fcd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5275 | `0x4a872c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003fcd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5276 | `0x4a8730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10005c80, 4)` | Store value to memory address |
| 5277 | `0x4a8730` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x4a8730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x4a8730` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x4a8730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x4a8730` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x4a8730` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x4a8730` | **PTRSUB** | `(unique, 0x10003fe5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5284 | `0x4a8730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003fe5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5285 | `0x4a8734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5286 | `0x4a8734` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5287 | `0x4a8734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5288 | `0x4a8734` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5289 | `0x4a8734` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5290 | `0x4a8734` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5291 | `0x4a8734` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5292 | `0x4a8734` | **PTRSUB** | `(unique, 0x10003ffd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5293 | `0x4a8734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003ffd, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 5294 | `0x4a8734` | **COPY** | `(unique, 0x10005c84, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5295 | `0x4a8738` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5296 | `0x4a8738` | **CBRANCH** | `` | `(ram, 0x4a875c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5297 | `0x4a873c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5298 | `0x4a873c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5299 | `0x4a873c` | **PTRSUB** | `(unique, 0x10004015, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5300 | `0x4a873c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004015, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5301 | `0x4a8744` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 5302 | `0x4a8744` | **CBRANCH** | `` | `(ram, 0x4a88d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5303 | `0x4a8744` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5304 | `0x4a874c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5305 | `0x4a874c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 5306 | `0x4a874c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 5307 | `0x4a8754` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x841, 4)` | Bitwise AND |
| 5308 | `0x4a8758` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5309 | `0x4a8758` | **CBRANCH** | `` | `(ram, 0x4a88d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5310 | `0x4a875c` | **LOAD** | `(unique, 0x10005c1e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5311 | `0x4a875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5312 | `0x4a875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5313 | `0x4a875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5314 | `0x4a875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5315 | `0x4a875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5316 | `0x4a875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5317 | `0x4a875c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5318 | `0x4a875c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5319 | `0x4a875c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5320 | `0x4a875c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5321 | `0x4a875c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5322 | `0x4a875c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5323 | `0x4a875c` | **PTRSUB** | `(unique, 0x1000402d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5324 | `0x4a875c` | **PTRSUB** | `(unique, 0x1000403d, 8)` | `(unique, 0x1000402d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5325 | `0x4a875c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000403d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5326 | `0x4a8760` | **INT_AND** | `(unique, 0x10000eef, 1)` | `(unique, 0x10005c1e, 2), (const, 0x7, 2)` | Bitwise AND |
| 5327 | `0x4a8764` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000eef, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5328 | `0x4a8764` | **CBRANCH** | `` | `(ram, 0x4a87e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5329 | `0x4a8770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5330 | `0x4a8770` | **PTRSUB** | `(unique, 0x10004055, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5331 | `0x4a8770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004055, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5332 | `0x4a877c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 5333 | `0x4a8780` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7530, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 5334 | `0x4a8784` | **CBRANCH** | `` | `(ram, 0x4a87e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5335 | `0x4a8794` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc564, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 5336 | `0x4a87a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x7531, 4)` | Unsigned integer less-than (<) |
| 5337 | `0x4a87a0` | **CBRANCH** | `` | `(ram, 0x4a87e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5338 | `0x4a87a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5339 | `0x4a87a4` | **PTRSUB** | `(unique, 0x1000406d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5340 | `0x4a87a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000406d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5341 | `0x4a87a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5342 | `0x4a87ac` | **CBRANCH** | `` | `(ram, 0x4a87e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5343 | `0x4a87b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d850, 8), (register, 0x4000, 8)` | Direct function call |
| 5344 | `0x4a87b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x4a87b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x4a87b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x4a87b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x4a87b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x4a87b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x4a87b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x4a87b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x4a87b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x4a87b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x4a87b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x4a87b4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x4a87b8` | **CBRANCH** | `` | `(ram, 0x4a87e0, 1), (unique, 0x10001040, 1)` | Conditional branch based on boolean condition |
| 5357 | `0x4a87b8` | **BOOL_NEGATE** | `(unique, 0x10001040, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5358 | `0x4a87c0` | **CALL** | `` | `(ram, 0x323550, 8), (register, 0x4000, 8)` | Direct function call |
| 5359 | `0x4a87c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x4a87c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x4a87c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x4a87c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x4a87c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5364 | `0x4a87c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x4a87c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x4a87c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x4a87c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x4a87c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x4a87c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x4a87c0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x4a87cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 5372 | `0x4a87cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x4a87cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x4a87cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x4a87cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x4a87cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x4a87cc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x4a87cc` | **PTRSUB** | `(unique, 0x10004085, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5379 | `0x4a87cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004085, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 5380 | `0x4a87d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 5381 | `0x4a87d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5382 | `0x4a87d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5383 | `0x4a87d0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5384 | `0x4a87d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5385 | `0x4a87d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5386 | `0x4a87d0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5387 | `0x4a87d0` | **PTRSUB** | `(unique, 0x1000409d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5388 | `0x4a87d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000409d, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 5389 | `0x4a87d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Integer addition |
| 5390 | `0x4a87dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 5391 | `0x4a87dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5392 | `0x4a87dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5393 | `0x4a87dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5394 | `0x4a87dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5395 | `0x4a87dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5396 | `0x4a87dc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5397 | `0x4a87dc` | **PTRSUB** | `(unique, 0x100040b5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5398 | `0x4a87dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100040b5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5399 | `0x4a87e0` | **LOAD** | `(unique, 0x10005c20, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5400 | `0x4a87e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5401 | `0x4a87e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5402 | `0x4a87e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5403 | `0x4a87e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5404 | `0x4a87e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5405 | `0x4a87e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5406 | `0x4a87e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5407 | `0x4a87e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5408 | `0x4a87e0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5409 | `0x4a87e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5410 | `0x4a87e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5411 | `0x4a87e0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5412 | `0x4a87e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5413 | `0x4a87e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ed3, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5414 | `0x4a87e4` | **CBRANCH** | `` | `(ram, 0x4a8828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5415 | `0x4a87e4` | **INT_AND** | `(unique, 0x10000ed3, 1)` | `(unique, 0x10006678, 8), (const, 0x1, 8)` | Bitwise AND |
| 5416 | `0x4a87e4` | **CAST** | `(unique, 0x10006678, 8)` | `(unique, 0x10005c20, 8)` | Type cast without changing bit representation |
| 5417 | `0x4a87e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5418 | `0x4a87e8` | **PTRSUB** | `(unique, 0x100040d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5419 | `0x4a87e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100040d5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5420 | `0x4a87ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 5421 | `0x4a87f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5422 | `0x4a87f4` | **CBRANCH** | `` | `(ram, 0x4a8828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5423 | `0x4a8800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5424 | `0x4a8800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5425 | `0x4a8800` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5426 | `0x4a8800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5427 | `0x4a8800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5428 | `0x4a8800` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5429 | `0x4a8800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5430 | `0x4a8800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5431 | `0x4a8800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x4a8800` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x4a8800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x4a8800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x4a8800` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x4a8804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5437 | `0x4a8804` | **CBRANCH** | `` | `(ram, 0x4a8828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5438 | `0x4a8810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5439 | `0x4a8810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x4a8810` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5441 | `0x4a8810` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5442 | `0x4a8810` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x4a8810` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x4a8810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x4a8810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x4a8810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x4a8810` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5448 | `0x4a8810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5449 | `0x4a8810` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x4a8810` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x4a8814` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5452 | `0x4a8814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5453 | `0x4a8814` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5454 | `0x4a8814` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5455 | `0x4a8814` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5456 | `0x4a8814` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x4a8814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5458 | `0x4a8814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5459 | `0x4a8814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5460 | `0x4a8814` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5461 | `0x4a8814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x4a8814` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x4a8814` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5464 | `0x4a8818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5465 | `0x4a881c` | **CBRANCH** | `` | `(ram, 0x4a8828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5466 | `0x4a8824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 5467 | `0x4a8824` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x4a8824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x4a8824` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x4a8824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5471 | `0x4a8824` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5472 | `0x4a8824` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x4a8824` | **PTRSUB** | `(unique, 0x100040ed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5474 | `0x4a8824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100040ed, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5475 | `0x4a8828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5476 | `0x4a8828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5477 | `0x4a8828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5478 | `0x4a8828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5479 | `0x4a8828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5480 | `0x4a8828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5481 | `0x4a8828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5482 | `0x4a8828` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5483 | `0x4a8828` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5484 | `0x4a8828` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5485 | `0x4a8828` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5486 | `0x4a8828` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5487 | `0x4a8828` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5488 | `0x4a8828` | **PTRSUB** | `(unique, 0x10004105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5489 | `0x4a8828` | **PTRSUB** | `(unique, 0x10004115, 8)` | `(unique, 0x10004105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5490 | `0x4a8828` | **PTRSUB** | `(unique, 0x10004125, 8)` | `(unique, 0x10004115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5491 | `0x4a8828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004125, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5492 | `0x4a8834` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5493 | `0x4a8834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5494 | `0x4a8838` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf333333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5495 | `0x4a883c` | **CBRANCH** | `` | `(ram, 0x4a8860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5496 | `0x4a8844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5497 | `0x4a8844` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5498 | `0x4a8844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5499 | `0x4a8844` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5500 | `0x4a8844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5501 | `0x4a8844` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5502 | `0x4a8844` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5503 | `0x4a8844` | **PTRSUB** | `(unique, 0x10004145, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5504 | `0x4a8844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004145, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 5505 | `0x4a8854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer addition |
| 5506 | `0x4a8858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 5507 | `0x4a8858` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5508 | `0x4a8858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5509 | `0x4a8858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5510 | `0x4a8858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5511 | `0x4a8858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5512 | `0x4a8858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5513 | `0x4a8858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5514 | `0x4a8858` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5515 | `0x4a8858` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5516 | `0x4a8858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5517 | `0x4a8858` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5518 | `0x4a8858` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5519 | `0x4a8858` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5520 | `0x4a8858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5521 | `0x4a8858` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5522 | `0x4a8858` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5523 | `0x4a8858` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5524 | `0x4a8858` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5525 | `0x4a8858` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5526 | `0x4a8858` | **PTRSUB** | `(unique, 0x1000415d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5527 | `0x4a8858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000415d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5528 | `0x4a885c` | **BRANCH** | `` | `(ram, 0x4a8e78, 1)` | Unconditional jump to target address |
| 5529 | `0x4a8860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5530 | `0x4a8860` | **PTRSUB** | `(unique, 0x10004175, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5531 | `0x4a8860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004175, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 5532 | `0x4a8864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x17, 1)` | Integer equality comparison (==) |
| 5533 | `0x4a8868` | **CBRANCH** | `` | `(ram, 0x4a8870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5534 | `0x4a886c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5535 | `0x4a886c` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5536 | `0x4a8870` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5537 | `0x4a8870` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10006680, 1)` | Sign-extend integer to a larger bit-width |
| 5538 | `0x4a8870` | **PTRSUB** | `(unique, 0x1000418d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5539 | `0x4a8870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000418d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5540 | `0x4a8870` | **CAST** | `(unique, 0x10006680, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 5541 | `0x4a8878` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x2d, 1)` | Unsigned integer less-than (<) |
| 5542 | `0x4a8878` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5543 | `0x4a8880` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 5544 | `0x4a8880` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 5545 | `0x4a888c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18000000003c, 8)` | Bitwise AND |
| 5546 | `0x4a8890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5547 | `0x4a8890` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5548 | `0x4a889c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5549 | `0x4a889c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5550 | `0x4a889c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5551 | `0x4a889c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5552 | `0x4a889c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5553 | `0x4a889c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5554 | `0x4a889c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5555 | `0x4a889c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5556 | `0x4a889c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x4a889c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5558 | `0x4a889c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x4a889c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5560 | `0x4a889c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5561 | `0x4a88a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5562 | `0x4a88a0` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5563 | `0x4a88ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5564 | `0x4a88ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5565 | `0x4a88ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5566 | `0x4a88ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5567 | `0x4a88ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5568 | `0x4a88ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5569 | `0x4a88ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5570 | `0x4a88ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5571 | `0x4a88ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5572 | `0x4a88ac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5573 | `0x4a88b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5574 | `0x4a88b0` | **PTRSUB** | `(unique, 0x100041a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5575 | `0x4a88b0` | **PTRSUB** | `(unique, 0x100041b5, 8)` | `(unique, 0x100041a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5576 | `0x4a88b0` | **PTRSUB** | `(unique, 0x100041c5, 8)` | `(unique, 0x100041b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5577 | `0x4a88b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100041c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5578 | `0x4a88b4` | **PTRSUB** | `(unique, 0x10006681, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 5579 | `0x4a88b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10006681, 8)` | Type cast without changing bit representation |
| 5580 | `0x4a88b8` | **PTRSUB** | `(unique, 0x10005c28, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5581 | `0x4a88b8` | **PTRSUB** | `(unique, 0x10005c30, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5582 | `0x4a88b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c28, 8)` | Load value from memory address |
| 5583 | `0x4a88b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c30, 8)` | Load value from memory address |
| 5584 | `0x4a88bc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5585 | `0x4a88c4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5586 | `0x4a88c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10006164, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5587 | `0x4a88c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10006168, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5588 | `0x4a88c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5589 | `0x4a88c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5590 | `0x4a88c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5591 | `0x4a88c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5592 | `0x4a88c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5593 | `0x4a88c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5594 | `0x4a88c4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5595 | `0x4a88c4` | **COPY** | `(unique, 0x10006164, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5596 | `0x4a88c4` | **COPY** | `(unique, 0x10006168, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 5597 | `0x4a88c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5598 | `0x4a88c8` | **PTRSUB** | `(unique, 0x100041ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5599 | `0x4a88c8` | **PTRSUB** | `(unique, 0x100041fd, 8)` | `(unique, 0x100041ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5600 | `0x4a88c8` | **PTRSUB** | `(unique, 0x1000420d, 8)` | `(unique, 0x100041fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5601 | `0x4a88c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000420d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5602 | `0x4a88cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5603 | `0x4a88cc` | **CBRANCH** | `` | `(ram, 0x4a8958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5604 | `0x4a88d0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5605 | `0x4a88d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5606 | `0x4a88d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5607 | `0x4a88d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5608 | `0x4a88d4` | **BRANCH** | `` | `(ram, 0x4a8970, 1)` | Unconditional jump to target address |
| 5609 | `0x4a88d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5610 | `0x4a88d8` | **PTRSUB** | `(unique, 0x10004235, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5611 | `0x4a88d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004235, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5612 | `0x4a88dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5613 | `0x4a88dc` | **CBRANCH** | `` | `(ram, 0x4a875c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5614 | `0x4a88e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x35, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 5615 | `0x4a88e4` | **CBRANCH** | `` | `(ram, 0x4a8900, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5616 | `0x4a88f0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 5617 | `0x4a88f0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 5618 | `0x4a88f8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x200001f8000000, 8)` | Bitwise AND |
| 5619 | `0x4a88fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5620 | `0x4a88fc` | **CBRANCH** | `` | `(ram, 0x4a875c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5621 | `0x4a8908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5622 | `0x4a8908` | **PTRSUB** | `(unique, 0x1000424d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5623 | `0x4a8908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000424d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5624 | `0x4a8910` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 5625 | `0x4a8914` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f4, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 5626 | `0x4a8918` | **CBRANCH** | `` | `(ram, 0x4a8920, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5627 | `0x4a891c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 5628 | `0x4a891c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5629 | `0x4a891c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5630 | `0x4a891c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5631 | `0x4a891c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5632 | `0x4a891c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5633 | `0x4a891c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5634 | `0x4a891c` | **PTRSUB** | `(unique, 0x10004265, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5635 | `0x4a891c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004265, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5636 | `0x4a8920` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5637 | `0x4a8920` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5638 | `0x4a8920` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5639 | `0x4a8920` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5640 | `0x4a8920` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5641 | `0x4a8920` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5642 | `0x4a8928` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3916feb5, 4)` | Floating-point less-than |
| 5643 | `0x4a892c` | **CBRANCH** | `` | `(ram, 0x4a875c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5644 | `0x4a8930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5645 | `0x4a8930` | **PTRSUB** | `(unique, 0x1000427d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5646 | `0x4a8930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000427d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 5647 | `0x4a8934` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 5648 | `0x4a8938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 5649 | `0x4a893c` | **CBRANCH** | `` | `(ram, 0x4a91c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5650 | `0x4a8940` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5651 | `0x4a8940` | **PTRSUB** | `(unique, 0x10004295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5652 | `0x4a8940` | **PTRSUB** | `(unique, 0x100042a5, 8)` | `(unique, 0x10004295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5653 | `0x4a8940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100042a5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5654 | `0x4a894c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 5655 | `0x4a894c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5656 | `0x4a8950` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x24300, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 5657 | `0x4a8950` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x4e20, 4)` | Integer addition |
| 5658 | `0x4a8954` | **BRANCH** | `` | `(ram, 0x4a91c4, 1)` | Unconditional jump to target address |
| 5659 | `0x4a8958` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5660 | `0x4a8958` | **PTRSUB** | `(unique, 0x100042bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5661 | `0x4a8958` | **PTRSUB** | `(unique, 0x100042cd, 8)` | `(unique, 0x100042bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5662 | `0x4a8958` | **PTRSUB** | `(unique, 0x100042dd, 8)` | `(unique, 0x100042cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5663 | `0x4a8958` | **PTRSUB** | `(unique, 0x100042ed, 8)` | `(unique, 0x100042dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5664 | `0x4a8958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100042ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5665 | `0x4a8960` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 5666 | `0x4a8960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5667 | `0x4a8960` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5668 | `0x4a8960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5669 | `0x4a8960` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5670 | `0x4a8960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5671 | `0x4a8960` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5672 | `0x4a8960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5673 | `0x4a8960` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5674 | `0x4a8960` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5675 | `0x4a8964` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 5676 | `0x4a896c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 5677 | `0x4a896c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5678 | `0x4a896c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5679 | `0x4a896c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5680 | `0x4a896c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5681 | `0x4a896c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5682 | `0x4a896c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5683 | `0x4a896c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5684 | `0x4a896c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5685 | `0x4a896c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5686 | `0x4a8970` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5687 | `0x4a8970` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5688 | `0x4a8970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5689 | `0x4a8970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5690 | `0x4a8970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5691 | `0x4a8970` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5692 | `0x4a8970` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5693 | `0x4a8970` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5694 | `0x4a8970` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5695 | `0x4a8970` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5696 | `0x4a8970` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5697 | `0x4a8970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 5698 | `0x4a8978` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5699 | `0x4a897c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5700 | `0x4a897c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10006160, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5701 | `0x4a897c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5000, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5702 | `0x4a897c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x4a897c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x4a897c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x4a897c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x4a897c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x4a897c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5708 | `0x4a897c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x4a897c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5710 | `0x4a897c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x4a897c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5712 | `0x4a897c` | **COPY** | `(unique, 0x10006160, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 5713 | `0x4a8984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5714 | `0x4a8984` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x4a8984` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5716 | `0x4a8984` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x4a8984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5718 | `0x4a8984` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x4a8984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5720 | `0x4a8984` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x4a8984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5722 | `0x4a8984` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5723 | `0x4a8984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5724 | `0x4a8984` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5725 | `0x4a8984` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5726 | `0x4a8988` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000550f, 8)` | Load value from memory address |
| 5727 | `0x4a8988` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5728 | `0x4a8988` | **PTRSUB** | `(unique, 0x1000430d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5729 | `0x4a8988` | **PTRSUB** | `(unique, 0x10004315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5730 | `0x4a8988` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004315, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5731 | `0x4a8988` | **PTRSUB** | `(unique, 0x1000550f, 8)` | `(unique, 0x1000430d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5732 | `0x4a898c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10005517, 8)` | Load value from memory address |
| 5733 | `0x4a898c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5734 | `0x4a898c` | **PTRSUB** | `(unique, 0x1000432d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5735 | `0x4a898c` | **PTRSUB** | `(unique, 0x1000433d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5736 | `0x4a898c` | **PTRSUB** | `(unique, 0x10004345, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5737 | `0x4a898c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000432d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5738 | `0x4a898c` | **PTRSUB** | `(unique, 0x1000435d, 8)` | `(unique, 0x10004345, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5739 | `0x4a898c` | **PTRSUB** | `(unique, 0x1000436d, 8)` | `(unique, 0x1000435d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5740 | `0x4a898c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000436d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5741 | `0x4a898c` | **PTRSUB** | `(unique, 0x10005517, 8)` | `(unique, 0x1000433d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5742 | `0x4a8990` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5743 | `0x4a8990` | **PTRSUB** | `(unique, 0x10004385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5744 | `0x4a8990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5745 | `0x4a8994` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5746 | `0x4a8998` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5747 | `0x4a8998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5748 | `0x4a899c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5749 | `0x4a899c` | **PTRSUB** | `(unique, 0x1000439d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5750 | `0x4a899c` | **PTRSUB** | `(unique, 0x100043ad, 8)` | `(unique, 0x1000439d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5751 | `0x4a899c` | **PTRSUB** | `(unique, 0x100043bd, 8)` | `(unique, 0x100043ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5752 | `0x4a899c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100043bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5753 | `0x4a89a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 5754 | `0x4a89a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 5755 | `0x4a89a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5756 | `0x4a89a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5757 | `0x4a89a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5758 | `0x4a89ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5759 | `0x4a89ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5760 | `0x4a89b0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 5761 | `0x4a89b4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 5762 | `0x4a89bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5763 | `0x4a89bc` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5764 | `0x4a89c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5765 | `0x4a89c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5766 | `0x4a89c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5767 | `0x4a89c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5768 | `0x4a89c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5769 | `0x4a89c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5770 | `0x4a89c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5771 | `0x4a89c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5772 | `0x4a89c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5773 | `0x4a89c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5774 | `0x4a89c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5775 | `0x4a89c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5776 | `0x4a89c4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5777 | `0x4a89c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000551f, 8)` | Load value from memory address |
| 5778 | `0x4a89c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5779 | `0x4a89c8` | **PTRSUB** | `(unique, 0x100043d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5780 | `0x4a89c8` | **PTRSUB** | `(unique, 0x100043dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5781 | `0x4a89c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100043dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5782 | `0x4a89c8` | **PTRSUB** | `(unique, 0x1000551f, 8)` | `(unique, 0x100043d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5783 | `0x4a89cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5784 | `0x4a89cc` | **PTRSUB** | `(unique, 0x100043f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5785 | `0x4a89cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100043f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5786 | `0x4a89d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5787 | `0x4a89dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5788 | `0x4a89dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5789 | `0x4a89e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5790 | `0x4a89e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5791 | `0x4a89e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 5792 | `0x4a89ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5793 | `0x4a89ec` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5794 | `0x4a89f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5795 | `0x4a89f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5796 | `0x4a89f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5797 | `0x4a89f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5798 | `0x4a89f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5799 | `0x4a89f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5800 | `0x4a89f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5801 | `0x4a89f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5802 | `0x4a89f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5803 | `0x4a89f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5804 | `0x4a89f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5805 | `0x4a89f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5806 | `0x4a89f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5807 | `0x4a89fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5808 | `0x4a89fc` | **PTRSUB** | `(unique, 0x1000440d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5809 | `0x4a89fc` | **PTRSUB** | `(unique, 0x1000441d, 8)` | `(unique, 0x1000440d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5810 | `0x4a89fc` | **PTRSUB** | `(unique, 0x1000442d, 8)` | `(unique, 0x1000441d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5811 | `0x4a89fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000442d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5812 | `0x4a8a00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5813 | `0x4a8a00` | **PTRSUB** | `(unique, 0x10004445, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5814 | `0x4a8a00` | **PTRSUB** | `(unique, 0x10004455, 8)` | `(unique, 0x10004445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5815 | `0x4a8a00` | **PTRSUB** | `(unique, 0x10004465, 8)` | `(unique, 0x10004455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5816 | `0x4a8a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004465, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5817 | `0x4a8a0c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5818 | `0x4a8a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5819 | `0x4a8a10` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5820 | `0x4a8a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5821 | `0x4a8a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5822 | `0x4a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5823 | `0x4a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5824 | `0x4a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5825 | `0x4a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5826 | `0x4a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5827 | `0x4a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5828 | `0x4a8a14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5829 | `0x4a8a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5830 | `0x4a8a14` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x4a8a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5832 | `0x4a8a14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x4a8a14` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5834 | `0x4a8a18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5835 | `0x4a8a18` | **PTRSUB** | `(unique, 0x1000448d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5836 | `0x4a8a18` | **PTRSUB** | `(unique, 0x1000449d, 8)` | `(unique, 0x1000448d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5837 | `0x4a8a18` | **PTRSUB** | `(unique, 0x100044ad, 8)` | `(unique, 0x1000449d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5838 | `0x4a8a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100044ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5839 | `0x4a8a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5840 | `0x4a8a1c` | **PTRSUB** | `(unique, 0x100044c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5841 | `0x4a8a1c` | **PTRSUB** | `(unique, 0x100044d5, 8)` | `(unique, 0x100044c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5842 | `0x4a8a1c` | **PTRSUB** | `(unique, 0x100044e5, 8)` | `(unique, 0x100044d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5843 | `0x4a8a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100044e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5844 | `0x4a8a20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5845 | `0x4a8a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5846 | `0x4a8a24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5847 | `0x4a8a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5848 | `0x4a8a28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5849 | `0x4a8a2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 5850 | `0x4a8a2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5851 | `0x4a8a34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5852 | `0x4a8a34` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5853 | `0x4a8a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5854 | `0x4a8a3c` | **PTRSUB** | `(unique, 0x10004515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5855 | `0x4a8a3c` | **PTRSUB** | `(unique, 0x10004525, 8)` | `(unique, 0x10004515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5856 | `0x4a8a3c` | **PTRSUB** | `(unique, 0x10004535, 8)` | `(unique, 0x10004525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5857 | `0x4a8a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10004535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5858 | `0x4a8a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5859 | `0x4a8a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5860 | `0x4a8a44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005d08, 8), (unique, 0x10005d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5861 | `0x4a8a44` | **COPY** | `(unique, 0x10005d08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5862 | `0x4a8a44` | **COPY** | `(unique, 0x10005d10, 8)` | `(unique, 0x10006689, 8)` | Direct copy/assignment of a value |
| 5863 | `0x4a8a44` | **CAST** | `(unique, 0x10006689, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5864 | `0x4a8a48` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100057e8, 8)` | Load value from memory address |
| 5865 | `0x4a8a48` | **PTRSUB** | `(unique, 0x1000454d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5866 | `0x4a8a48` | **PTRSUB** | `(unique, 0x10005527, 8)` | `(unique, 0x1000454d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5867 | `0x4a8a48` | **PTRSUB** | `(unique, 0x100057e8, 8)` | `(unique, 0x10005527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5868 | `0x4a8a50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5869 | `0x4a8a50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5870 | `0x4a8a50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5871 | `0x4a8a50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x4a8a50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5873 | `0x4a8a50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x4a8a50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5875 | `0x4a8a50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x4a8a50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5877 | `0x4a8a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x4a8a50` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5879 | `0x4a8a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x4a8a50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5881 | `0x4a8a50` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5882 | `0x4a8a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5883 | `0x4a8a54` | **PTRSUB** | `(unique, 0x10004555, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5884 | `0x4a8a54` | **PTRSUB** | `(unique, 0x10004565, 8)` | `(unique, 0x10004555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5885 | `0x4a8a54` | **PTRSUB** | `(unique, 0x10004575, 8)` | `(unique, 0x10004565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5886 | `0x4a8a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004575, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5887 | `0x4a8a5c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5888 | `0x4a8a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5889 | `0x4a8a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5890 | `0x4a8a68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5891 | `0x4a8a68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ce8, 8), (unique, 0x10005cf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5892 | `0x4a8a68` | **COPY** | `(unique, 0x10005ce8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5893 | `0x4a8a68` | **COPY** | `(unique, 0x10005cf0, 8)` | `(unique, 0x10006691, 8)` | Direct copy/assignment of a value |
| 5894 | `0x4a8a68` | **CAST** | `(unique, 0x10006691, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5895 | `0x4a8a6c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5896 | `0x4a8a6c` | **PTRSUB** | `(unique, 0x10004595, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5897 | `0x4a8a6c` | **PTRSUB** | `(unique, 0x100045a5, 8)` | `(unique, 0x10004595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5898 | `0x4a8a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100045a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5899 | `0x4a8a70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5900 | `0x4a8a70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5901 | `0x4a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5902 | `0x4a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5903 | `0x4a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5904 | `0x4a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5905 | `0x4a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5906 | `0x4a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5907 | `0x4a8a70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5908 | `0x4a8a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5909 | `0x4a8a70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5910 | `0x4a8a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5911 | `0x4a8a70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5912 | `0x4a8a70` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5913 | `0x4a8a74` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 5914 | `0x4a8a78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 5915 | `0x4a8a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 5916 | `0x4a8a7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5917 | `0x4a8a84` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 5918 | `0x4a8a88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5919 | `0x4a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5920 | `0x4a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5921 | `0x4a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5922 | `0x4a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5923 | `0x4a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5924 | `0x4a8a88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5925 | `0x4a8a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5926 | `0x4a8a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5927 | `0x4a8a88` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5928 | `0x4a8a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5929 | `0x4a8a88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5930 | `0x4a8a88` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5931 | `0x4a8a8c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000552f, 8)` | Load value from memory address |
| 5932 | `0x4a8a8c` | **PTRSUB** | `(unique, 0x100045bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5933 | `0x4a8a8c` | **PTRSUB** | `(unique, 0x1000552f, 8)` | `(unique, 0x100045bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5934 | `0x4a8a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5935 | `0x4a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5936 | `0x4a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5937 | `0x4a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5938 | `0x4a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5939 | `0x4a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5940 | `0x4a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5941 | `0x4a8a94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5942 | `0x4a8a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5943 | `0x4a8a94` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5944 | `0x4a8a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5945 | `0x4a8a94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5946 | `0x4a8a94` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5947 | `0x4a8a98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5948 | `0x4a8a98` | **PTRSUB** | `(unique, 0x100045c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5949 | `0x4a8a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100045c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5950 | `0x4a8aa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 5951 | `0x4a8aa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5952 | `0x4a8aa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 5953 | `0x4a8aa8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5954 | `0x4a8aac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5955 | `0x4a8ab0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 5956 | `0x4a8ab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 5957 | `0x4a8ab4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5958 | `0x4a8ab8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5959 | `0x4a8ac0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5960 | `0x4a8ac0` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5961 | `0x4a8ac8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5962 | `0x4a8ac8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5963 | `0x4a8ac8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5964 | `0x4a8ac8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5965 | `0x4a8ac8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5966 | `0x4a8ac8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5967 | `0x4a8ac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5968 | `0x4a8ac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5969 | `0x4a8ac8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5970 | `0x4a8ac8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5971 | `0x4a8ac8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5972 | `0x4a8ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5973 | `0x4a8ac8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5974 | `0x4a8ac8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5975 | `0x4a8ac8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x4a8ac8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5977 | `0x4a8acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5978 | `0x4a8acc` | **PTRSUB** | `(unique, 0x100045dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5979 | `0x4a8acc` | **PTRSUB** | `(unique, 0x100045ed, 8)` | `(unique, 0x100045dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5980 | `0x4a8acc` | **PTRSUB** | `(unique, 0x100045fd, 8)` | `(unique, 0x100045ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5981 | `0x4a8acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100045fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5982 | `0x4a8ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5983 | `0x4a8ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5984 | `0x4a8ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5985 | `0x4a8ad8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005cc8, 8), (unique, 0x10005cd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5986 | `0x4a8ad8` | **COPY** | `(unique, 0x10005cc8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5987 | `0x4a8ad8` | **COPY** | `(unique, 0x10005cd0, 8)` | `(unique, 0x10006699, 8)` | Direct copy/assignment of a value |
| 5988 | `0x4a8ad8` | **CAST** | `(unique, 0x10006699, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5989 | `0x4a8adc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100057f0, 8)` | Load value from memory address |
| 5990 | `0x4a8adc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5991 | `0x4a8adc` | **PTRSUB** | `(unique, 0x1000461d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5992 | `0x4a8adc` | **PTRSUB** | `(unique, 0x10004625, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5993 | `0x4a8adc` | **PTRSUB** | `(unique, 0x10004635, 8)` | `(unique, 0x10004625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5994 | `0x4a8adc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004635, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5995 | `0x4a8adc` | **PTRSUB** | `(unique, 0x10005537, 8)` | `(unique, 0x1000461d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5996 | `0x4a8adc` | **PTRSUB** | `(unique, 0x100057f0, 8)` | `(unique, 0x10005537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5997 | `0x4a8ae0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5998 | `0x4a8ae0` | **PTRSUB** | `(unique, 0x1000464d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5999 | `0x4a8ae0` | **PTRSUB** | `(unique, 0x1000465d, 8)` | `(unique, 0x1000464d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6000 | `0x4a8ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000465d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6001 | `0x4a8ae4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 6002 | `0x4a8ae8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6003 | `0x4a8aec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6004 | `0x4a8af0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 6005 | `0x4a8af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6006 | `0x4a8af4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6007 | `0x4a8af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6008 | `0x4a8af8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6009 | `0x4a8afc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6010 | `0x4a8b08` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6011 | `0x4a8b08` | **CBRANCH** | `` | `(ram, 0x4a8b28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6012 | `0x4a8b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6013 | `0x4a8b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6014 | `0x4a8b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6015 | `0x4a8b10` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6016 | `0x4a8b10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6017 | `0x4a8b10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6018 | `0x4a8b10` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6019 | `0x4a8b10` | **PTRSUB** | `(unique, 0x10004675, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6020 | `0x4a8b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004675, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 6021 | `0x4a8b20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Integer addition |
| 6022 | `0x4a8b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6023 | `0x4a8b24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6024 | `0x4a8b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6025 | `0x4a8b24` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6026 | `0x4a8b24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6027 | `0x4a8b24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6028 | `0x4a8b24` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6029 | `0x4a8b24` | **PTRSUB** | `(unique, 0x1000468d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6030 | `0x4a8b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000468d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6031 | `0x4a8b28` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6032 | `0x4a8b28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6033 | `0x4a8b28` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6034 | `0x4a8b28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6035 | `0x4a8b28` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6036 | `0x4a8b28` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6037 | `0x4a8b2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6038 | `0x4a8b2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6039 | `0x4a8b2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6040 | `0x4a8b2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6041 | `0x4a8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6042 | `0x4a8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6043 | `0x4a8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6044 | `0x4a8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6045 | `0x4a8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6046 | `0x4a8b2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6047 | `0x4a8b2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6048 | `0x4a8b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6049 | `0x4a8b2c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6050 | `0x4a8b2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6051 | `0x4a8b2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6052 | `0x4a8b2c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6053 | `0x4a8b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6054 | `0x4a8b30` | **PTRSUB** | `(unique, 0x100046a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6055 | `0x4a8b30` | **PTRSUB** | `(unique, 0x100046b5, 8)` | `(unique, 0x100046a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6056 | `0x4a8b30` | **PTRSUB** | `(unique, 0x100046c5, 8)` | `(unique, 0x100046b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6057 | `0x4a8b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100046c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6058 | `0x4a8b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6059 | `0x4a8b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6060 | `0x4a8b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6061 | `0x4a8b3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005ca8, 8), (unique, 0x10005cb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6062 | `0x4a8b3c` | **COPY** | `(unique, 0x10005ca8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6063 | `0x4a8b3c` | **COPY** | `(unique, 0x10005cb0, 8)` | `(unique, 0x100066a1, 8)` | Direct copy/assignment of a value |
| 6064 | `0x4a8b3c` | **CAST** | `(unique, 0x100066a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6065 | `0x4a8b40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100057f8, 8)` | Load value from memory address |
| 6066 | `0x4a8b40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6067 | `0x4a8b40` | **PTRSUB** | `(unique, 0x100046e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6068 | `0x4a8b40` | **PTRSUB** | `(unique, 0x100046ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6069 | `0x4a8b40` | **PTRSUB** | `(unique, 0x100046fd, 8)` | `(unique, 0x100046ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6070 | `0x4a8b40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100046fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6071 | `0x4a8b40` | **PTRSUB** | `(unique, 0x1000553f, 8)` | `(unique, 0x100046e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6072 | `0x4a8b40` | **PTRSUB** | `(unique, 0x100057f8, 8)` | `(unique, 0x1000553f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6073 | `0x4a8b44` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6074 | `0x4a8b44` | **PTRSUB** | `(unique, 0x10004715, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6075 | `0x4a8b44` | **PTRSUB** | `(unique, 0x10004725, 8)` | `(unique, 0x10004715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6076 | `0x4a8b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004725, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6077 | `0x4a8b48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 6078 | `0x4a8b4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6079 | `0x4a8b50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6080 | `0x4a8b54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 6081 | `0x4a8b58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6082 | `0x4a8b58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6083 | `0x4a8b5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6084 | `0x4a8b5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6085 | `0x4a8b60` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6086 | `0x4a8b68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 6087 | `0x4a8b6c` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6088 | `0x4a8b88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100066a9, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 6089 | `0x4a8b88` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 6090 | `0x4a8b88` | **CAST** | `(unique, 0x100066a9, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 6091 | `0x4a8b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100066ad, 4)` | Floating-point multiplication |
| 6092 | `0x4a8b8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6093 | `0x4a8b8c` | **CAST** | `(unique, 0x100066ad, 4)` | `(stack, 0xffffffffffffff68, 4)` | Type cast without changing bit representation |
| 6094 | `0x4a8b94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 6095 | `0x4a8b9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6096 | `0x4a8b9c` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6097 | `0x4a8ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6098 | `0x4a8ba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6099 | `0x4a8ba4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6100 | `0x4a8ba4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6101 | `0x4a8ba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6102 | `0x4a8ba4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6103 | `0x4a8ba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6104 | `0x4a8ba4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6105 | `0x4a8ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6106 | `0x4a8ba4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6107 | `0x4a8ba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6108 | `0x4a8ba4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6109 | `0x4a8ba4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6110 | `0x4a8ba8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005547, 8)` | Load value from memory address |
| 6111 | `0x4a8ba8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6112 | `0x4a8ba8` | **PTRSUB** | `(unique, 0x1000473d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6113 | `0x4a8ba8` | **PTRSUB** | `(unique, 0x10004745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6114 | `0x4a8ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004745, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6115 | `0x4a8ba8` | **PTRSUB** | `(unique, 0x10005547, 8)` | `(unique, 0x1000473d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6116 | `0x4a8bac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6117 | `0x4a8bac` | **PTRSUB** | `(unique, 0x1000475d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6118 | `0x4a8bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000475d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6119 | `0x4a8bb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6120 | `0x4a8bbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6121 | `0x4a8bbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6122 | `0x4a8bc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6123 | `0x4a8bc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6124 | `0x4a8bc4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6125 | `0x4a8bcc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6126 | `0x4a8bcc` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6127 | `0x4a8bd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000554f, 8)` | Load value from memory address |
| 6128 | `0x4a8bd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6129 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x10004775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6130 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x10004785, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6131 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x1000478d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6132 | `0x4a8bd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10004775, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6133 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x100047a5, 8)` | `(unique, 0x1000478d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6134 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x100047b5, 8)` | `(unique, 0x100047a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6135 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100047b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6136 | `0x4a8bd0` | **PTRSUB** | `(unique, 0x1000554f, 8)` | `(unique, 0x10004785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6137 | `0x4a8bd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6138 | `0x4a8bd4` | **PTRSUB** | `(unique, 0x100047cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6139 | `0x4a8bd4` | **PTRSUB** | `(unique, 0x100047dd, 8)` | `(unique, 0x100047cd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6140 | `0x4a8bd4` | **PTRSUB** | `(unique, 0x100047ed, 8)` | `(unique, 0x100047dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6141 | `0x4a8bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100047ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6142 | `0x4a8bdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6143 | `0x4a8be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6144 | `0x4a8be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6145 | `0x4a8be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6146 | `0x4a8be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6147 | `0x4a8be8` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6148 | `0x4a8bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6149 | `0x4a8bec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6150 | `0x4a8bec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6151 | `0x4a8bec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6152 | `0x4a8bec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6153 | `0x4a8bec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6154 | `0x4a8bec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6155 | `0x4a8bec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6156 | `0x4a8bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6157 | `0x4a8bec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6158 | `0x4a8bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6159 | `0x4a8bec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6160 | `0x4a8bec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6161 | `0x4a8bf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005557, 8)` | Load value from memory address |
| 6162 | `0x4a8bf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6163 | `0x4a8bf0` | **PTRSUB** | `(unique, 0x10004805, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6164 | `0x4a8bf0` | **PTRSUB** | `(unique, 0x1000480d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6165 | `0x4a8bf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000480d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6166 | `0x4a8bf0` | **PTRSUB** | `(unique, 0x10005557, 8)` | `(unique, 0x10004805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6167 | `0x4a8bf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6168 | `0x4a8bf4` | **PTRSUB** | `(unique, 0x10004825, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6169 | `0x4a8bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004825, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6170 | `0x4a8c00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6171 | `0x4a8c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6172 | `0x4a8c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6173 | `0x4a8c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6174 | `0x4a8c08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6175 | `0x4a8c0c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6176 | `0x4a8c10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 6177 | `0x4a8c14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6178 | `0x4a8c18` | **CBRANCH** | `` | `(ram, 0x4a8cfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6179 | `0x4a8c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x17, 1)` | Store value to memory address |
| 6180 | `0x4a8c20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6181 | `0x4a8c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6182 | `0x4a8c20` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6183 | `0x4a8c20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6184 | `0x4a8c20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6185 | `0x4a8c20` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6186 | `0x4a8c20` | **PTRSUB** | `(unique, 0x1000483d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6187 | `0x4a8c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000483d, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 6188 | `0x4a8c34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Integer addition |
| 6189 | `0x4a8c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6190 | `0x4a8c38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6191 | `0x4a8c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6192 | `0x4a8c38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6193 | `0x4a8c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6194 | `0x4a8c38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6195 | `0x4a8c38` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6196 | `0x4a8c38` | **PTRSUB** | `(unique, 0x10004855, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6197 | `0x4a8c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004855, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6198 | `0x4a8c3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6199 | `0x4a8c3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6200 | `0x4a8c3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6201 | `0x4a8c3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6202 | `0x4a8c3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6203 | `0x4a8c3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6204 | `0x4a8c3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6205 | `0x4a8c3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6206 | `0x4a8c3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6207 | `0x4a8c3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6208 | `0x4a8c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6209 | `0x4a8c3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6210 | `0x4a8c3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6211 | `0x4a8c3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6212 | `0x4a8c3c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6213 | `0x4a8c4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6214 | `0x4a8c4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6215 | `0x4a8c4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6216 | `0x4a8c4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6217 | `0x4a8c4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6218 | `0x4a8c4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6219 | `0x4a8c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6220 | `0x4a8c4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6221 | `0x4a8c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6222 | `0x4a8c4c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6223 | `0x4a8c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6224 | `0x4a8c4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6225 | `0x4a8c4c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6226 | `0x4a8c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6227 | `0x4a8c50` | **PTRSUB** | `(unique, 0x1000486d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6228 | `0x4a8c50` | **PTRSUB** | `(unique, 0x1000487d, 8)` | `(unique, 0x1000486d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6229 | `0x4a8c50` | **PTRSUB** | `(unique, 0x1000488d, 8)` | `(unique, 0x1000487d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6230 | `0x4a8c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000488d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6231 | `0x4a8c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000555f, 8)` | Load value from memory address |
| 6232 | `0x4a8c5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6233 | `0x4a8c5c` | **PTRSUB** | `(unique, 0x100048a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6234 | `0x4a8c5c` | **PTRSUB** | `(unique, 0x100048ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6235 | `0x4a8c5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100048ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6236 | `0x4a8c5c` | **PTRSUB** | `(unique, 0x1000555f, 8)` | `(unique, 0x100048a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6237 | `0x4a8c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6238 | `0x4a8c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6239 | `0x4a8c68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6240 | `0x4a8c68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005c88, 8), (unique, 0x10005c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6241 | `0x4a8c68` | **COPY** | `(unique, 0x10005c88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6242 | `0x4a8c68` | **COPY** | `(unique, 0x10005c90, 8)` | `(unique, 0x100066b1, 8)` | Direct copy/assignment of a value |
| 6243 | `0x4a8c68` | **CAST** | `(unique, 0x100066b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6244 | `0x4a8c6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10005800, 8)` | Load value from memory address |
| 6245 | `0x4a8c6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6246 | `0x4a8c6c` | **PTRSUB** | `(unique, 0x100048cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6247 | `0x4a8c6c` | **PTRSUB** | `(unique, 0x100048d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6248 | `0x4a8c6c` | **PTRSUB** | `(unique, 0x100048e5, 8)` | `(unique, 0x100048d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6249 | `0x4a8c6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100048e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6250 | `0x4a8c6c` | **PTRSUB** | `(unique, 0x10005567, 8)` | `(unique, 0x100048cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6251 | `0x4a8c6c` | **PTRSUB** | `(unique, 0x10005800, 8)` | `(unique, 0x10005567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6252 | `0x4a8c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 6253 | `0x4a8c70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6254 | `0x4a8c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 6255 | `0x4a8c74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6256 | `0x4a8c78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6257 | `0x4a8c7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 6258 | `0x4a8c80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 6259 | `0x4a8c80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6260 | `0x4a8c80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6261 | `0x4a8c80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6262 | `0x4a8c80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6263 | `0x4a8c80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6264 | `0x4a8c80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6265 | `0x4a8c80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6266 | `0x4a8c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6267 | `0x4a8c80` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6268 | `0x4a8c80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6269 | `0x4a8c80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6270 | `0x4a8c80` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6271 | `0x4a8c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6272 | `0x4a8c84` | **PTRSUB** | `(unique, 0x100048fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6273 | `0x4a8c84` | **PTRSUB** | `(unique, 0x1000490d, 8)` | `(unique, 0x100048fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6274 | `0x4a8c84` | **PTRSUB** | `(unique, 0x1000491d, 8)` | `(unique, 0x1000490d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6275 | `0x4a8c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000491d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6276 | `0x4a8c8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6277 | `0x4a8c8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6278 | `0x4a8c8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6279 | `0x4a8c8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6280 | `0x4a8c94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 6281 | `0x4a8c94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6282 | `0x4a8c94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6283 | `0x4a8c94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6284 | `0x4a8c94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6285 | `0x4a8c94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6286 | `0x4a8c94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6287 | `0x4a8c94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6288 | `0x4a8c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6289 | `0x4a8c94` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6290 | `0x4a8c94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6291 | `0x4a8c94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6292 | `0x4a8c94` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6293 | `0x4a8ca0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 6294 | `0x4a8ca4` | **FLOAT_LESS** | `(unique, 0x1000530b, 1)` | `(unique, 0x10005307, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 6295 | `0x4a8ca8` | **CBRANCH** | `` | `(ram, 0x4a8cc0, 1), (unique, 0x1000530b, 1)` | Conditional branch based on boolean condition |
| 6296 | `0x4a8ca8` | **MULTIEQUAL** | `(unique, 0x10005307, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6297 | `0x4a8cb4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10005307, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 6298 | `0x4a8ccc` | **FLOAT_LESS** | `(unique, 0x1000530c, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10005318, 4)` | Floating-point less-than |
| 6299 | `0x4a8ccc` | **CBRANCH** | `` | `(ram, 0x4a8ce4, 1), (unique, 0x1000530c, 1)` | Conditional branch based on boolean condition |
| 6300 | `0x4a8ccc` | **MULTIEQUAL** | `(unique, 0x10005318, 4)` | `(register, 0x5100, 4), (unique, 0x10005307, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6301 | `0x4a8cd8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10005318, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 6302 | `0x4a8ce8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325f70, 8), (register, 0x4000, 8)` | Direct function call |
| 6303 | `0x4a8ce8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6304 | `0x4a8ce8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6305 | `0x4a8ce8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6306 | `0x4a8ce8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6307 | `0x4a8ce8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6308 | `0x4a8ce8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6309 | `0x4a8ce8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6310 | `0x4a8ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6311 | `0x4a8ce8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6312 | `0x4a8ce8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6313 | `0x4a8ce8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6314 | `0x4a8ce8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6315 | `0x4a8cf4` | **CALLOTHER** | `(unique, 0x100066b9, 4)` | `(const, 0xa9, 4), (unique, 0x10005318, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6316 | `0x4a8cf4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100066b9, 4)` | Type cast without changing bit representation |
| 6317 | `0x4a8cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6318 | `0x4a8cf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6319 | `0x4a8cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6320 | `0x4a8cf8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6321 | `0x4a8cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6322 | `0x4a8cf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6323 | `0x4a8cf8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6324 | `0x4a8cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 6325 | `0x4a8cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6326 | `0x4a8cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6327 | `0x4a8cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6328 | `0x4a8cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6329 | `0x4a8cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6330 | `0x4a8cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6331 | `0x4a8cfc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6332 | `0x4a8cfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6333 | `0x4a8cfc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6334 | `0x4a8cfc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6335 | `0x4a8cfc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6336 | `0x4a8cfc` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6337 | `0x4a8d14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100066bd, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 6338 | `0x4a8d14` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 6339 | `0x4a8d14` | **CAST** | `(unique, 0x100066bd, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 6340 | `0x4a8d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100066c1, 4)` | Floating-point multiplication |
| 6341 | `0x4a8d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6342 | `0x4a8d18` | **CAST** | `(unique, 0x100066c1, 4)` | `(stack, 0xffffffffffffff68, 4)` | Type cast without changing bit representation |
| 6343 | `0x4a8d20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 6344 | `0x4a8d24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 6345 | `0x4a8d28` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6346 | `0x4a8d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6347 | `0x4a8d30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6348 | `0x4a8d30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6349 | `0x4a8d30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6350 | `0x4a8d30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6351 | `0x4a8d30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6352 | `0x4a8d30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6353 | `0x4a8d30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6354 | `0x4a8d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6355 | `0x4a8d30` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6356 | `0x4a8d30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6357 | `0x4a8d30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6358 | `0x4a8d30` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6359 | `0x4a8d34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000556f, 8)` | Load value from memory address |
| 6360 | `0x4a8d34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6361 | `0x4a8d34` | **PTRSUB** | `(unique, 0x1000494d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6362 | `0x4a8d34` | **PTRSUB** | `(unique, 0x10004955, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6363 | `0x4a8d34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004955, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6364 | `0x4a8d34` | **PTRSUB** | `(unique, 0x1000556f, 8)` | `(unique, 0x1000494d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6365 | `0x4a8d38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6366 | `0x4a8d38` | **PTRSUB** | `(unique, 0x1000496d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6367 | `0x4a8d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000496d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6368 | `0x4a8d44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6369 | `0x4a8d48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6370 | `0x4a8d48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6371 | `0x4a8d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6372 | `0x4a8d4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6373 | `0x4a8d50` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6374 | `0x4a8d58` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6375 | `0x4a8d58` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6376 | `0x4a8d60` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6377 | `0x4a8d60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6378 | `0x4a8d60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6379 | `0x4a8d60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6380 | `0x4a8d60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6381 | `0x4a8d60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6382 | `0x4a8d60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6383 | `0x4a8d60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6384 | `0x4a8d60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6385 | `0x4a8d60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6386 | `0x4a8d60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6387 | `0x4a8d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6388 | `0x4a8d60` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6389 | `0x4a8d60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6390 | `0x4a8d60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6391 | `0x4a8d60` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6392 | `0x4a8d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6393 | `0x4a8d64` | **PTRSUB** | `(unique, 0x10004985, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6394 | `0x4a8d64` | **PTRSUB** | `(unique, 0x10004995, 8)` | `(unique, 0x10004985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6395 | `0x4a8d64` | **PTRSUB** | `(unique, 0x100049a5, 8)` | `(unique, 0x10004995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6396 | `0x4a8d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100049a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6397 | `0x4a8d68` | **PTRSUB** | `(unique, 0x100049bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6398 | `0x4a8d68` | **PTRSUB** | `(unique, 0x100049cd, 8)` | `(unique, 0x100049bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6399 | `0x4a8d68` | **PTRSUB** | `(unique, 0x100049dd, 8)` | `(unique, 0x100049cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6400 | `0x4a8d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100049dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6401 | `0x4a8d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6402 | `0x4a8d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6403 | `0x4a8d74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6404 | `0x4a8d74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005cf8, 8), (unique, 0x10005d00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6405 | `0x4a8d74` | **COPY** | `(unique, 0x10005cf8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6406 | `0x4a8d74` | **COPY** | `(unique, 0x10005d00, 8)` | `(unique, 0x100066c5, 8)` | Direct copy/assignment of a value |
| 6407 | `0x4a8d74` | **CAST** | `(unique, 0x100066c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6408 | `0x4a8d78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10005808, 8)` | Load value from memory address |
| 6409 | `0x4a8d78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6410 | `0x4a8d78` | **PTRSUB** | `(unique, 0x100049fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6411 | `0x4a8d78` | **PTRSUB** | `(unique, 0x10004a05, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6412 | `0x4a8d78` | **PTRSUB** | `(unique, 0x10004a15, 8)` | `(unique, 0x10004a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6413 | `0x4a8d78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004a15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6414 | `0x4a8d78` | **PTRSUB** | `(unique, 0x10005577, 8)` | `(unique, 0x100049fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6415 | `0x4a8d78` | **PTRSUB** | `(unique, 0x10005808, 8)` | `(unique, 0x10005577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6416 | `0x4a8d7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6417 | `0x4a8d7c` | **PTRSUB** | `(unique, 0x10004a2d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6418 | `0x4a8d7c` | **PTRSUB** | `(unique, 0x10004a3d, 8)` | `(unique, 0x10004a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6419 | `0x4a8d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004a3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6420 | `0x4a8d84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 6421 | `0x4a8d88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6422 | `0x4a8d8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6423 | `0x4a8d94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 6424 | `0x4a8d98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6425 | `0x4a8d98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6426 | `0x4a8d9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6427 | `0x4a8d9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6428 | `0x4a8da0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 6429 | `0x4a8da4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point less-than |
| 6430 | `0x4a8da8` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6431 | `0x4a8db0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6432 | `0x4a8db0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6433 | `0x4a8db0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6434 | `0x4a8db0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6435 | `0x4a8db0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6436 | `0x4a8db0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6437 | `0x4a8db0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6438 | `0x4a8db0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6439 | `0x4a8db0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6440 | `0x4a8db0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6441 | `0x4a8db0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6442 | `0x4a8db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6443 | `0x4a8db0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6444 | `0x4a8db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6445 | `0x4a8db0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6446 | `0x4a8db0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6447 | `0x4a8db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6448 | `0x4a8db4` | **PTRSUB** | `(unique, 0x10004a55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6449 | `0x4a8db4` | **PTRSUB** | `(unique, 0x10004a65, 8)` | `(unique, 0x10004a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6450 | `0x4a8db4` | **PTRSUB** | `(unique, 0x10004a75, 8)` | `(unique, 0x10004a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6451 | `0x4a8db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004a75, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6452 | `0x4a8dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6453 | `0x4a8dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6454 | `0x4a8dcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6455 | `0x4a8dcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005cd8, 8), (unique, 0x10005ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6456 | `0x4a8dcc` | **COPY** | `(unique, 0x10005cd8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6457 | `0x4a8dcc` | **COPY** | `(unique, 0x10005ce0, 8)` | `(unique, 0x100066cd, 8)` | Direct copy/assignment of a value |
| 6458 | `0x4a8dcc` | **CAST** | `(unique, 0x100066cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6459 | `0x4a8dd0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10005810, 8)` | Load value from memory address |
| 6460 | `0x4a8dd0` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6461 | `0x4a8dd0` | **PTRSUB** | `(unique, 0x10004a95, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6462 | `0x4a8dd0` | **PTRSUB** | `(unique, 0x10004a9d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6463 | `0x4a8dd0` | **PTRSUB** | `(unique, 0x10004aad, 8)` | `(unique, 0x10004a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6464 | `0x4a8dd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004aad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6465 | `0x4a8dd0` | **PTRSUB** | `(unique, 0x1000557f, 8)` | `(unique, 0x10004a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6466 | `0x4a8dd0` | **PTRSUB** | `(unique, 0x10005810, 8)` | `(unique, 0x1000557f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6467 | `0x4a8dd4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6468 | `0x4a8dd4` | **PTRSUB** | `(unique, 0x10004ac5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6469 | `0x4a8dd4` | **PTRSUB** | `(unique, 0x10004ad5, 8)` | `(unique, 0x10004ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6470 | `0x4a8dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004ad5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6471 | `0x4a8dd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6472 | `0x4a8dd8` | **CBRANCH** | `` | `(ram, 0x4a8de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6473 | `0x4a8ddc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10004aed, 8)` | Load value from memory address |
| 6474 | `0x4a8ddc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6475 | `0x4a8ddc` | **PTRSUB** | `(unique, 0x10004aed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6476 | `0x4a8ddc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6477 | `0x4a8de0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6478 | `0x4a8de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6479 | `0x4a8de4` | **BRANCH** | `` | `(ram, 0x4a8e04, 1)` | Unconditional jump to target address |
| 6480 | `0x4a8de8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6481 | `0x4a8de8` | **PTRSUB** | `(unique, 0x10004b05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6482 | `0x4a8de8` | **PTRSUB** | `(unique, 0x10004b15, 8)` | `(unique, 0x10004b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6483 | `0x4a8de8` | **PTRSUB** | `(unique, 0x10004b25, 8)` | `(unique, 0x10004b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6484 | `0x4a8de8` | **PTRSUB** | `(unique, 0x10004b35, 8)` | `(unique, 0x10004b25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6485 | `0x4a8de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004b35, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6486 | `0x4a8df0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 6487 | `0x4a8df0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6488 | `0x4a8df0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6489 | `0x4a8df0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6490 | `0x4a8df0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6491 | `0x4a8df0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6492 | `0x4a8df0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6493 | `0x4a8df0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6494 | `0x4a8df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6495 | `0x4a8df0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6496 | `0x4a8df0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6497 | `0x4a8df0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6498 | `0x4a8df0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6499 | `0x4a8dfc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 6500 | `0x4a8dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6501 | `0x4a8dfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6502 | `0x4a8dfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6503 | `0x4a8dfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6504 | `0x4a8dfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6505 | `0x4a8dfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6506 | `0x4a8dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6507 | `0x4a8dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6508 | `0x4a8dfc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6509 | `0x4a8dfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6510 | `0x4a8dfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6511 | `0x4a8dfc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6512 | `0x4a8e00` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6513 | `0x4a8e04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10005587, 8)` | Load value from memory address |
| 6514 | `0x4a8e04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6515 | `0x4a8e04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6516 | `0x4a8e04` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6517 | `0x4a8e04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6518 | `0x4a8e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6519 | `0x4a8e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6520 | `0x4a8e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6521 | `0x4a8e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6522 | `0x4a8e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6523 | `0x4a8e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6524 | `0x4a8e04` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6525 | `0x4a8e04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6526 | `0x4a8e04` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6527 | `0x4a8e04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6528 | `0x4a8e04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6529 | `0x4a8e04` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6530 | `0x4a8e04` | **PTRSUB** | `(unique, 0x10004b4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6531 | `0x4a8e04` | **PTRSUB** | `(unique, 0x10004b5d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6532 | `0x4a8e04` | **PTRSUB** | `(unique, 0x10004b65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6533 | `0x4a8e04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10004b4d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6534 | `0x4a8e04` | **PTRSUB** | `(unique, 0x10004b7d, 8)` | `(unique, 0x10004b65, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6535 | `0x4a8e04` | **PTRSUB** | `(unique, 0x10004b8d, 8)` | `(unique, 0x10004b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6536 | `0x4a8e04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10004b8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6537 | `0x4a8e04` | **PTRSUB** | `(unique, 0x10005587, 8)` | `(unique, 0x10004b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6538 | `0x4a8e08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6539 | `0x4a8e08` | **PTRSUB** | `(unique, 0x10004ba5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6540 | `0x4a8e08` | **PTRSUB** | `(unique, 0x10004bb5, 8)` | `(unique, 0x10004ba5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6541 | `0x4a8e08` | **PTRSUB** | `(unique, 0x10004bc5, 8)` | `(unique, 0x10004bb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6542 | `0x4a8e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004bc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6543 | `0x4a8e0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6544 | `0x4a8e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 6545 | `0x4a8e10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6546 | `0x4a8e14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 6547 | `0x4a8e14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6548 | `0x4a8e18` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 6549 | `0x4a8e24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 6550 | `0x4a8e24` | **CBRANCH** | `` | `(ram, 0x4a8e78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6551 | `0x4a8e28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 6552 | `0x4a8e2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 6553 | `0x4a8e30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 6554 | `0x4a8e34` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 6555 | `0x4a8e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 6556 | `0x4a8e38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6557 | `0x4a8e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 6558 | `0x4a8e3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6559 | `0x4a8e40` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 6560 | `0x4a8e48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 6561 | `0x4a8e4c` | **CBRANCH** | `` | `(ram, 0x4a8e64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6562 | `0x4a8e50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6563 | `0x4a8e5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6564 | `0x4a8e5c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 6565 | `0x4a8e5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 6566 | `0x4a8e5c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6567 | `0x4a8e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 6568 | `0x4a8e60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6569 | `0x4a8e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6570 | `0x4a8e60` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6571 | `0x4a8e60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6572 | `0x4a8e60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6573 | `0x4a8e60` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6574 | `0x4a8e60` | **PTRSUB** | `(unique, 0x10004bdd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6575 | `0x4a8e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004bdd, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 6576 | `0x4a8e64` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6577 | `0x4a8e64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6578 | `0x4a8e64` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6579 | `0x4a8e64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6580 | `0x4a8e64` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6581 | `0x4a8e64` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6582 | `0x4a8e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 6583 | `0x4a8e74` | **BRANCH** | `` | `(ram, 0x4a8858, 1)` | Unconditional jump to target address |
| 6584 | `0x4a8e78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6585 | `0x4a8e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6586 | `0x4a8e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6587 | `0x4a8e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6588 | `0x4a8e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6589 | `0x4a8e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6590 | `0x4a8e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6591 | `0x4a8e78` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6592 | `0x4a8e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6593 | `0x4a8e78` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6594 | `0x4a8e78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6595 | `0x4a8e78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6596 | `0x4a8e78` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6597 | `0x4a8e78` | **PTRSUB** | `(unique, 0x10004bf5, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6598 | `0x4a8e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004bf5, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 6599 | `0x4a8e7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100066d5, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 6600 | `0x4a8e7c` | **CBRANCH** | `` | `(ram, 0x4a8ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6601 | `0x4a8e7c` | **CAST** | `(unique, 0x100066d5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6602 | `0x4a8e80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6603 | `0x4a8e80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6604 | `0x4a8e80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6605 | `0x4a8e80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6606 | `0x4a8e80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6607 | `0x4a8e80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6608 | `0x4a8e80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6609 | `0x4a8e80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6610 | `0x4a8e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6611 | `0x4a8e80` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6612 | `0x4a8e80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6613 | `0x4a8e80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6614 | `0x4a8e80` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6615 | `0x4a8e84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6616 | `0x4a8e84` | **PTRSUB** | `(unique, 0x10004c0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6617 | `0x4a8e84` | **PTRSUB** | `(unique, 0x10004c1d, 8)` | `(unique, 0x10004c0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6618 | `0x4a8e84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10004c1d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6619 | `0x4a8e88` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Bitwise exclusive OR |
| 6620 | `0x4a8e88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6621 | `0x4a8e8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xff, 4)` | Bitwise AND |
| 6622 | `0x4a8e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xad, 4)` | Integer equality comparison (==) |
| 6623 | `0x4a8e94` | **CBRANCH** | `` | `(ram, 0x4a8ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6624 | `0x4a8e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4)` | Store value to memory address |
| 6625 | `0x4a8e9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6626 | `0x4a8e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6627 | `0x4a8e9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6628 | `0x4a8e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6629 | `0x4a8e9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6630 | `0x4a8e9c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6631 | `0x4a8e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 6632 | `0x4a8ea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6633 | `0x4a8ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6634 | `0x4a8ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6635 | `0x4a8ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6636 | `0x4a8ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6637 | `0x4a8ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6638 | `0x4a8ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6639 | `0x4a8ea0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6640 | `0x4a8ea0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6641 | `0x4a8ea0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6642 | `0x4a8ea0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6643 | `0x4a8ea0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6644 | `0x4a8ea0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6645 | `0x4a8ea0` | **PTRSUB** | `(unique, 0x10004c3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6646 | `0x4a8ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004c3d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 6647 | `0x4a8ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6648 | `0x4a8ea8` | **CBRANCH** | `` | `(ram, 0x4a8eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6649 | `0x4a8eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6650 | `0x4a8eac` | **PTRSUB** | `(unique, 0x10004c55, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6651 | `0x4a8eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004c55, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 6652 | `0x4a8eb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ba30, 8), (unique, 0x4a100, 1)` | Direct function call |
| 6653 | `0x4a8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6654 | `0x4a8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6655 | `0x4a8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6656 | `0x4a8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6657 | `0x4a8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6658 | `0x4a8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6659 | `0x4a8eb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6660 | `0x4a8eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6661 | `0x4a8eb0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6662 | `0x4a8eb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6663 | `0x4a8eb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6664 | `0x4a8eb0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6665 | `0x4a8eb4` | **BRANCH** | `` | `(ram, 0x4a8ebc, 1)` | Unconditional jump to target address |
| 6666 | `0x4a8eb8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6667 | `0x4a8ebc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6668 | `0x4a8ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6669 | `0x4a8ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6670 | `0x4a8ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6671 | `0x4a8ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6672 | `0x4a8ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6673 | `0x4a8ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6674 | `0x4a8ebc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6675 | `0x4a8ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6676 | `0x4a8ebc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6677 | `0x4a8ebc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6678 | `0x4a8ebc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6679 | `0x4a8ebc` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6680 | `0x4a8ec8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6681 | `0x4a8ec8` | **PTRSUB** | `(unique, 0x10004c6d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6682 | `0x4a8ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004c6d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6683 | `0x4a8ed4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 6684 | `0x4a8ed8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 6685 | `0x4a8edc` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 6686 | `0x4a8ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 6687 | `0x4a8ee4` | **CBRANCH** | `` | `(ram, 0x4a8ef8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6688 | `0x4a8ee8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 6689 | `0x4a8ef0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6690 | `0x4a8ef0` | **CBRANCH** | `` | `(ram, 0x4a8ef4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 6691 | `0x4a8ef0` | **COPY** | `(unique, 0x10006158, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 6692 | `0x4a8ef0` | **COPY** | `(unique, 0x1000615c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 6693 | `0x4a8ef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 6694 | `0x4a8ef4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10006158, 4), (unique, 0x1000615c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6695 | `0x4a8ef8` | **LOAD** | `(unique, 0x10005c38, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6696 | `0x4a8ef8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6697 | `0x4a8ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6698 | `0x4a8efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6699 | `0x4a8efc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6700 | `0x4a8efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6701 | `0x4a8efc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6702 | `0x4a8efc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6703 | `0x4a8efc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6704 | `0x4a8efc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6705 | `0x4a8efc` | **PTRSUB** | `(unique, 0x10004c8d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6706 | `0x4a8efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004c8d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6707 | `0x4a8f00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ede, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6708 | `0x4a8f00` | **CBRANCH** | `` | `(ram, 0x4a8ff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6709 | `0x4a8f00` | **INT_AND** | `(unique, 0x10000ede, 1)` | `(unique, 0x100066d6, 8), (const, 0x1, 8)` | Bitwise AND |
| 6710 | `0x4a8f00` | **CAST** | `(unique, 0x100066d6, 8)` | `(unique, 0x10005c38, 8)` | Type cast without changing bit representation |
| 6711 | `0x4a8f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6712 | `0x4a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6713 | `0x4a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6714 | `0x4a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6715 | `0x4a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6716 | `0x4a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6717 | `0x4a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6718 | `0x4a8f08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6719 | `0x4a8f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6720 | `0x4a8f08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6721 | `0x4a8f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6722 | `0x4a8f08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6723 | `0x4a8f08` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6724 | `0x4a8f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6725 | `0x4a8f0c` | **PTRSUB** | `(unique, 0x10004ca5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6726 | `0x4a8f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004ca5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6727 | `0x4a8f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10004cbd, 8)` | Load value from memory address |
| 6728 | `0x4a8f10` | **PTRSUB** | `(unique, 0x10004cbd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6729 | `0x4a8f14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6730 | `0x4a8f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6731 | `0x4a8f1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100066de, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6732 | `0x4a8f1c` | **CBRANCH** | `` | `(ram, 0x4a8ff4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6733 | `0x4a8f1c` | **CAST** | `(unique, 0x100066de, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6734 | `0x4a8f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6735 | `0x4a8f28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6736 | `0x4a8f28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6737 | `0x4a8f28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6738 | `0x4a8f28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6739 | `0x4a8f28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6740 | `0x4a8f28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6741 | `0x4a8f28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6742 | `0x4a8f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6743 | `0x4a8f28` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6744 | `0x4a8f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6745 | `0x4a8f28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6746 | `0x4a8f28` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6747 | `0x4a8f2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6748 | `0x4a8f2c` | **CBRANCH** | `` | `(ram, 0x4a8f98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6749 | `0x4a8f38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6750 | `0x4a8f38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6751 | `0x4a8f38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6752 | `0x4a8f38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6753 | `0x4a8f38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6754 | `0x4a8f38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6755 | `0x4a8f38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6756 | `0x4a8f38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6757 | `0x4a8f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6758 | `0x4a8f38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6759 | `0x4a8f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6760 | `0x4a8f38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6761 | `0x4a8f38` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6762 | `0x4a8f3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6763 | `0x4a8f3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6764 | `0x4a8f3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6765 | `0x4a8f3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6766 | `0x4a8f3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6767 | `0x4a8f3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6768 | `0x4a8f3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6769 | `0x4a8f3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6770 | `0x4a8f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6771 | `0x4a8f3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6772 | `0x4a8f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6773 | `0x4a8f3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6774 | `0x4a8f3c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6775 | `0x4a8f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6776 | `0x4a8f44` | **CBRANCH** | `` | `(ram, 0x4a8f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6777 | `0x4a8f50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6778 | `0x4a8f50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6779 | `0x4a8f50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6780 | `0x4a8f50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6781 | `0x4a8f50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6782 | `0x4a8f50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6783 | `0x4a8f50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6784 | `0x4a8f50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6785 | `0x4a8f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6786 | `0x4a8f50` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6787 | `0x4a8f50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6788 | `0x4a8f50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6789 | `0x4a8f50` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6790 | `0x4a8f54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6791 | `0x4a8f54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6792 | `0x4a8f54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6793 | `0x4a8f54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6794 | `0x4a8f54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6795 | `0x4a8f54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6796 | `0x4a8f54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6797 | `0x4a8f54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6798 | `0x4a8f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6799 | `0x4a8f54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6800 | `0x4a8f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6801 | `0x4a8f54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6802 | `0x4a8f54` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6803 | `0x4a8f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6804 | `0x4a8f5c` | **COPY** | `(unique, 0x100010a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6805 | `0x4a8f60` | **CBRANCH** | `` | `(ram, 0x4a8f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6806 | `0x4a8f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6807 | `0x4a8f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6808 | `0x4a8f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6809 | `0x4a8f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6810 | `0x4a8f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6811 | `0x4a8f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6812 | `0x4a8f64` | **COPY** | `(unique, 0x100010a7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6813 | `0x4a8f64` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6814 | `0x4a8f64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6815 | `0x4a8f64` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6816 | `0x4a8f64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6817 | `0x4a8f64` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6818 | `0x4a8f64` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6819 | `0x4a8f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6820 | `0x4a8f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6821 | `0x4a8f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6822 | `0x4a8f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6823 | `0x4a8f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6824 | `0x4a8f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6825 | `0x4a8f68` | **MULTIEQUAL** | `(unique, 0x100010a5, 1)` | `(unique, 0x100010a8, 1), (unique, 0x100010a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6826 | `0x4a8f68` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6827 | `0x4a8f68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6828 | `0x4a8f68` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6829 | `0x4a8f68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6830 | `0x4a8f68` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6831 | `0x4a8f68` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6832 | `0x4a8f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6833 | `0x4a8f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6834 | `0x4a8f70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6835 | `0x4a8f70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6836 | `0x4a8f70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6837 | `0x4a8f70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6838 | `0x4a8f70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6839 | `0x4a8f70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6840 | `0x4a8f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6841 | `0x4a8f70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6842 | `0x4a8f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6843 | `0x4a8f70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6844 | `0x4a8f70` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6845 | `0x4a8f74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6846 | `0x4a8f74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6847 | `0x4a8f74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6848 | `0x4a8f74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6849 | `0x4a8f74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6850 | `0x4a8f74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6851 | `0x4a8f74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6852 | `0x4a8f74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6853 | `0x4a8f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6854 | `0x4a8f74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6855 | `0x4a8f74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6856 | `0x4a8f74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6857 | `0x4a8f74` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6858 | `0x4a8f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 6859 | `0x4a8f80` | **CBRANCH** | `` | `(ram, 0x4a8fb4, 1), (unique, 0x100010a5, 1)` | Conditional branch based on boolean condition |
| 6860 | `0x4a8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6861 | `0x4a8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6862 | `0x4a8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6863 | `0x4a8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6864 | `0x4a8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6865 | `0x4a8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6866 | `0x4a8f84` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6867 | `0x4a8f84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6868 | `0x4a8f84` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6869 | `0x4a8f84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6870 | `0x4a8f84` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6871 | `0x4a8f84` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6872 | `0x4a8f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6873 | `0x4a8f88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6874 | `0x4a8f88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6875 | `0x4a8f88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6876 | `0x4a8f88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6877 | `0x4a8f88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6878 | `0x4a8f88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6879 | `0x4a8f88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6880 | `0x4a8f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6881 | `0x4a8f88` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6882 | `0x4a8f88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6883 | `0x4a8f88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6884 | `0x4a8f88` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6885 | `0x4a8f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 6886 | `0x4a8f90` | **CBRANCH** | `` | `(ram, 0x4a8fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6887 | `0x4a8f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6888 | `0x4a8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6889 | `0x4a8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6890 | `0x4a8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6891 | `0x4a8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6892 | `0x4a8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6893 | `0x4a8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6894 | `0x4a8f9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6895 | `0x4a8f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6896 | `0x4a8f9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6897 | `0x4a8f9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6898 | `0x4a8f9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6899 | `0x4a8f9c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6900 | `0x4a8fa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6901 | `0x4a8fa0` | **PTRSUB** | `(unique, 0x10004cc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6902 | `0x4a8fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004cc5, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6903 | `0x4a8fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 6904 | `0x4a8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6905 | `0x4a8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6906 | `0x4a8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6907 | `0x4a8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6908 | `0x4a8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6909 | `0x4a8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6910 | `0x4a8fa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6911 | `0x4a8fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6912 | `0x4a8fa4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6913 | `0x4a8fa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6914 | `0x4a8fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6915 | `0x4a8fa4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6916 | `0x4a8fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6917 | `0x4a8fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6918 | `0x4a8fb0` | **CBRANCH** | `` | `(ram, 0x4a8f84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6919 | `0x4a8fb4` | **CBRANCH** | `` | `(ram, 0x4a8ff4, 1), (unique, 0x10000d9e, 1)` | Conditional branch based on boolean condition |
| 6920 | `0x4a8fb4` | **BOOL_NEGATE** | `(unique, 0x10000d9e, 1)` | `(unique, 0x10000d9f, 1)` | Boolean NOT (logical negation) |
| 6921 | `0x4a8fb4` | **MULTIEQUAL** | `(unique, 0x10000d9f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6922 | `0x4a8fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6923 | `0x4a8fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6924 | `0x4a8fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6925 | `0x4a8fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6926 | `0x4a8fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6927 | `0x4a8fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6928 | `0x4a8fb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6929 | `0x4a8fb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6930 | `0x4a8fb4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6931 | `0x4a8fb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6932 | `0x4a8fb4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6933 | `0x4a8fb4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6934 | `0x4a8fbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6935 | `0x4a8fbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6936 | `0x4a8fbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6937 | `0x4a8fbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6938 | `0x4a8fbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6939 | `0x4a8fbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6940 | `0x4a8fbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6941 | `0x4a8fbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6942 | `0x4a8fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6943 | `0x4a8fbc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6944 | `0x4a8fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6945 | `0x4a8fbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6946 | `0x4a8fbc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6947 | `0x4a8fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 6948 | `0x4a8fc4` | **CBRANCH** | `` | `(ram, 0x4a8fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6949 | `0x4a8fcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6950 | `0x4a8fcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6951 | `0x4a8fcc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6952 | `0x4a8fcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6953 | `0x4a8fcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6954 | `0x4a8fcc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6955 | `0x4a8fcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6956 | `0x4a8fcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6957 | `0x4a8fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6958 | `0x4a8fcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6959 | `0x4a8fcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6960 | `0x4a8fcc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6961 | `0x4a8fcc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6962 | `0x4a8fd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 6963 | `0x4a8fd4` | **CBRANCH** | `` | `(ram, 0x4a8ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6964 | `0x4a8fd8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6965 | `0x4a8fd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6966 | `0x4a8fd8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6967 | `0x4a8fd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6968 | `0x4a8fd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6969 | `0x4a8fd8` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6970 | `0x4a8fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6971 | `0x4a8fdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6972 | `0x4a8fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6973 | `0x4a8fdc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6974 | `0x4a8fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6975 | `0x4a8fdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6976 | `0x4a8fdc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6977 | `0x4a8fdc` | **PTRSUB** | `(unique, 0x10004cdd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6978 | `0x4a8fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004cdd, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 6979 | `0x4a8fec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer addition |
| 6980 | `0x4a8ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6981 | `0x4a8ff0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6982 | `0x4a8ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6983 | `0x4a8ff0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6984 | `0x4a8ff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6985 | `0x4a8ff0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6986 | `0x4a8ff0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6987 | `0x4a8ff0` | **PTRSUB** | `(unique, 0x10004cf5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6988 | `0x4a8ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004cf5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6989 | `0x4a8ff4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6990 | `0x4a8ff4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6991 | `0x4a8ff4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6992 | `0x4a8ff4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6993 | `0x4a8ff4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6994 | `0x4a8ff4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6995 | `0x4a9000` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0xf, 4)` | Bitwise AND |
| 6996 | `0x4a9004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 6997 | `0x4a9008` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6998 | `0x4a900c` | **LOAD** | `(unique, 0x10005c40, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6999 | `0x4a900c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7000 | `0x4a9010` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000edf, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7001 | `0x4a9010` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7002 | `0x4a9010` | **INT_AND** | `(unique, 0x10000edf, 1)` | `(unique, 0x100066e2, 8), (const, 0x1, 8)` | Bitwise AND |
| 7003 | `0x4a9010` | **CAST** | `(unique, 0x100066e2, 8)` | `(unique, 0x10005c40, 8)` | Type cast without changing bit representation |
| 7004 | `0x4a9014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7005 | `0x4a9014` | **PTRSUB** | `(unique, 0x10004d15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7006 | `0x4a9014` | **PTRSUB** | `(unique, 0x10004d25, 8)` | `(unique, 0x10004d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7007 | `0x4a9014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004d25, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7008 | `0x4a9018` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100066ea, 1), (const, 0xf0, 1)` | Bitwise AND |
| 7009 | `0x4a9018` | **CAST** | `(unique, 0x100066ea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7010 | `0x4a901c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 7011 | `0x4a9020` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7012 | `0x4a9024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7013 | `0x4a9024` | **PTRSUB** | `(unique, 0x10004d3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7014 | `0x4a9024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004d3d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7015 | `0x4a9028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7016 | `0x4a902c` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7017 | `0x4a9030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7018 | `0x4a9030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 7019 | `0x4a9034` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7020 | `0x4a9034` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7021 | `0x4a9044` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd90a1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7022 | `0x4a9044` | **CBRANCH** | `` | `(ram, 0x4a9150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7023 | `0x4a9054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7024 | `0x4a9054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7025 | `0x4a9058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7026 | `0x4a9058` | **CBRANCH** | `` | `(ram, 0x4a9138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7027 | `0x4a905c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7028 | `0x4a905c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7029 | `0x4a9060` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7030 | `0x4a9064` | **PTRSUB** | `(unique, 0x10004d6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7031 | `0x4a9064` | **PTRSUB** | `(unique, 0x10004d7d, 8)` | `(unique, 0x10004d6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7032 | `0x4a9064` | **PTRSUB** | `(unique, 0x10004d8d, 8)` | `(unique, 0x10004d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7033 | `0x4a9064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10004d8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7034 | `0x4a907c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4088, 4)` | Integer subtraction |
| 7035 | `0x4a907c` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7036 | `0x4a907c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7037 | `0x4a9080` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 7038 | `0x4a9080` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0x10004da5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7039 | `0x4a9080` | **INT_ADD** | `(unique, 0x10004da5, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7040 | `0x4a9084` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 7041 | `0x4a9084` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 7042 | `0x4a9084` | **INT_ADD** | `(register, 0x4088, 8)` | `(unique, 0x6df00, 8), (const, 0xfffffffffffffd58, 8)` | Integer addition |
| 7043 | `0x4a9088` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 7044 | `0x4a9088` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x22800, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7045 | `0x4a9088` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7046 | `0x4a9088` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7047 | `0x4a908c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100066eb, 1)` | Signed integer less-than (<) |
| 7048 | `0x4a908c` | **CBRANCH** | `` | `(ram, 0x4a9110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7049 | `0x4a908c` | **CAST** | `(unique, 0x100066eb, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 7050 | `0x4a9090` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x10004dad, 8)` | Load value from memory address |
| 7051 | `0x4a9090` | **PTRSUB** | `(unique, 0x10004dad, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7052 | `0x4a9094` | **PTRSUB** | `(unique, 0x10005597, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7053 | `0x4a9094` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10005597, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7054 | `0x4a9098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Integer inequality comparison (!=) |
| 7055 | `0x4a909c` | **CBRANCH** | `` | `(ram, 0x4a9110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7056 | `0x4a90a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100066ec, 8)` | Load value from memory address |
| 7057 | `0x4a90a0` | **PTRSUB** | `(unique, 0x100055a7, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7058 | `0x4a90a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100055a7, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7059 | `0x4a90a0` | **CAST** | `(unique, 0x100066ec, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7060 | `0x4a90a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x7, 4)` | Integer subtraction |
| 7061 | `0x4a90a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 7062 | `0x4a90ac` | **CBRANCH** | `` | `(ram, 0x4a9110, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7063 | `0x4a90b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7064 | `0x4a90b4` | **PTRSUB** | `(unique, 0x10004db5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7065 | `0x4a90b4` | **PTRSUB** | `(unique, 0x10004dc5, 8)` | `(unique, 0x10004db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7066 | `0x4a90b4` | **PTRSUB** | `(unique, 0x10004dd5, 8)` | `(unique, 0x10004dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7067 | `0x4a90b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004dd5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7068 | `0x4a90b8` | **INT_ADD** | `(unique, 0x100055c7, 8)` | `(register, 0x4088, 8), (const, 0x2c0, 8)` | Integer addition |
| 7069 | `0x4a90b8` | **PTRADD** | `(unique, 0x100055cf, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 7070 | `0x4a90b8` | **PTRSUB** | `(unique, 0x100055d7, 8)` | `(unique, 0x100055cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7071 | `0x4a90b8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100055d7, 8), (unique, 0x100055c7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7072 | `0x4a90bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100066f4, 8)` | Load value from memory address |
| 7073 | `0x4a90bc` | **CAST** | `(unique, 0x100066f4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7074 | `0x4a90c0` | **INT_ADD** | `(unique, 0x100055e7, 8)` | `(register, 0x4088, 8), (const, 0x2b0, 8)` | Integer addition |
| 7075 | `0x4a90c0` | **PTRADD** | `(unique, 0x100055ef, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 7076 | `0x4a90c0` | **PTRSUB** | `(unique, 0x100055f7, 8)` | `(unique, 0x100055ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7077 | `0x4a90c0` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x100055f7, 8), (unique, 0x100055e7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7078 | `0x4a90c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7079 | `0x4a90c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7080 | `0x4a90cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7081 | `0x4a90cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005cb8, 8), (unique, 0x10005cc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7082 | `0x4a90cc` | **COPY** | `(unique, 0x10005cb8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7083 | `0x4a90cc` | **COPY** | `(unique, 0x10005cc0, 8)` | `(unique, 0x100066fc, 8)` | Direct copy/assignment of a value |
| 7084 | `0x4a90cc` | **CAST** | `(unique, 0x100066fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7085 | `0x4a90d0` | **INT_ADD** | `(unique, 0x10006704, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Integer addition |
| 7086 | `0x4a90d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10006704, 8)` | Type cast without changing bit representation |
| 7087 | `0x4a90d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7088 | `0x4a90d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7089 | `0x4a90d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005c98, 8), (unique, 0x10005ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7090 | `0x4a90d8` | **COPY** | `(unique, 0x10005c98, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 7091 | `0x4a90d8` | **COPY** | `(unique, 0x10005ca0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7092 | `0x4a90dc` | **PTRSUB** | `(unique, 0x10005c48, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7093 | `0x4a90dc` | **PTRSUB** | `(unique, 0x10005c50, 8)` | `(unique, 0x10005c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7094 | `0x4a90dc` | **PTRSUB** | `(unique, 0x10005c58, 8)` | `(unique, 0x10005c50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7095 | `0x4a90dc` | **PTRSUB** | `(unique, 0x10005c60, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7096 | `0x4a90dc` | **PTRSUB** | `(unique, 0x10005c68, 8)` | `(unique, 0x10005c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7097 | `0x4a90dc` | **PTRSUB** | `(unique, 0x10005c70, 8)` | `(unique, 0x10005c68, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7098 | `0x4a90dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c58, 8)` | Load value from memory address |
| 7099 | `0x4a90dc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c70, 8)` | Load value from memory address |
| 7100 | `0x4a90e0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000670c, 8)` | Load value from memory address |
| 7101 | `0x4a90e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7102 | `0x4a90e0` | **CAST** | `(unique, 0x1000670c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7103 | `0x4a90e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005818, 8)` | Load value from memory address |
| 7104 | `0x4a90e4` | **PTRSUB** | `(unique, 0x10004e25, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7105 | `0x4a90e4` | **PTRSUB** | `(unique, 0x10005607, 8)` | `(unique, 0x10004e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7106 | `0x4a90e4` | **PTRSUB** | `(unique, 0x10005818, 8)` | `(unique, 0x10005607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7107 | `0x4a90e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10006714, 8)` | Load value from memory address |
| 7108 | `0x4a90e8` | **CAST** | `(unique, 0x10006714, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 7109 | `0x4a90ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000671c, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 7110 | `0x4a90ec` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10006728, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 7111 | `0x4a90ec` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7112 | `0x4a90ec` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10005c78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7113 | `0x4a90ec` | **INT_RIGHT** | `(unique, 0x10005c78, 8)` | `(unique, 0x10006720, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7114 | `0x4a90ec` | **CAST** | `(unique, 0x1000671c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 7115 | `0x4a90ec` | **CAST** | `(unique, 0x10006720, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 7116 | `0x4a90ec` | **CAST** | `(unique, 0x10006728, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 7117 | `0x4a90f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 7118 | `0x4a90f0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 7119 | `0x4a90f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 7120 | `0x4a90f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 7121 | `0x4a90f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 7122 | `0x4a9100` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 7123 | `0x4a9104` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 7124 | `0x4a9108` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 7125 | `0x4a910c` | **CBRANCH** | `` | `(ram, 0x4a9128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7126 | `0x4a9110` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 7127 | `0x4a9114` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7128 | `0x4a9118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7129 | `0x4a911c` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 7130 | `0x4a9120` | **CBRANCH** | `` | `(ram, 0x4a9088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7131 | `0x4a9128` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4078, 4)` | Two's complement negation (unary minus) |
| 7132 | `0x4a912c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 7133 | `0x4a9130` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7134 | `0x4a9130` | **CBRANCH** | `` | `(ram, 0x4a907c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7135 | `0x4a9138` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7136 | `0x4a913c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7137 | `0x4a9140` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xa, 4), (register, 0x4040, 4)` | Integer subtraction |
| 7138 | `0x4a9148` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 7139 | `0x4a9148` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 7140 | `0x4a9148` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7141 | `0x4a9148` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x79a00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7142 | `0x4a914c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 7143 | `0x4a914c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7144 | `0x4a914c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7145 | `0x4a914c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7146 | `0x4a914c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7147 | `0x4a914c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7148 | `0x4a914c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7149 | `0x4a914c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7150 | `0x4a914c` | **PTRSUB** | `(unique, 0x10004e2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7151 | `0x4a914c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004e2d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7152 | `0x4a9150` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7153 | `0x4a9150` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7154 | `0x4a9150` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7155 | `0x4a9150` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7156 | `0x4a9150` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7157 | `0x4a9150` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7158 | `0x4a9170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7159 | `0x4a9170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 7160 | `0x4a9170` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7161 | `0x4a9170` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 7162 | `0x4a9170` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 7163 | `0x4a9170` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 7164 | `0x4a9170` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 7165 | `0x4a9170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 7166 | `0x4a9170` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7167 | `0x4a9170` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 7168 | `0x4a9170` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 7169 | `0x4a9170` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 7170 | `0x4a9170` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 7171 | `0x4a9170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7172 | `0x4a9170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 7173 | `0x4a9170` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7174 | `0x4a9170` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 7175 | `0x4a9170` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 7176 | `0x4a9170` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 7177 | `0x4a9170` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 7178 | `0x4a9170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7179 | `0x4a9174` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 7180 | `0x4a9178` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7181 | `0x4a9180` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 7182 | `0x4a9180` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7183 | `0x4a9180` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7184 | `0x4a9180` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7185 | `0x4a9180` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7186 | `0x4a9180` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7187 | `0x4a9180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7188 | `0x4a9180` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7189 | `0x4a9180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7190 | `0x4a9180` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7191 | `0x4a9180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7192 | `0x4a9180` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7193 | `0x4a9180` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x22d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7194 | `0x4a9188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7195 | `0x4a9188` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7196 | `0x4a9188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7197 | `0x4a9188` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x22dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7198 | `0x4a9188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7199 | `0x4a9188` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7200 | `0x4a9188` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x22dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7201 | `0x4a9188` | **PTRSUB** | `(unique, 0x10004e45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7202 | `0x4a9188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004e45, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7203 | `0x4a918c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7204 | `0x4a918c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7205 | `0x4a918c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7206 | `0x4a918c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x22e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7207 | `0x4a918c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7208 | `0x4a918c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7209 | `0x4a918c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x22e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7210 | `0x4a918c` | **PTRSUB** | `(unique, 0x10004e5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7211 | `0x4a918c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004e5d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7212 | `0x4a9190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7213 | `0x4a9190` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7214 | `0x4a9190` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7215 | `0x4a9190` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7216 | `0x4a9190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7217 | `0x4a9190` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7218 | `0x4a9190` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7219 | `0x4a9190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7220 | `0x4a9190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7221 | `0x4a9190` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7222 | `0x4a9190` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7223 | `0x4a9190` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7224 | `0x4a9190` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x22e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7225 | `0x4a9194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7226 | `0x4a9194` | **PTRSUB** | `(unique, 0x10004e75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7227 | `0x4a9194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004e75, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7228 | `0x4a9198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10004e8d, 8)` | Load value from memory address |
| 7229 | `0x4a9198` | **PTRSUB** | `(unique, 0x10004e8d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7230 | `0x4a919c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7231 | `0x4a919c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7232 | `0x4a91a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100065df, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 7233 | `0x4a91a4` | **CBRANCH** | `` | `(ram, 0x4a83d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7234 | `0x4a91a4` | **CAST** | `(unique, 0x100065df, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7235 | `0x4a91a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7236 | `0x4a91a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7237 | `0x4a91ac` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100065e3, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 7238 | `0x4a91ac` | **CAST** | `(unique, 0x100065e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7239 | `0x4a91b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100065eb, 8)` | Store value to memory address |
| 7240 | `0x4a91b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7241 | `0x4a91b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7242 | `0x4a91b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x22fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7243 | `0x4a91b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7244 | `0x4a91b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7245 | `0x4a91b0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x22fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7246 | `0x4a91b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7247 | `0x4a91b0` | **CAST** | `(unique, 0x100065eb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7248 | `0x4a91b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100065f3, 8)` | Load value from memory address |
| 7249 | `0x4a91b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7250 | `0x4a91b4` | **CAST** | `(unique, 0x100065f3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 7251 | `0x4a91c0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 7252 | `0x4a91c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7253 | `0x4a91c4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x51400, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7254 | `0x4a91c4` | **PTRSUB** | `(unique, 0x10004ead, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7255 | `0x4a91c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004ead, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7256 | `0x4a91c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10005c84, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 7257 | `0x4a91d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4058, 4), (unique, 0x1000666b, 4)` | Signed integer less-than (<) |
| 7258 | `0x4a91d0` | **CBRANCH** | `` | `(ram, 0x4a875c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7259 | `0x4a91d0` | **CAST** | `(unique, 0x1000666b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 7260 | `0x4a91d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7261 | `0x4a91d4` | **PTRSUB** | `(unique, 0x10004ec5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7262 | `0x4a91d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004ec5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7263 | `0x4a91dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2710, 4)` | Integer addition |
| 7264 | `0x4a91e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10005c84, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 7265 | `0x4a91e4` | **CBRANCH** | `` | `(ram, 0x4a91f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7266 | `0x4a91e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7267 | `0x4a91e8` | **PTRSUB** | `(unique, 0x10004edd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7268 | `0x4a91e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004edd, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7269 | `0x4a91ec` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 7270 | `0x4a91f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x22f00, 1), (const, 0x3, 1)` | Bitwise AND |
| 7271 | `0x4a91f4` | **BRANCH** | `` | `(ram, 0x4a91fc, 1)` | Unconditional jump to target address |
| 7272 | `0x4a91f8` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7273 | `0x4a91fc` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x24300, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7274 | `0x4a9200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4058, 1)` | Store value to memory address |
| 7275 | `0x4a9200` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7276 | `0x4a9200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7277 | `0x4a9200` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7278 | `0x4a9200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7279 | `0x4a9200` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7280 | `0x4a9200` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7281 | `0x4a9200` | **PTRSUB** | `(unique, 0x10004ef5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7282 | `0x4a9200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004ef5, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7283 | `0x4a9204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10005c84, 4)` | Store value to memory address |
| 7284 | `0x4a9204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7285 | `0x4a9204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7286 | `0x4a9204` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7287 | `0x4a9204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7288 | `0x4a9204` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7289 | `0x4a9204` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7290 | `0x4a9204` | **PTRSUB** | `(unique, 0x10004f0d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7291 | `0x4a9204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004f0d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7292 | `0x4a9208` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 7293 | `0x4a9208` | **CBRANCH** | `` | `(ram, 0x4a922c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7294 | `0x4a920c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7295 | `0x4a920c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 7296 | `0x4a9210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 7297 | `0x4a9214` | **CBRANCH** | `` | `(ram, 0x4a922c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7298 | `0x4a9218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7299 | `0x4a9218` | **PTRSUB** | `(unique, 0x10004f2d, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7300 | `0x4a9218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004f2d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 7301 | `0x4a921c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7302 | `0x4a921c` | **CBRANCH** | `` | `(ram, 0x4a922c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7303 | `0x4a921c` | **INT_RIGHT** | `(unique, 0x10000ee5, 1)` | `(unique, 0x1000666f, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 7304 | `0x4a921c` | **INT_AND** | `(unique, 0x10000ee6, 1)` | `(unique, 0x10000ee5, 1), (const, 0x1, 1)` | Bitwise AND |
| 7305 | `0x4a921c` | **CAST** | `(unique, 0x1000666f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7306 | `0x4a9220` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 7307 | `0x4a9224` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 7308 | `0x4a9228` | **BRANCH** | `` | `(ram, 0x4a92d0, 1)` | Unconditional jump to target address |
| 7309 | `0x4a9230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7310 | `0x4a9234` | **CBRANCH** | `` | `(ram, 0x4a92b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7311 | `0x4a9238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 7312 | `0x4a923c` | **CBRANCH** | `` | `(ram, 0x4a92bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7313 | `0x4a9240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 7314 | `0x4a9244` | **CBRANCH** | `` | `(ram, 0x4a92c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7315 | `0x4a9248` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 7316 | `0x4a924c` | **BRANCH** | `` | `(ram, 0x4a92c0, 1)` | Unconditional jump to target address |
| 7317 | `0x4a9250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7318 | `0x4a9250` | **PTRSUB** | `(unique, 0x10004f45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7319 | `0x4a9250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004f45, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7320 | `0x4a9254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7321 | `0x4a9258` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7322 | `0x4a925c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7323 | `0x4a925c` | **PTRSUB** | `(unique, 0x10004f5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7324 | `0x4a925c` | **PTRSUB** | `(unique, 0x10004f6d, 8)` | `(unique, 0x10004f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7325 | `0x4a925c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004f6d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7326 | `0x4a9260` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10006508, 1), (const, 0xf8, 1)` | Bitwise AND |
| 7327 | `0x4a9260` | **CAST** | `(unique, 0x10006508, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7328 | `0x4a9264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 7329 | `0x4a9268` | **CBRANCH** | `` | `(ram, 0x4a9278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7330 | `0x4a9270` | **INT_AND** | `(unique, 0x10000ef1, 1)` | `(unique, 0x10006509, 1), (const, 0x7, 1)` | Bitwise AND |
| 7331 | `0x4a9270` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000ef1, 1), (const, 0x18, 1)` | Bitwise OR |
| 7332 | `0x4a9270` | **CAST** | `(unique, 0x10006509, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7333 | `0x4a9274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000650a, 1)` | Store value to memory address |
| 7334 | `0x4a9274` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7335 | `0x4a9274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7336 | `0x4a9274` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7337 | `0x4a9274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7338 | `0x4a9274` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7339 | `0x4a9274` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7340 | `0x4a9274` | **PTRSUB** | `(unique, 0x10004f85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7341 | `0x4a9274` | **PTRSUB** | `(unique, 0x10004f95, 8)` | `(unique, 0x10004f85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7342 | `0x4a9274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004f95, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7343 | `0x4a9274` | **CAST** | `(unique, 0x1000650a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 7344 | `0x4a9278` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7345 | `0x4a9278` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7346 | `0x4a9278` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7347 | `0x4a9278` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7348 | `0x4a9278` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7349 | `0x4a9278` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7350 | `0x4a927c` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 7351 | `0x4a927c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7352 | `0x4a927c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7353 | `0x4a927c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7354 | `0x4a927c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7355 | `0x4a927c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7356 | `0x4a927c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7357 | `0x4a927c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7358 | `0x4a927c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7359 | `0x4a927c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7360 | `0x4a927c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7361 | `0x4a927c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7362 | `0x4a927c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7363 | `0x4a9284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7364 | `0x4a9284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7365 | `0x4a9284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7366 | `0x4a9284` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7367 | `0x4a9284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7368 | `0x4a9284` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7369 | `0x4a9284` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7370 | `0x4a9284` | **PTRSUB** | `(unique, 0x10004fad, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7371 | `0x4a9284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004fad, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7372 | `0x4a9288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7373 | `0x4a9288` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7374 | `0x4a9288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7375 | `0x4a9288` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7376 | `0x4a9288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7377 | `0x4a9288` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7378 | `0x4a9288` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7379 | `0x4a9288` | **PTRSUB** | `(unique, 0x10004fc5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7380 | `0x4a9288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10004fc5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7381 | `0x4a928c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7382 | `0x4a928c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7383 | `0x4a928c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7384 | `0x4a928c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7385 | `0x4a928c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7386 | `0x4a928c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7387 | `0x4a928c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7388 | `0x4a928c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7389 | `0x4a928c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7390 | `0x4a928c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7391 | `0x4a928c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7392 | `0x4a928c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7393 | `0x4a928c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7394 | `0x4a9290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7395 | `0x4a9290` | **PTRSUB** | `(unique, 0x10004fdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7396 | `0x4a9290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10004fdd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7397 | `0x4a9294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10004ff5, 8)` | Load value from memory address |
| 7398 | `0x4a9294` | **PTRSUB** | `(unique, 0x10004ff5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7399 | `0x4a9298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7400 | `0x4a9298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7401 | `0x4a92a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000650b, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 7402 | `0x4a92a0` | **CBRANCH** | `` | `(ram, 0x4a86c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7403 | `0x4a92a0` | **CAST** | `(unique, 0x1000650b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7404 | `0x4a92a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7405 | `0x4a92a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7406 | `0x4a92a8` | **INT_AND** | `(unique, 0x10006517, 8)` | `(unique, 0x1000650f, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 7407 | `0x4a92a8` | **CAST** | `(unique, 0x1000650f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7408 | `0x4a92a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10006517, 8)` | Type cast without changing bit representation |
| 7409 | `0x4a92ac` | **BRANCH** | `` | `(ram, 0x4a7820, 1)` | Unconditional jump to target address |
| 7410 | `0x4a92b0` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 7411 | `0x4a92b4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 7412 | `0x4a92b8` | **BRANCH** | `` | `(ram, 0x4a92d0, 1)` | Unconditional jump to target address |
| 7413 | `0x4a92bc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 7414 | `0x4a92c0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x9c4, 4)` | Direct copy/assignment of a value |
| 7415 | `0x4a92c0` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7416 | `0x4a92c4` | **BRANCH** | `` | `(ram, 0x4a92d0, 1)` | Unconditional jump to target address |
| 7417 | `0x4a92c8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 7418 | `0x4a92cc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5dc, 4)` | Direct copy/assignment of a value |
| 7419 | `0x4a92d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7420 | `0x4a92d0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7421 | `0x4a92d0` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7422 | `0x4a92d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 7423 | `0x4a92d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10005c84, 4), (register, 0x4058, 4)` | Integer addition |
| 7424 | `0x4a92d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 7425 | `0x4a92d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7426 | `0x4a92d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7427 | `0x4a92d8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7428 | `0x4a92d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7429 | `0x4a92d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7430 | `0x4a92d8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7431 | `0x4a92d8` | **PTRSUB** | `(unique, 0x1000500d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7432 | `0x4a92d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000500d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7433 | `0x4a92dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 7434 | `0x4a92dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7435 | `0x4a92dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7436 | `0x4a92dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7437 | `0x4a92dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7438 | `0x4a92dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7439 | `0x4a92dc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7440 | `0x4a92dc` | **PTRSUB** | `(unique, 0x10005025, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7441 | `0x4a92dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10005025, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 7442 | `0x4a92e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7443 | `0x4a92e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10005c84, 4)` | Store value to memory address |
| 7444 | `0x4a92e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7445 | `0x4a92e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7446 | `0x4a92e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7447 | `0x4a92e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7448 | `0x4a92e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7449 | `0x4a92e4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7450 | `0x4a92e4` | **PTRSUB** | `(unique, 0x1000503d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7451 | `0x4a92e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000503d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7452 | `0x4a92e8` | **CBRANCH** | `` | `(ram, 0x4a9314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7453 | `0x4a92ec` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x10006670, 1)` | Sign-extend integer to a larger bit-width |
| 7454 | `0x4a92ec` | **CAST** | `(unique, 0x10006670, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7455 | `0x4a92f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10006671, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 7456 | `0x4a92f4` | **CBRANCH** | `` | `(ram, 0x4a9314, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7457 | `0x4a92f4` | **CAST** | `(unique, 0x10006671, 4)` | `(unique, 0x7c200, 4)` | Type cast without changing bit representation |
| 7458 | `0x4a92fc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7c200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 7459 | `0x4a92fc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 7460 | `0x4a92fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 7461 | `0x4a9304` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x53, 4)` | Bitwise AND |
| 7462 | `0x4a9308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7463 | `0x4a9308` | **CBRANCH** | `` | `(ram, 0x4a9314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7464 | `0x4a9310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 7465 | `0x4a9310` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7466 | `0x4a9310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7467 | `0x4a9310` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7468 | `0x4a9310` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7469 | `0x4a9310` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7470 | `0x4a9310` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7471 | `0x4a9310` | **PTRSUB** | `(unique, 0x10005055, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7472 | `0x4a9310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10005055, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7473 | `0x4a9314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7474 | `0x4a9314` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7475 | `0x4a9314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7476 | `0x4a9314` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7477 | `0x4a9314` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7478 | `0x4a9314` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7479 | `0x4a9314` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7480 | `0x4a9314` | **PTRSUB** | `(unique, 0x1000506d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7481 | `0x4a9314` | **PTRSUB** | `(unique, 0x1000507d, 8)` | `(unique, 0x1000506d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7482 | `0x4a9314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000507d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7483 | `0x4a9318` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10006675, 1), (const, 0xf8, 1)` | Bitwise AND |
| 7484 | `0x4a9318` | **CAST** | `(unique, 0x10006675, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7485 | `0x4a931c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 7486 | `0x4a9320` | **CBRANCH** | `` | `(ram, 0x4a9330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7487 | `0x4a9328` | **INT_AND** | `(unique, 0x10000ef8, 1)` | `(unique, 0x10006676, 1), (const, 0x7, 1)` | Bitwise AND |
| 7488 | `0x4a9328` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000ef8, 1), (const, 0x18, 1)` | Bitwise OR |
| 7489 | `0x4a9328` | **CAST** | `(unique, 0x10006676, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7490 | `0x4a932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10006677, 1)` | Store value to memory address |
| 7491 | `0x4a932c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7492 | `0x4a932c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7493 | `0x4a932c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7494 | `0x4a932c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7495 | `0x4a932c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7496 | `0x4a932c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7497 | `0x4a932c` | **PTRSUB** | `(unique, 0x10005095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7498 | `0x4a932c` | **PTRSUB** | `(unique, 0x100050a5, 8)` | `(unique, 0x10005095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7499 | `0x4a932c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100050a5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7500 | `0x4a932c` | **CAST** | `(unique, 0x10006677, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 7501 | `0x4a9330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000586a, 8)` | Load value from memory address |
| 7502 | `0x4a9330` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7503 | `0x4a9330` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7504 | `0x4a9330` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7505 | `0x4a9330` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7506 | `0x4a9330` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7507 | `0x4a9330` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7508 | `0x4a9330` | **PTRSUB** | `(unique, 0x100050bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7509 | `0x4a9330` | **PTRSUB** | `(unique, 0x1000561f, 8)` | `(unique, 0x100050bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7510 | `0x4a9330` | **PTRSUB** | `(unique, 0x10005820, 8)` | `(unique, 0x1000561f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7511 | `0x4a9330` | **PTRSUB** | `(unique, 0x1000586a, 8)` | `(unique, 0x10005820, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7512 | `0x4a9338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7513 | `0x4a9338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7514 | `0x4a933c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7515 | `0x4a933c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7516 | `0x4a933c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7517 | `0x4a933c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7518 | `0x4a933c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7519 | `0x4a933c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7520 | `0x4a933c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7521 | `0x4a933c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7522 | `0x4a933c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7523 | `0x4a933c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7524 | `0x4a933c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7525 | `0x4a933c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7526 | `0x4a933c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7527 | `0x4a9340` | **BRANCH** | `` | `(ram, 0x4a875c, 1)` | Unconditional jump to target address |
| 7528 | `0x4a9344` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7529 | `0x4a9348` | **BRANCH** | `` | `(ram, 0x4a93d0, 1)` | Unconditional jump to target address |
| 7530 | `0x4a934c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| 7531 | `0x4a9350` | **BRANCH** | `` | `(ram, 0x4a93d0, 1)` | Unconditional jump to target address |
| 7532 | `0x4a9354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7533 | `0x4a9354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7534 | `0x4a9360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7535 | `0x4a9360` | **PTRSUB** | `(unique, 0x100050cd, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7536 | `0x4a9360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100050cd, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 7537 | `0x4a9368` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 7538 | `0x4a936c` | **BRANCH** | `` | `(ram, 0x4a93c4, 1)` | Unconditional jump to target address |
| 7539 | `0x4a9370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7540 | `0x4a9370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7541 | `0x4a937c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7542 | `0x4a937c` | **PTRSUB** | `(unique, 0x100050ed, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7543 | `0x4a937c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100050ed, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 7544 | `0x4a9384` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 7545 | `0x4a9388` | **BRANCH** | `` | `(ram, 0x4a93c4, 1)` | Unconditional jump to target address |
| 7546 | `0x4a938c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7547 | `0x4a938c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7548 | `0x4a9398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7549 | `0x4a9398` | **PTRSUB** | `(unique, 0x1000510d, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7550 | `0x4a9398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000510d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 7551 | `0x4a939c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 7552 | `0x4a93a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 7553 | `0x4a93a8` | **BRANCH** | `` | `(ram, 0x4a93cc, 1)` | Unconditional jump to target address |
| 7554 | `0x4a93ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7555 | `0x4a93ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7556 | `0x4a93b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7557 | `0x4a93b8` | **PTRSUB** | `(unique, 0x1000512d, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7558 | `0x4a93b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000512d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 7559 | `0x4a93c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 7560 | `0x4a93c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 7561 | `0x4a93c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7562 | `0x4a93c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7563 | `0x4a93c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 7564 | `0x4a93cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7565 | `0x4a93cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7566 | `0x4a93cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7567 | `0x4a93cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7568 | `0x4a93cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7569 | `0x4a93cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7570 | `0x4a93cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7571 | `0x4a93cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7572 | `0x4a93cc` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7573 | `0x4a93cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7574 | `0x4a93cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7575 | `0x4a93cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7576 | `0x4a93cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7577 | `0x4a93cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7578 | `0x4a93cc` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7579 | `0x4a93d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7580 | `0x4a93d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7581 | `0x4a93d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7582 | `0x4a93d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7583 | `0x4a93d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7584 | `0x4a93d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7585 | `0x4a93d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7586 | `0x4a93d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7587 | `0x4a93d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7588 | `0x4a93d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7589 | `0x4a93d0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7590 | `0x4a93d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7591 | `0x4a93d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7592 | `0x4a93d0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7593 | `0x4a93d0` | **PTRSUB** | `(unique, 0x10005145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7594 | `0x4a93d0` | **PTRSUB** | `(unique, 0x10005155, 8)` | `(unique, 0x10005145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7595 | `0x4a93d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10005155, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7596 | `0x4a93d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 7597 | `0x4a93d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7598 | `0x4a93d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7599 | `0x4a93d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7600 | `0x4a93d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7601 | `0x4a93d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7602 | `0x4a93d4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7603 | `0x4a93d4` | **PTRSUB** | `(unique, 0x1000516d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7604 | `0x4a93d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000516d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7605 | `0x4a93d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10006527, 1), (const, 0xf8, 1)` | Bitwise AND |
| 7606 | `0x4a93d8` | **CAST** | `(unique, 0x10006527, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7607 | `0x4a93dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 7608 | `0x4a93e0` | **CBRANCH** | `` | `(ram, 0x4a93f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7609 | `0x4a93e8` | **INT_AND** | `(unique, 0x10000eff, 1)` | `(unique, 0x10006528, 1), (const, 0x7, 1)` | Bitwise AND |
| 7610 | `0x4a93e8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000eff, 1), (const, 0x18, 1)` | Bitwise OR |
| 7611 | `0x4a93e8` | **CAST** | `(unique, 0x10006528, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7612 | `0x4a93ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10006529, 1)` | Store value to memory address |
| 7613 | `0x4a93ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7614 | `0x4a93ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7615 | `0x4a93ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7616 | `0x4a93ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7617 | `0x4a93ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7618 | `0x4a93ec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7619 | `0x4a93ec` | **PTRSUB** | `(unique, 0x10005185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7620 | `0x4a93ec` | **PTRSUB** | `(unique, 0x10005195, 8)` | `(unique, 0x10005185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7621 | `0x4a93ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10005195, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7622 | `0x4a93ec` | **CAST** | `(unique, 0x10006529, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 7623 | `0x4a93f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7624 | `0x4a93f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7625 | `0x4a93f0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7626 | `0x4a93f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7627 | `0x4a93f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7628 | `0x4a93f0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7629 | `0x4a93f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 7630 | `0x4a93f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7631 | `0x4a93f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7632 | `0x4a93f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7633 | `0x4a93f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7634 | `0x4a93f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7635 | `0x4a93f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7636 | `0x4a93f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7637 | `0x4a93f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7638 | `0x4a93f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7639 | `0x4a93f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7640 | `0x4a93f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7641 | `0x4a93f4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7642 | `0x4a93f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 7643 | `0x4a93fc` | **CBRANCH** | `` | `(ram, 0x4a9440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7644 | `0x4a9404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7645 | `0x4a9404` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7646 | `0x4a9404` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7647 | `0x4a9404` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7648 | `0x4a9404` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7649 | `0x4a9404` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7650 | `0x4a9404` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7651 | `0x4a9404` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7652 | `0x4a9404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7653 | `0x4a9404` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7654 | `0x4a9404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7655 | `0x4a9404` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7656 | `0x4a9404` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7657 | `0x4a9408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7658 | `0x4a9408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7659 | `0x4a9414` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 7660 | `0x4a9418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 7661 | `0x4a9418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7662 | `0x4a9418` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7663 | `0x4a9418` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7664 | `0x4a9418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7665 | `0x4a9418` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7666 | `0x4a9418` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7667 | `0x4a9418` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7668 | `0x4a9418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7669 | `0x4a9418` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7670 | `0x4a9418` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7671 | `0x4a9418` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7672 | `0x4a9418` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7673 | `0x4a941c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7674 | `0x4a942c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7675 | `0x4a942c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10006174, 1), (unique, 0x10006175, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7676 | `0x4a942c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 7677 | `0x4a942c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 7678 | `0x4a942c` | **COPY** | `(unique, 0x10006174, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 7679 | `0x4a942c` | **COPY** | `(unique, 0x10006175, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 7680 | `0x4a9430` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7681 | `0x4a9430` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4050, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7682 | `0x4a9430` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 7683 | `0x4a9430` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| 7684 | `0x4a9434` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 7685 | `0x4a9438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x102, 1)` | Conditional branch based on boolean condition |
| 7686 | `0x4a9438` | **MULTIEQUAL** | `(register, 0x102, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7687 | `0x4a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7688 | `0x4a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7689 | `0x4a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7690 | `0x4a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7691 | `0x4a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7692 | `0x4a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7693 | `0x4a9438` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x3b200, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7694 | `0x4a9438` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x3b200, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7695 | `0x4a9438` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7696 | `0x4a9438` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7697 | `0x4a9438` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7698 | `0x4a9438` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7699 | `0x4a9438` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7700 | `0x4a9438` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7701 | `0x4a9438` | **COPY** | `(unique, 0x10006172, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 7702 | `0x4a9438` | **COPY** | `(unique, 0x10006173, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 7703 | `0x4a9444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 7704 | `0x4a9444` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7705 | `0x4a9444` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7706 | `0x4a9444` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7707 | `0x4a9444` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7708 | `0x4a9444` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7709 | `0x4a9444` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7710 | `0x4a9444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7711 | `0x4a9444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7712 | `0x4a9444` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7713 | `0x4a9444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7714 | `0x4a9444` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7715 | `0x4a9444` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7716 | `0x4a9448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7717 | `0x4a944c` | **CBRANCH** | `` | `(ram, 0x4a9458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7718 | `0x4a9450` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| 7719 | `0x4a9454` | **BRANCH** | `` | `(ram, 0x4a94b0, 1)` | Unconditional jump to target address |
| 7720 | `0x4a9454` | **COPY** | `(unique, 0x1000616c, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 7721 | `0x4a945c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7722 | `0x4a945c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7723 | `0x4a945c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7724 | `0x4a945c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7725 | `0x4a945c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7726 | `0x4a945c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7727 | `0x4a945c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7728 | `0x4a945c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7729 | `0x4a945c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7730 | `0x4a945c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7731 | `0x4a945c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7732 | `0x4a945c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7733 | `0x4a945c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7734 | `0x4a9460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7735 | `0x4a9460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7736 | `0x4a9464` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 7737 | `0x4a9464` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 7738 | `0x4a9468` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 7739 | `0x4a946c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 7740 | `0x4a9470` | **CBRANCH** | `` | `(ram, 0x4a9488, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7741 | `0x4a9474` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7742 | `0x4a9474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7743 | `0x4a9474` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7744 | `0x4a9474` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7745 | `0x4a9474` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7746 | `0x4a9474` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7747 | `0x4a9474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7748 | `0x4a9474` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7749 | `0x4a9474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7750 | `0x4a9474` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7751 | `0x4a9474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7752 | `0x4a9474` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7753 | `0x4a9474` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7754 | `0x4a9478` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 7755 | `0x4a9478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7756 | `0x4a9480` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7757 | `0x4a9480` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 7758 | `0x4a9480` | **COPY** | `(unique, 0x10006170, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 7759 | `0x4a9480` | **COPY** | `(unique, 0x10006171, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 7760 | `0x4a9488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7761 | `0x4a948c` | **CBRANCH** | `` | `(ram, 0x4a94cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7762 | `0x4a9490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7763 | `0x4a9494` | **CBRANCH** | `` | `(ram, 0x4a94b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7764 | `0x4a9494` | **COPY** | `(unique, 0x1000616d, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 7765 | `0x4a9498` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7766 | `0x4a9498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7767 | `0x4a9498` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7768 | `0x4a9498` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7769 | `0x4a9498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7770 | `0x4a9498` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7771 | `0x4a9498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7772 | `0x4a9498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7773 | `0x4a9498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7774 | `0x4a9498` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7775 | `0x4a9498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7776 | `0x4a9498` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7777 | `0x4a9498` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7778 | `0x4a94a4` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 7779 | `0x4a94a4` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0x3, 4)` | Bitwise AND |
| 7780 | `0x4a94a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7781 | `0x4a94ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7782 | `0x4a94ac` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 7783 | `0x4a94ac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 7784 | `0x4a94ac` | **COPY** | `(unique, 0x1000616e, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 7785 | `0x4a94ac` | **COPY** | `(unique, 0x1000616f, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 7786 | `0x4a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7787 | `0x4a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7788 | `0x4a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7789 | `0x4a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7790 | `0x4a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7791 | `0x4a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7792 | `0x4a94b0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x1000616c, 1), (unique, 0x1000616d, 1), (unique, 0x1000616e...` | SSA phi-node: merge values from multiple control-flow paths |
| 7793 | `0x4a94b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7794 | `0x4a94b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7795 | `0x4a94b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7796 | `0x4a94b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7797 | `0x4a94b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7798 | `0x4a94b0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7799 | `0x4a94b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a0, 1)` | Store value to memory address |
| 7800 | `0x4a94b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7801 | `0x4a94b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7802 | `0x4a94b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7803 | `0x4a94b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7804 | `0x4a94b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7805 | `0x4a94b4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7806 | `0x4a94b4` | **PTRSUB** | `(unique, 0x100051bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7807 | `0x4a94b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100051bd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7808 | `0x4a94b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7809 | `0x4a94b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7810 | `0x4a94b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7811 | `0x4a94b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7812 | `0x4a94b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7813 | `0x4a94b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7814 | `0x4a94b8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7815 | `0x4a94b8` | **PTRSUB** | `(unique, 0x100051d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7816 | `0x4a94b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100051d5, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 7817 | `0x4a94bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 7818 | `0x4a94bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7819 | `0x4a94bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7820 | `0x4a94bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7821 | `0x4a94bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7822 | `0x4a94bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7823 | `0x4a94bc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7824 | `0x4a94bc` | **PTRSUB** | `(unique, 0x100051ed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7825 | `0x4a94bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100051ed, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7826 | `0x4a94c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000652a, 8)` | Load value from memory address |
| 7827 | `0x4a94c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7828 | `0x4a94c0` | **CAST** | `(unique, 0x1000652a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 7829 | `0x4a94cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7830 | `0x4a94cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7831 | `0x4a94cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7832 | `0x4a94cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7833 | `0x4a94cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7834 | `0x4a94cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7835 | `0x4a94cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7836 | `0x4a94cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7837 | `0x4a94cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7838 | `0x4a94cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7839 | `0x4a94cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7840 | `0x4a94cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7841 | `0x4a94cc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7842 | `0x4a94d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise AND |
| 7843 | `0x4a94d4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 7844 | `0x4a94d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 7845 | `0x4a94dc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 7846 | `0x4a94e0` | **BRANCH** | `` | `(ram, 0x4a9438, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ABS | Floating-point absolute value |
| INT_XOR | Bitwise exclusive OR |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 146 | 159 | 13 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 39317 | 49403 | 10086 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 4011 | 49403 | 45392 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 8249 | 49403 | 41154 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 4367 | 49403 | 45036 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 4732 | 49403 | 44671 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 738 | 49403 | 48665 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 7729 | 49403 | 41674 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 3982 | 49403 | 45421 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 4697 | 49403 | 44706 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 3991 | 49403 | 45412 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 39360 | 49168 | 9808 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 5607 | 49168 | 43561 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 5619 | 49168 | 43549 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 7981 | 39322 | 31341 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 39356 | 49452 | 10096 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 8655 | 49452 | 40797 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 8958 | 49452 | 40494 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 8664 | 49452 | 40788 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 803 | 38497 | 37694 |
| bVar5 | (unique, 0x4ab00, 1) | ? | — | 1798 | 50003 | 48205 |
| bVar5 | (unique, 0x10000e99, 1) | ? | — | 224 | 39311 | 39087 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 3461 | 49997 | 46536 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 3911 | 49941 | 46030 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 627 | 49948 | 49321 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 3646 | 50000 | 46354 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 5739 | 5749 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12368 | 47149 | 34781 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12352 | 47158 | 34806 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12333 | 47167 | 34834 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12314 | 48221 | 35907 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12315 | 48170 | 35855 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12316 | 48129 | 35813 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12317 | 48095 | 35778 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12318 | 48048 | 35730 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12319 | 48014 | 35695 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12354 | 47942 | 35588 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12341 | 47951 | 35610 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12320 | 47960 | 35640 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12355 | 47883 | 35528 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12342 | 47892 | 35550 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12321 | 47901 | 35580 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12353 | 47087 | 34734 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12334 | 47096 | 34762 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12313 | 47105 | 34792 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12356 | 47847 | 35491 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12357 | 47780 | 35423 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12344 | 47789 | 35445 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12322 | 47798 | 35476 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12323 | 47719 | 35396 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12325 | 47679 | 35354 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12301 | 47632 | 35331 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12327 | 47595 | 35268 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12328 | 47429 | 35101 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12303 | 47438 | 35135 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12290 | 47447 | 35157 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12364 | 47369 | 35005 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12348 | 47378 | 35030 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12329 | 47387 | 35058 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12365 | 47315 | 34950 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12349 | 47324 | 34975 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12330 | 47333 | 35003 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12366 | 47260 | 34894 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12350 | 47269 | 34919 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12331 | 47278 | 34947 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12367 | 47206 | 34839 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12351 | 47215 | 34864 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12332 | 47224 | 34892 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12285 | 48684 | 36399 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12282 | 48693 | 36411 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12277 | 48716 | 36439 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12275 | 48741 | 36466 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 12284 | 48840 | 36556 |
| pCVar1 | (unique, 0x10005ca8, 8) | ? | — | 12275 | 49636 | 37361 |
| pCVar1 | (unique, 0x10005cb0, 8) | ? | — | 12275 | 49637 | 37362 |
| pCVar1 | (unique, 0x10005cc8, 8) | ? | — | 12277 | 49640 | 37363 |
| pCVar1 | (unique, 0x10005cd0, 8) | ? | — | 12277 | 49641 | 37364 |
| pCVar1 | (unique, 0x10005ce8, 8) | ? | — | 12282 | 49644 | 37362 |
| pCVar1 | (unique, 0x10005cf0, 8) | ? | — | 12282 | 49645 | 37363 |
| pCVar1 | (unique, 0x10005cf8, 8) | ? | — | 12284 | 49646 | 37362 |
| pCVar1 | (unique, 0x10005d00, 8) | ? | — | 12284 | 49647 | 37363 |
| pCVar1 | (unique, 0x10005d08, 8) | ? | — | 12285 | 49648 | 37363 |
| pCVar1 | (unique, 0x10005d10, 8) | ? | — | 12285 | 49649 | 37364 |
| pCVar1 | (unique, 0x10005d28, 8) | ? | — | 12290 | 49652 | 37362 |
| pCVar1 | (unique, 0x10005d30, 8) | ? | — | 12290 | 49653 | 37363 |
| pCVar1 | (unique, 0x10005d78, 8) | ? | — | 12301 | 49662 | 37361 |
| pCVar1 | (unique, 0x10005d80, 8) | ? | — | 12301 | 49663 | 37362 |
| pCVar1 | (unique, 0x10005d88, 8) | ? | — | 12303 | 49664 | 37361 |
| pCVar1 | (unique, 0x10005d90, 8) | ? | — | 12303 | 49665 | 37362 |
| pCVar1 | (unique, 0x10005de8, 8) | ? | — | 12313 | 49676 | 37363 |
| pCVar1 | (unique, 0x10005df0, 8) | ? | — | 12313 | 49677 | 37364 |
| pCVar1 | (unique, 0x10005df8, 8) | ? | — | 12314 | 49678 | 37364 |
| pCVar1 | (unique, 0x10005e00, 8) | ? | — | 12314 | 49679 | 37365 |
| pCVar1 | (unique, 0x10005e08, 8) | ? | — | 12315 | 49680 | 37365 |
| pCVar1 | (unique, 0x10005e10, 8) | ? | — | 12315 | 49681 | 37366 |
| pCVar1 | (unique, 0x10005e18, 8) | ? | — | 12316 | 49682 | 37366 |
| pCVar1 | (unique, 0x10005e20, 8) | ? | — | 12316 | 49683 | 37367 |
| pCVar1 | (unique, 0x10005e28, 8) | ? | — | 12317 | 49684 | 37367 |
| pCVar1 | (unique, 0x10005e30, 8) | ? | — | 12317 | 49685 | 37368 |
| pCVar1 | (unique, 0x10005e38, 8) | ? | — | 12318 | 49686 | 37368 |
| pCVar1 | (unique, 0x10005e40, 8) | ? | — | 12318 | 49687 | 37369 |
| pCVar1 | (unique, 0x10005e48, 8) | ? | — | 12319 | 49688 | 37369 |
| pCVar1 | (unique, 0x10005e50, 8) | ? | — | 12319 | 49689 | 37370 |
| pCVar1 | (unique, 0x10005e58, 8) | ? | — | 12320 | 49690 | 37370 |
| pCVar1 | (unique, 0x10005e60, 8) | ? | — | 12320 | 49691 | 37371 |
| pCVar1 | (unique, 0x10005e68, 8) | ? | — | 12321 | 49692 | 37371 |
| pCVar1 | (unique, 0x10005e70, 8) | ? | — | 12321 | 49693 | 37372 |
| pCVar1 | (unique, 0x10005e78, 8) | ? | — | 12322 | 49694 | 37372 |
| pCVar1 | (unique, 0x10005e80, 8) | ? | — | 12322 | 49695 | 37373 |
| pCVar1 | (unique, 0x10005e88, 8) | ? | — | 12323 | 49696 | 37373 |
| pCVar1 | (unique, 0x10005e90, 8) | ? | — | 12323 | 49697 | 37374 |
| pCVar1 | (unique, 0x10005e98, 8) | ? | — | 12325 | 49698 | 37373 |
| pCVar1 | (unique, 0x10005ea0, 8) | ? | — | 12325 | 49699 | 37374 |
| pCVar1 | (unique, 0x10005eb8, 8) | ? | — | 12327 | 49702 | 37375 |
| pCVar1 | (unique, 0x10005ec0, 8) | ? | — | 12327 | 49703 | 37376 |
| pCVar1 | (unique, 0x10005ec8, 8) | ? | — | 12328 | 49704 | 37376 |
| pCVar1 | (unique, 0x10005ed0, 8) | ? | — | 12328 | 49705 | 37377 |
| pCVar1 | (unique, 0x10005ed8, 8) | ? | — | 12329 | 49706 | 37377 |
| pCVar1 | (unique, 0x10005ee0, 8) | ? | — | 12329 | 49707 | 37378 |
| pCVar1 | (unique, 0x10005ee8, 8) | ? | — | 12330 | 49708 | 37378 |
| pCVar1 | (unique, 0x10005ef0, 8) | ? | — | 12330 | 49709 | 37379 |
| pCVar1 | (unique, 0x10005ef8, 8) | ? | — | 12331 | 49710 | 37379 |
| pCVar1 | (unique, 0x10005f00, 8) | ? | — | 12331 | 49711 | 37380 |
| pCVar1 | (unique, 0x10005f08, 8) | ? | — | 12332 | 49712 | 37380 |
| pCVar1 | (unique, 0x10005f10, 8) | ? | — | 12332 | 49713 | 37381 |
| pCVar1 | (unique, 0x10005f18, 8) | ? | — | 12333 | 49714 | 37381 |
| pCVar1 | (unique, 0x10005f20, 8) | ? | — | 12333 | 49715 | 37382 |
| pCVar1 | (unique, 0x10005f28, 8) | ? | — | 12334 | 49716 | 37382 |
| pCVar1 | (unique, 0x10005f30, 8) | ? | — | 12334 | 49717 | 37383 |
| pCVar1 | (unique, 0x10005f98, 8) | ? | — | 12341 | 49730 | 37389 |
| pCVar1 | (unique, 0x10005fa0, 8) | ? | — | 12341 | 49731 | 37390 |
| pCVar1 | (unique, 0x10005fa8, 8) | ? | — | 12342 | 49732 | 37390 |
| pCVar1 | (unique, 0x10005fb0, 8) | ? | — | 12342 | 49733 | 37391 |
| pCVar1 | (unique, 0x10005fc8, 8) | ? | — | 12344 | 49736 | 37392 |
| pCVar1 | (unique, 0x10005fd0, 8) | ? | — | 12344 | 49737 | 37393 |
| pCVar1 | (unique, 0x10006008, 8) | ? | — | 12348 | 49744 | 37396 |
| pCVar1 | (unique, 0x10006010, 8) | ? | — | 12348 | 49745 | 37397 |
| pCVar1 | (unique, 0x10006018, 8) | ? | — | 12349 | 49746 | 37397 |
| pCVar1 | (unique, 0x10006020, 8) | ? | — | 12349 | 49747 | 37398 |
| pCVar1 | (unique, 0x10006028, 8) | ? | — | 12350 | 49748 | 37398 |
| pCVar1 | (unique, 0x10006030, 8) | ? | — | 12350 | 49749 | 37399 |
| pCVar1 | (unique, 0x10006038, 8) | ? | — | 12351 | 49750 | 37399 |
| pCVar1 | (unique, 0x10006040, 8) | ? | — | 12351 | 49751 | 37400 |
| pCVar1 | (unique, 0x10006048, 8) | ? | — | 12352 | 49752 | 37400 |
| pCVar1 | (unique, 0x10006050, 8) | ? | — | 12352 | 49753 | 37401 |
| pCVar1 | (unique, 0x10006058, 8) | ? | — | 12353 | 49754 | 37401 |
| pCVar1 | (unique, 0x10006060, 8) | ? | — | 12353 | 49755 | 37402 |
| pCVar1 | (unique, 0x10006068, 8) | ? | — | 12354 | 49756 | 37402 |
| pCVar1 | (unique, 0x10006070, 8) | ? | — | 12354 | 49757 | 37403 |
| pCVar1 | (unique, 0x10006078, 8) | ? | — | 12355 | 49758 | 37403 |
| pCVar1 | (unique, 0x10006080, 8) | ? | — | 12355 | 49759 | 37404 |
| pCVar1 | (unique, 0x10006088, 8) | ? | — | 12356 | 49760 | 37404 |
| pCVar1 | (unique, 0x10006090, 8) | ? | — | 12356 | 49761 | 37405 |
| pCVar1 | (unique, 0x10006098, 8) | ? | — | 12357 | 49762 | 37405 |
| pCVar1 | (unique, 0x100060a0, 8) | ? | — | 12357 | 49763 | 37406 |
| pCVar1 | (unique, 0x100060f8, 8) | ? | — | 12364 | 49774 | 37410 |
| pCVar1 | (unique, 0x10006100, 8) | ? | — | 12364 | 49775 | 37411 |
| pCVar1 | (unique, 0x10006108, 8) | ? | — | 12365 | 49776 | 37411 |
| pCVar1 | (unique, 0x10006110, 8) | ? | — | 12365 | 49777 | 37412 |
| pCVar1 | (unique, 0x10006118, 8) | ? | — | 12366 | 49778 | 37412 |
| pCVar1 | (unique, 0x10006120, 8) | ? | — | 12366 | 49779 | 37413 |
| pCVar1 | (unique, 0x10006128, 8) | ? | — | 12367 | 49780 | 37413 |
| pCVar1 | (unique, 0x10006130, 8) | ? | — | 12367 | 49781 | 37414 |
| pCVar1 | (unique, 0x10006138, 8) | ? | — | 12368 | 49782 | 37414 |
| pCVar1 | (unique, 0x10006140, 8) | ? | — | 12368 | 49783 | 37415 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47147 | 49782 | 2635 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47940 | 49756 | 1816 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47881 | 49758 | 1877 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47085 | 49754 | 2669 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47845 | 49760 | 1915 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47778 | 49762 | 1984 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47427 | 49704 | 2277 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47367 | 49774 | 2407 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47313 | 49776 | 2463 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47258 | 49778 | 2520 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 47204 | 49780 | 2576 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 48683 | 49648 | 965 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 48832 | 49646 | 814 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12312 | 47183 | 34871 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12335 | 48215 | 35880 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12336 | 48176 | 35840 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12337 | 48135 | 35798 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12338 | 48089 | 35751 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12339 | 48054 | 35715 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12340 | 48008 | 35668 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12295 | 47973 | 35678 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12298 | 47917 | 35619 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12293 | 47118 | 34825 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12343 | 47856 | 35513 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12300 | 47811 | 35511 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12358 | 49609 | 37251 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12345 | 47725 | 35380 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12346 | 47673 | 35327 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12326 | 47638 | 35312 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12347 | 47589 | 35242 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12359 | 49584 | 37225 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12361 | 49568 | 37207 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12362 | 49543 | 37181 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12363 | 49527 | 37164 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12286 | 47460 | 35174 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12304 | 47400 | 35096 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12309 | 47349 | 35040 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12310 | 47291 | 34981 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12311 | 47240 | 34929 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12269 | 48797 | 36528 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12279 | 48859 | 36580 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 12276 | 49623 | 37347 |
| pCVar2 | (unique, 0x10005c88, 8) | ? | — | 12269 | 49632 | 37363 |
| pCVar2 | (unique, 0x10005c90, 8) | ? | — | 12269 | 49633 | 37364 |
| pCVar2 | (unique, 0x10005cb8, 8) | ? | — | 12276 | 49638 | 37362 |
| pCVar2 | (unique, 0x10005cc0, 8) | ? | — | 12276 | 49639 | 37363 |
| pCVar2 | (unique, 0x10005cd8, 8) | ? | — | 12279 | 49642 | 37363 |
| pCVar2 | (unique, 0x10005ce0, 8) | ? | — | 12279 | 49643 | 37364 |
| pCVar2 | (unique, 0x10005d18, 8) | ? | — | 12286 | 49650 | 37364 |
| pCVar2 | (unique, 0x10005d20, 8) | ? | — | 12286 | 49651 | 37365 |
| pCVar2 | (unique, 0x10005d38, 8) | ? | — | 12293 | 49654 | 37361 |
| pCVar2 | (unique, 0x10005d40, 8) | ? | — | 12293 | 49655 | 37362 |
| pCVar2 | (unique, 0x10005d48, 8) | ? | — | 12295 | 49656 | 37361 |
| pCVar2 | (unique, 0x10005d50, 8) | ? | — | 12295 | 49657 | 37362 |
| pCVar2 | (unique, 0x10005d58, 8) | ? | — | 12298 | 49658 | 37360 |
| pCVar2 | (unique, 0x10005d60, 8) | ? | — | 12298 | 49659 | 37361 |
| pCVar2 | (unique, 0x10005d68, 8) | ? | — | 12300 | 49660 | 37360 |
| pCVar2 | (unique, 0x10005d70, 8) | ? | — | 12300 | 49661 | 37361 |
| pCVar2 | (unique, 0x10005d98, 8) | ? | — | 12304 | 49666 | 37362 |
| pCVar2 | (unique, 0x10005da0, 8) | ? | — | 12304 | 49667 | 37363 |
| pCVar2 | (unique, 0x10005da8, 8) | ? | — | 12309 | 49668 | 37359 |
| pCVar2 | (unique, 0x10005db0, 8) | ? | — | 12309 | 49669 | 37360 |
| pCVar2 | (unique, 0x10005db8, 8) | ? | — | 12310 | 49670 | 37360 |
| pCVar2 | (unique, 0x10005dc0, 8) | ? | — | 12310 | 49671 | 37361 |
| pCVar2 | (unique, 0x10005dc8, 8) | ? | — | 12311 | 49672 | 37361 |
| pCVar2 | (unique, 0x10005dd0, 8) | ? | — | 12311 | 49673 | 37362 |
| pCVar2 | (unique, 0x10005dd8, 8) | ? | — | 12312 | 49674 | 37362 |
| pCVar2 | (unique, 0x10005de0, 8) | ? | — | 12312 | 49675 | 37363 |
| pCVar2 | (unique, 0x10005ea8, 8) | ? | — | 12326 | 49700 | 37374 |
| pCVar2 | (unique, 0x10005eb0, 8) | ? | — | 12326 | 49701 | 37375 |
| pCVar2 | (unique, 0x10005f38, 8) | ? | — | 12335 | 49718 | 37383 |
| pCVar2 | (unique, 0x10005f40, 8) | ? | — | 12335 | 49719 | 37384 |
| pCVar2 | (unique, 0x10005f48, 8) | ? | — | 12336 | 49720 | 37384 |
| pCVar2 | (unique, 0x10005f50, 8) | ? | — | 12336 | 49721 | 37385 |
| pCVar2 | (unique, 0x10005f58, 8) | ? | — | 12337 | 49722 | 37385 |
| pCVar2 | (unique, 0x10005f60, 8) | ? | — | 12337 | 49723 | 37386 |
| pCVar2 | (unique, 0x10005f68, 8) | ? | — | 12338 | 49724 | 37386 |
| pCVar2 | (unique, 0x10005f70, 8) | ? | — | 12338 | 49725 | 37387 |
| pCVar2 | (unique, 0x10005f78, 8) | ? | — | 12339 | 49726 | 37387 |
| pCVar2 | (unique, 0x10005f80, 8) | ? | — | 12339 | 49727 | 37388 |
| pCVar2 | (unique, 0x10005f88, 8) | ? | — | 12340 | 49728 | 37388 |
| pCVar2 | (unique, 0x10005f90, 8) | ? | — | 12340 | 49729 | 37389 |
| pCVar2 | (unique, 0x10005fb8, 8) | ? | — | 12343 | 49734 | 37391 |
| pCVar2 | (unique, 0x10005fc0, 8) | ? | — | 12343 | 49735 | 37392 |
| pCVar2 | (unique, 0x10005fd8, 8) | ? | — | 12345 | 49738 | 37393 |
| pCVar2 | (unique, 0x10005fe0, 8) | ? | — | 12345 | 49739 | 37394 |
| pCVar2 | (unique, 0x10005fe8, 8) | ? | — | 12346 | 49740 | 37394 |
| pCVar2 | (unique, 0x10005ff0, 8) | ? | — | 12346 | 49741 | 37395 |
| pCVar2 | (unique, 0x10005ff8, 8) | ? | — | 12347 | 49742 | 37395 |
| pCVar2 | (unique, 0x10006000, 8) | ? | — | 12347 | 49743 | 37396 |
| pCVar2 | (unique, 0x100060a8, 8) | ? | — | 12358 | 49764 | 37406 |
| pCVar2 | (unique, 0x100060b0, 8) | ? | — | 12358 | 49765 | 37407 |
| pCVar2 | (unique, 0x100060b8, 8) | ? | — | 12359 | 49766 | 37407 |
| pCVar2 | (unique, 0x100060c0, 8) | ? | — | 12359 | 49767 | 37408 |
| pCVar2 | (unique, 0x100060c8, 8) | ? | — | 12361 | 49768 | 37407 |
| pCVar2 | (unique, 0x100060d0, 8) | ? | — | 12361 | 49769 | 37408 |
| pCVar2 | (unique, 0x100060d8, 8) | ? | — | 12362 | 49770 | 37408 |
| pCVar2 | (unique, 0x100060e0, 8) | ? | — | 12362 | 49771 | 37409 |
| pCVar2 | (unique, 0x100060e8, 8) | ? | — | 12363 | 49772 | 37409 |
| pCVar2 | (unique, 0x100060f0, 8) | ? | — | 12363 | 49773 | 37410 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 12271 | 50028 | 37757 |
| puVar3 | (unique, 0x10005c98, 8) | ? | — | 12271 | 49634 | 37363 |
| puVar3 | (unique, 0x10005ca0, 8) | ? | — | 12271 | 49635 | 37364 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 3801 | 3848 | 47 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 678 | 683 | 5 |
| local_98 | (unique, 0x1000521a, 4) | ? | — | 40397 | 49096 | 8699 |
| local_98 | (unique, 0x1000587f, 4) | ? | — | 40307 | 49393 | 9086 |
| local_98 | (unique, 0x100058ff, 4) | ? | — | 40363 | 49442 | 9079 |
| local_98 | (unique, 0x10006164, 4) | ? | — | 40318 | 49791 | 9473 |
| local_98 | (register, 0x5000, 4) | ? | — | 10688 | 40297 | 29609 |
| local_98 | (register, 0x5000, 4) | ? | — | 10692 | 40273 | 29581 |
| local_98 | (register, 0x5000, 4) | ? | — | 10684 | 40218 | 29534 |
| local_98 | (register, 0x5000, 4) | ? | — | 10696 | 40208 | 29512 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40171 | 40417 | 246 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40171 | 40418 | 247 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40172 | 40418 | 246 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40417 | 40418 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40173 | 40417 | 244 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40173 | 40415 | 242 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40174 | 40414 | 240 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40414 | 40415 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40415 | 40416 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40175 | 49393 | 9218 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40213 | 40214 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40214 | 40215 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40215 | 40216 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40216 | 40363 | 147 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40175 | 40176 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40176 | 40177 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40177 | 40178 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40178 | 40394 | 216 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40299 | 40300 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40300 | 40301 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40301 | 40302 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40302 | 40402 | 100 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40303 | 40304 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40304 | 40402 | 98 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40402 | 40403 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40280 | 40281 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40281 | 40282 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40282 | 40283 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40283 | 40284 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40274 | 40275 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40275 | 40276 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40276 | 40277 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40277 | 40404 | 127 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40278 | 40279 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40279 | 40404 | 125 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40403 | 40404 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40262 | 40263 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40263 | 40264 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40264 | 40265 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40265 | 40266 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40244 | 40363 | 119 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40245 | 40363 | 118 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40246 | 40247 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40247 | 40389 | 142 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40248 | 40249 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40249 | 40389 | 140 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40252 | 40389 | 137 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40252 | 40384 | 132 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40253 | 40383 | 130 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40242 | 40364 | 122 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40237 | 40411 | 174 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40238 | 40411 | 173 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40239 | 40412 | 173 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40236 | 40364 | 128 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40364 | 49393 | 9029 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40234 | 40235 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40235 | 40397 | 162 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40224 | 40225 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40225 | 40226 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40226 | 40227 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40227 | 40406 | 179 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40228 | 40406 | 178 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40229 | 40406 | 177 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40229 | 40376 | 147 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40230 | 40376 | 146 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40231 | 40376 | 145 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40232 | 40376 | 144 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40233 | 40376 | 143 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40233 | 40394 | 161 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40219 | 40220 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40220 | 40221 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40221 | 40409 | 188 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40222 | 40223 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40223 | 40409 | 186 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40397 | 40409 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40209 | 40210 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40210 | 40211 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40211 | 40212 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40212 | 40403 | 191 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40305 | 40403 | 98 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40305 | 40397 | 92 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40180 | 40181 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40181 | 40182 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40182 | 40183 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40183 | 40184 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40179 | 40397 | 218 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40218 | 40394 | 176 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40297 | 40400 | 103 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40273 | 40400 | 127 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40400 | 49442 | 9042 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40243 | 40405 | 162 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40241 | 40405 | 164 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40394 | 40405 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40208 | 40377 | 169 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40284 | 40382 | 98 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40285 | 40286 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40286 | 40382 | 96 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40287 | 40382 | 95 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40288 | 40382 | 94 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40288 | 40387 | 99 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40289 | 40388 | 99 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40266 | 40392 | 126 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40267 | 40393 | 126 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40184 | 40395 | 211 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40185 | 40396 | 211 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40394 | 49393 | 8999 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40387 | 40388 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40290 | 40388 | 98 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40290 | 40381 | 91 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40291 | 40292 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40292 | 40381 | 89 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40293 | 40380 | 87 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40392 | 40393 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40268 | 40393 | 125 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40268 | 40381 | 113 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40269 | 40270 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40270 | 40381 | 111 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40271 | 40380 | 109 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40380 | 40399 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40294 | 40399 | 105 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40399 | 49442 | 9043 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40395 | 40396 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40186 | 40396 | 210 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40186 | 40390 | 204 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40187 | 40188 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40188 | 40391 | 203 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40205 | 40391 | 186 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40205 | 40206 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40206 | 40377 | 171 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40377 | 49096 | 8719 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40239 | 49393 | 9154 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40412 | 40413 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40240 | 40413 | 173 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40240 | 49393 | 9153 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40189 | 40391 | 202 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40189 | 40368 | 179 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40190 | 40367 | 177 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40191 | 40368 | 177 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40192 | 40368 | 176 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40192 | 40193 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40193 | 40194 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40194 | 40195 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40195 | 40196 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40196 | 40197 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40197 | 40198 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40198 | 40199 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40199 | 40200 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40200 | 40201 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40201 | 40202 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40202 | 40203 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40203 | 40204 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40204 | 40367 | 163 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40367 | 49096 | 8729 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40298 | 40398 | 100 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40298 | 40397 | 99 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40306 | 40397 | 91 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40306 | 40363 | 57 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40363 | 49393 | 9030 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40307 | 40379 | 72 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40308 | 40379 | 71 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40309 | 40379 | 70 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40310 | 40379 | 69 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40311 | 40408 | 97 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40311 | 40408 | 97 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40312 | 40408 | 96 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40313 | 40410 | 97 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40313 | 40410 | 97 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40314 | 40315 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40315 | 40410 | 95 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40316 | 40410 | 94 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40361 | 40362 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40316 | 40362 | 46 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40317 | 40317 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40318 | 40386 | 68 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40319 | 40320 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40320 | 40386 | 66 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40321 | 40386 | 65 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40321 | 40322 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40322 | 40359 | 37 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40323 | 40359 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40324 | 40325 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40325 | 40359 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40326 | 40327 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40327 | 40328 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40328 | 40329 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40329 | 40359 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40330 | 40331 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40331 | 50010 | 9679 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40332 | 40359 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40333 | 40359 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40334 | 40335 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40335 | 40336 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40336 | 40337 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40337 | 40338 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40338 | 40359 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40339 | 50014 | 9675 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40339 | 40362 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40340 | 40362 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40341 | 40360 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40342 | 40343 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40343 | 40360 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40360 | 40362 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40344 | 40407 | 63 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40344 | 40407 | 63 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40345 | 40407 | 62 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40345 | 40401 | 56 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40346 | 40401 | 55 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40346 | 40347 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40347 | 40350 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40350 | 40351 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40351 | 40373 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40352 | 40353 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40353 | 40374 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40373 | 40374 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40354 | 40374 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40354 | 40355 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40355 | 40372 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40358 | 40371 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40358 | 40358 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40348 | 40349 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40349 | 40372 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 40356 | 40372 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | 0x4a70a4 | INT_AND@0x4a70a4 |
| bVar5 | (unique, 0x4a100, 1) | 0x4a84b0 | INT_AND@0x4a84b0 |
| bVar5 | (unique, 0x4a100, 1) | 0x4a8030 | INT_AND@0x4a8030 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a70c8 | PTRSUB@0x4a70cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a70e8 | PTRSUB@0x4a70ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7108 | PTRSUB@0x4a710c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7ee4 | PTRSUB@0x4a7eec, PTRSUB@0x4a7eec |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7e64 | PTRSUB@0x4a7e68, PTRSUB@0x4a7e68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7df4 | PTRSUB@0x4a7df8, PTRSUB@0x4a7df8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7d90 | PTRSUB@0x4a7d98, PTRSUB@0x4a7d98 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7d20 | PTRSUB@0x4a7d24, PTRSUB@0x4a7d24 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7cbc | PTRSUB@0x4a7cc4, PTRSUB@0x4a7cc4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7bfc | PTRSUB@0x4a7c00 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7c1c | PTRSUB@0x4a7c20 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7c3c | PTRSUB@0x4a7c40 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7b34 | PTRSUB@0x4a7b38 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7b54 | PTRSUB@0x4a7b58 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7b74 | PTRSUB@0x4a7b78 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a6ff8 | PTRSUB@0x4a6ffc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7018 | PTRSUB@0x4a701c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7038 | PTRSUB@0x4a703c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7a80 | PTRSUB@0x4a7a84 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a795c | PTRSUB@0x4a7960 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a797c | PTRSUB@0x4a7980 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a799c | PTRSUB@0x4a79a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a785c | PTRSUB@0x4a7860, PTRSUB@0x4a7860 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a77d0 | PTRSUB@0x4a77d8, PTRSUB@0x4a77d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a775c | PTRSUB@0x4a7760, PTRSUB@0x4a7760 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a76d8 | PTRSUB@0x4a76e0, PTRSUB@0x4a76e0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7490 | PTRSUB@0x4a7494 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a74ac | PTRSUB@0x4a74b0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a74e8 | PTRSUB@0x4a74ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a73b8 | PTRSUB@0x4a73bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a73d8 | PTRSUB@0x4a73dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a73f8 | PTRSUB@0x4a73fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a72ec | PTRSUB@0x4a72f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a730c | PTRSUB@0x4a7310 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a732c | PTRSUB@0x4a7330 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7240 | PTRSUB@0x4a7244 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7260 | PTRSUB@0x4a7264 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7280 | PTRSUB@0x4a7284 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7174 | PTRSUB@0x4a7178 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a7194 | PTRSUB@0x4a7198 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a71b4 | PTRSUB@0x4a71b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a8a44 | PTRSUB@0x4a8a48 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a8a68 | PTRSUB@0x4a8a6c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a8ad8 | PTRSUB@0x4a8adc, PTRSUB@0x4a8adc, PTRSUB@0x4a8ae0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a8b3c | PTRSUB@0x4a8b40, PTRSUB@0x4a8b40, PTRSUB@0x4a8b44 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a8d74 | PTRSUB@0x4a8d78, PTRSUB@0x4a8d78, PTRSUB@0x4a8d7c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7128 | PTRSUB@0x4a712c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7ed8 | PTRSUB@0x4a7ee8, PTRSUB@0x4a7ee8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7e58 | PTRSUB@0x4a7e6c, PTRSUB@0x4a7e6c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7de8 | PTRSUB@0x4a7dfc, PTRSUB@0x4a7dfc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7d84 | PTRSUB@0x4a7d94, PTRSUB@0x4a7d94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7d14 | PTRSUB@0x4a7d28, PTRSUB@0x4a7d28 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7cb0 | PTRSUB@0x4a7cc0, PTRSUB@0x4a7cc0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7c5c | PTRSUB@0x4a7c60 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7b94 | PTRSUB@0x4a7b98 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7054 | PTRSUB@0x4a7058 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7aa4 | PTRSUB@0x4a7aa8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a79b8 | PTRSUB@0x4a79bc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7910 | PTRSUB@0x4a7914, PTRSUB@0x4a7914 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7850 | PTRSUB@0x4a7864, PTRSUB@0x4a7864 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a77c4 | PTRSUB@0x4a77d4, PTRSUB@0x4a77d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7750 | PTRSUB@0x4a7764, PTRSUB@0x4a7764 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a76cc | PTRSUB@0x4a76dc, PTRSUB@0x4a76dc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7668 | PTRSUB@0x4a766c, PTRSUB@0x4a766c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7620 | PTRSUB@0x4a7624, PTRSUB@0x4a7624 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a75d4 | PTRSUB@0x4a75d8, PTRSUB@0x4a75d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a758c | PTRSUB@0x4a7590, PTRSUB@0x4a7590 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7504 | PTRSUB@0x4a7508 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a7414 | PTRSUB@0x4a7418 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a734c | PTRSUB@0x4a7350 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a729c | PTRSUB@0x4a72a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a71d4 | PTRSUB@0x4a71d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a8c68 | PTRSUB@0x4a8c6c, PTRSUB@0x4a8c6c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a8dcc | PTRSUB@0x4a8dd0, PTRSUB@0x4a8dd0, PTRSUB@0x4a8dd4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a90cc | PTRSUB@0x4a90dc, PTRSUB@0x4a90dc, PTRSUB@0x4a90e4 |
| puVar3 | (unique, 0x3b500, 8) | 0x4a90d8 | PTRADD@0x4a90e0, CAST@0x4a90e8 |
| local_98 | (unique, 0x1000521a, 4) | 0x4a84b0 | MULTIEQUAL@0x4a86b8, MULTIEQUAL@0x4a86c0 |
| local_98 | (unique, 0x1000587f, 4) | 0x4a70a4 | INDIRECT@0x4a86d4, MULTIEQUAL@0x4a8704 |
| local_98 | (unique, 0x100058ff, 4) | 0x4a8030 | MULTIEQUAL@0x4a86b8, MULTIEQUAL@0x4a86c8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a6e54 | MULTIEQUAL@0x4a6e78 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a6e78 | INDIRECT@0x4a6eac, MULTIEQUAL@0x4a6f88, MULTIEQUAL@0x4a6f88, MULTIEQUAL@0x4a6f88 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a6f80 | MULTIEQUAL@0x4a6f84 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a6f84 | MULTIEQUAL@0x4a6f88 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a6f88 | INDIRECT@0x4a70b0, INDIRECT@0x4a7f2c, INDIRECT@0x4a7be4, INDIRECT@0x4a7b1c, INDIRECT@0x... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a721c | MULTIEQUAL@0x4a7bbc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7394 | MULTIEQUAL@0x4a7bbc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7524 | INDIRECT@0x4a7528 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7734 | INDIRECT@0x4a84cc, MULTIEQUAL@0x4a8590 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7820 | MULTIEQUAL@0x4a70a4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a79f0 | INDIRECT@0x4a7a04, MULTIEQUAL@0x4a7a4c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7a4c | INDIRECT@0x4a7a50 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7b0c | MULTIEQUAL@0x4a86c0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a7bbc | INDIRECT@0x4a7bc4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a801c | MULTIEQUAL@0x4a8030 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a80cc | MULTIEQUAL@0x4a8304, MULTIEQUAL@0x4a8304 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a81b0 | INDIRECT@0x4a81b8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8304 | MULTIEQUAL@0x4a70a4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8314 | MULTIEQUAL@0x4a8318 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8318 | INDIRECT@0x4a8320 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8360 | MULTIEQUAL@0x4a8364 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8364 | INDIRECT@0x4a836c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a83a8 | MULTIEQUAL@0x4a83cc, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a83cc | INDIRECT@0x4a9180, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a83d4 | MULTIEQUAL@0x4a8030 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a840c | MULTIEQUAL@0x4a8410 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8410 | INDIRECT@0x4a8424 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8460 | INDIRECT@0x4a8478, MULTIEQUAL@0x4a85a8, MULTIEQUAL@0x4a85a8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a84a4 | MULTIEQUAL@0x4a84b0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8590 | MULTIEQUAL@0x4a8594 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8594 | INDIRECT@0x4a8598 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a85a8 | INDIRECT@0x4a85d4, MULTIEQUAL@0x4a8600, MULTIEQUAL@0x4a86b0, MULTIEQUAL@0x4a86b0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8600 | INDIRECT@0x4a8604 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a86b0 | MULTIEQUAL@0x4a84b0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a86b8 | INDIRECT@0x4a86bc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a86c0 | INDIRECT@0x4a86c4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a86c8 | MULTIEQUAL@0x4a70a4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8704 | INDIRECT@0x4a933c, MULTIEQUAL@0x4a875c, MULTIEQUAL@0x4a875c, MULTIEQUAL@0x4a875c, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a875c | INDIRECT@0x4a87b4, MULTIEQUAL@0x4a87e0, MULTIEQUAL@0x4a87e0, MULTIEQUAL@0x4a87e0, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a87e0 | INDIRECT@0x4a8800, MULTIEQUAL@0x4a8828, MULTIEQUAL@0x4a8828 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8828 | INDIRECT@0x4a889c, MULTIEQUAL@0x4a8858, MULTIEQUAL@0x4a8e78, MULTIEQUAL@0x4a8e78, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8858 | MULTIEQUAL@0x4a8e78 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8970 | INDIRECT@0x4a897c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8cfc | CAST@0x4a8d18, INDIRECT@0x4a8d30, MULTIEQUAL@0x4a8e78 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8e04 | MULTIEQUAL@0x4a8858, MULTIEQUAL@0x4a8e78 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8e78 | INDIRECT@0x4a8e80, MULTIEQUAL@0x4a8ea0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8ea0 | INDIRECT@0x4a8eb0, MULTIEQUAL@0x4a8ebc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8ebc | INDIRECT@0x4a8f08 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8f64 | MULTIEQUAL@0x4a8f68 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8f68 | INDIRECT@0x4a8f70 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8f84 | INDIRECT@0x4a8f88 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a8fb4 | INDIRECT@0x4a8fbc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a93cc | MULTIEQUAL@0x4a93d0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a93d0 | INDIRECT@0x4a93f4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a9438 | MULTIEQUAL@0x4a94b0, MULTIEQUAL@0x4a94b0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a94b0 | MULTIEQUAL@0x4a70a4 |
| local_a8 | (unique, 0x1000520e, 4) | 0x4a84b0 | MULTIEQUAL@0x4a86b8, MULTIEQUAL@0x4a86c0 |
| local_a8 | (unique, 0x10005873, 4) | 0x4a70a4 | INDIRECT@0x4a86d4, MULTIEQUAL@0x4a8704 |
| local_a8 | (unique, 0x100058f3, 4) | 0x4a8030 | MULTIEQUAL@0x4a86b8, MULTIEQUAL@0x4a86c8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a6e54 | MULTIEQUAL@0x4a6e78 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a6e78 | INDIRECT@0x4a6eac, MULTIEQUAL@0x4a6f88, MULTIEQUAL@0x4a6f88, MULTIEQUAL@0x4a6f88 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a6f80 | MULTIEQUAL@0x4a6f84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a6f84 | MULTIEQUAL@0x4a6f88 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a6f88 | INDIRECT@0x4a70b0, INDIRECT@0x4a7f2c, INDIRECT@0x4a7be4, INDIRECT@0x4a7b1c, INDIRECT@0x... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a721c | MULTIEQUAL@0x4a7bbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7394 | MULTIEQUAL@0x4a7bbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7524 | INDIRECT@0x4a7528 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7734 | INDIRECT@0x4a84cc, MULTIEQUAL@0x4a8590 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7820 | MULTIEQUAL@0x4a70a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a79f0 | INDIRECT@0x4a7a04, MULTIEQUAL@0x4a7a4c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7a4c | INDIRECT@0x4a7a50 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7b0c | MULTIEQUAL@0x4a86c0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a7bbc | INDIRECT@0x4a7bc4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a801c | MULTIEQUAL@0x4a8030 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a80cc | MULTIEQUAL@0x4a8304, MULTIEQUAL@0x4a8304 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a81b0 | INDIRECT@0x4a81b8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8304 | MULTIEQUAL@0x4a70a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8314 | MULTIEQUAL@0x4a8318 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8318 | INDIRECT@0x4a8320 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8360 | MULTIEQUAL@0x4a8364 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8364 | INDIRECT@0x4a836c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a83a8 | MULTIEQUAL@0x4a83cc, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a83cc | INDIRECT@0x4a9180, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a83d4 | MULTIEQUAL@0x4a8030 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a840c | MULTIEQUAL@0x4a8410 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8410 | INDIRECT@0x4a8424 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8460 | INDIRECT@0x4a8478, MULTIEQUAL@0x4a85a8, MULTIEQUAL@0x4a85a8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a84a4 | MULTIEQUAL@0x4a84b0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8590 | MULTIEQUAL@0x4a8594 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8594 | INDIRECT@0x4a8598 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a85a8 | INDIRECT@0x4a85d4, MULTIEQUAL@0x4a8600, MULTIEQUAL@0x4a86b0, MULTIEQUAL@0x4a86b0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8600 | INDIRECT@0x4a8604 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a86b0 | MULTIEQUAL@0x4a84b0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a86b8 | INDIRECT@0x4a86bc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a86c0 | INDIRECT@0x4a86c4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a86c8 | MULTIEQUAL@0x4a70a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8704 | INDIRECT@0x4a933c, MULTIEQUAL@0x4a875c, MULTIEQUAL@0x4a875c, MULTIEQUAL@0x4a875c, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a875c | INDIRECT@0x4a87b4, MULTIEQUAL@0x4a87e0, MULTIEQUAL@0x4a87e0, MULTIEQUAL@0x4a87e0, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a87e0 | INDIRECT@0x4a8800, MULTIEQUAL@0x4a8828, MULTIEQUAL@0x4a8828 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8828 | INDIRECT@0x4a889c, MULTIEQUAL@0x4a8858, MULTIEQUAL@0x4a8e78, MULTIEQUAL@0x4a8e78, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8858 | MULTIEQUAL@0x4a8e78 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8cfc | FLOAT_MULT@0x4a8d18, INDIRECT@0x4a8d30, MULTIEQUAL@0x4a8e78 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8e04 | MULTIEQUAL@0x4a8858, MULTIEQUAL@0x4a8e78 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8e78 | INDIRECT@0x4a8e80, MULTIEQUAL@0x4a8ea0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8ea0 | INDIRECT@0x4a8eb0, MULTIEQUAL@0x4a8ebc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8ebc | INDIRECT@0x4a8f08 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8f64 | MULTIEQUAL@0x4a8f68 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8f68 | INDIRECT@0x4a8f70 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8f84 | INDIRECT@0x4a8f88 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a8fb4 | INDIRECT@0x4a8fbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a93cc | MULTIEQUAL@0x4a93d0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a93d0 | INDIRECT@0x4a93f4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a9438 | MULTIEQUAL@0x4a94b0, MULTIEQUAL@0x4a94b0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4a94b0 | MULTIEQUAL@0x4a70a4 |
| local_90 | (unique, 0x10005222, 4) | 0x4a84b0 | MULTIEQUAL@0x4a86b8, MULTIEQUAL@0x4a86c0 |
| local_90 | (unique, 0x10005887, 4) | 0x4a70a4 | INDIRECT@0x4a86d4, MULTIEQUAL@0x4a8704 |
| local_90 | (unique, 0x10005907, 4) | 0x4a8030 | MULTIEQUAL@0x4a86b8, MULTIEQUAL@0x4a86c8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a6e54 | MULTIEQUAL@0x4a6e78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a6e78 | INDIRECT@0x4a6eac, MULTIEQUAL@0x4a6f88, MULTIEQUAL@0x4a6f88, MULTIEQUAL@0x4a6f88 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a6f80 | MULTIEQUAL@0x4a6f84 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a6f84 | MULTIEQUAL@0x4a6f88 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a6f88 | INDIRECT@0x4a70b0, INDIRECT@0x4a7f2c, INDIRECT@0x4a7be4, INDIRECT@0x4a7b1c, INDIRECT@0x... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a721c | MULTIEQUAL@0x4a7bbc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7394 | MULTIEQUAL@0x4a7bbc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7524 | INDIRECT@0x4a7528 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7734 | INDIRECT@0x4a84cc, MULTIEQUAL@0x4a8590 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7820 | MULTIEQUAL@0x4a70a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a79f0 | INDIRECT@0x4a7a04, MULTIEQUAL@0x4a7a4c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7a4c | INDIRECT@0x4a7a50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7b0c | MULTIEQUAL@0x4a86c0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a7bbc | INDIRECT@0x4a7bc4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a801c | MULTIEQUAL@0x4a8030 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a80cc | MULTIEQUAL@0x4a8304, MULTIEQUAL@0x4a8304 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a81b0 | INDIRECT@0x4a81b8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8304 | MULTIEQUAL@0x4a70a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8314 | MULTIEQUAL@0x4a8318 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8318 | INDIRECT@0x4a8320 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8360 | MULTIEQUAL@0x4a8364 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8364 | INDIRECT@0x4a836c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a83a8 | MULTIEQUAL@0x4a83cc, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a83cc | INDIRECT@0x4a9180, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4, MULTIEQUAL@0x4a83d4, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a83d4 | MULTIEQUAL@0x4a8030 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a840c | MULTIEQUAL@0x4a8410 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8410 | INDIRECT@0x4a8424 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8460 | INDIRECT@0x4a8478, MULTIEQUAL@0x4a85a8, MULTIEQUAL@0x4a85a8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a84a4 | MULTIEQUAL@0x4a84b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8590 | MULTIEQUAL@0x4a8594 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8594 | INDIRECT@0x4a8598 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a85a8 | INDIRECT@0x4a85d4, MULTIEQUAL@0x4a8600, MULTIEQUAL@0x4a86b0, MULTIEQUAL@0x4a86b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8600 | INDIRECT@0x4a8604 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a86b0 | MULTIEQUAL@0x4a84b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a86b8 | INDIRECT@0x4a86bc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a86c0 | INDIRECT@0x4a86c4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a86c8 | MULTIEQUAL@0x4a70a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8704 | INDIRECT@0x4a933c, MULTIEQUAL@0x4a875c, MULTIEQUAL@0x4a875c, MULTIEQUAL@0x4a875c, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a875c | INDIRECT@0x4a87b4, MULTIEQUAL@0x4a87e0, MULTIEQUAL@0x4a87e0, MULTIEQUAL@0x4a87e0, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a87e0 | INDIRECT@0x4a8800, MULTIEQUAL@0x4a8828, MULTIEQUAL@0x4a8828 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8828 | INDIRECT@0x4a889c, MULTIEQUAL@0x4a8858, MULTIEQUAL@0x4a8e78, MULTIEQUAL@0x4a8e78, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8858 | MULTIEQUAL@0x4a8e78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8970 | INDIRECT@0x4a897c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8cfc | FLOAT_MULT@0x4a8d14, INDIRECT@0x4a8d30, MULTIEQUAL@0x4a8e78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8e04 | MULTIEQUAL@0x4a8858, MULTIEQUAL@0x4a8e78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8e78 | INDIRECT@0x4a8e80, MULTIEQUAL@0x4a8ea0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8ea0 | INDIRECT@0x4a8eb0, MULTIEQUAL@0x4a8ebc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8ebc | INDIRECT@0x4a8f08 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8f64 | MULTIEQUAL@0x4a8f68 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8f68 | INDIRECT@0x4a8f70 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8f84 | INDIRECT@0x4a8f88 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a8fb4 | INDIRECT@0x4a8fbc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a93cc | MULTIEQUAL@0x4a93d0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a93d0 | INDIRECT@0x4a93f4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a9438 | MULTIEQUAL@0x4a94b0, MULTIEQUAL@0x4a94b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a94b0 | MULTIEQUAL@0x4a70a4 |
| iVar14 | (unique, 0x3b200, 4) | 0x4a81a4 | INT_ADD@0x4a81a8 |
| iVar14 | (register, 0x4058, 4) | 0x4a91c4 | INT_SLESS@0x4a91d0 |
| iVar14 | (register, 0x4058, 4) | 0x4a92d0 | INT_ADD@0x4a92d4 |
| iVar14 | (register, 0x4088, 4) | 0x4a907c | INT_SUB@0x4a907c, INT_SEXT@0x4a9080, INT_SEXT@0x4a9084 |
| bVar9 | (unique, 0x100010a5, 1) | 0x4a8f68 | CBRANCH@0x4a8f80 |
| bVar11 | (unique, 0x10000d9f, 1) | 0x4a8fb4 | BOOL_NEGATE@0x4a8fb4 |
| bVar11 | (register, 0x102, 1) | 0x4a9438 | CBRANCH@0x4a9438 |
| UVar12 | (register, 0x4000, 1) | 0x4a80cc | INT_NOTEQUAL@0x4a80c4 |
| UVar12 | (register, 0x4040, 1) | 0x4a6f84 | STORE@0x4a6f84 |
| UVar12 | (register, 0x4040, 1) | 0x4a93d0 | STORE@0x4a93d4 |
| iVar35 | (register, 0x4078, 4) | 0x4a9088 | INT_2COMP@0x4a9128, INT_EQUAL@0x4a9130, INT_ADD@0x4a9110 |
| puVar36 | (register, 0x4080, 8) | 0x4a9088 | LOAD@0x4a9088, PTRADD@0x4a9114 |
| IVar38 | (unique, 0x3b200, 1) | 0x4a9430 | MULTIEQUAL@0x4a9438 |
| IVar38 | (register, 0x4040, 1) | 0x4a9438 | COPY@0x4a9438 |
| IVar38 | (register, 0x40a0, 1) | 0x4a94b0 | STORE@0x4a94b4 |
| IVar32 | (unique, 0x3b200, 1) | 0x4a942c | MULTIEQUAL@0x4a9438 |
| IVar32 | (unique, 0x3b200, 1) | 0x4a8e5c | STORE@0x4a8e60 |
| IVar32 | (register, 0x4040, 1) | 0x4a8590 | STORE@0x4a8590 |
| IVar32 | (register, 0x4040, 1) | 0x4a7bbc | STORE@0x4a7bc0 |
| IVar32 | (register, 0x4048, 1) | 0x4a9438 | COPY@0x4a9438 |
| IVar32 | (register, 0x4048, 1) | 0x4a801c | STORE@0x4a8020 |
| IVar32 | (register, 0x4050, 1) | 0x4a92d0 | STORE@0x4a92dc |
| IVar32 | (register, 0x4050, 1) | 0x4a92c0 | MULTIEQUAL@0x4a92d0 |
| bVar34 | (register, 0x4058, 1) | 0x4a91fc | STORE@0x4a9200, INT_EQUAL@0x4a9230, INT_EQUAL@0x4a9238, INT_NOTEQUAL@0x4a9240 |
| lVar27 | (register, 0x4088, 8) | 0x4a9088 | PTRADD@0x4a9094, PTRADD@0x4a90a0, INT_ADD@0x4a90b8, INT_ADD@0x4a90c0, INT_ADD@0x4a911c |
| CVar30 | (register, 0x4040, 8) | 0x4a84a4 | CAST@0x4a84a4 |
| CVar30 | (register, 0x4040, 8) | 0x4a7820 | STORE@0x4a7820 |
| CVar30 | (register, 0x4040, 8) | 0x4a801c | CAST@0x4a801c |
| cVar23 | (register, 0x4040, 1) | 0x4a8304 | STORE@0x4a8304 |
| cVar23 | (register, 0x4040, 1) | 0x4a80cc | INT_ADD@0x4a80cc, MULTIEQUAL@0x4a8304 |
| UVar24 | (register, 0x4040, 4) | 0x4a8858 | STORE@0x4a8858 |
| iVar26 | (unique, 0x3c500, 4) | 0x4a9148 | SUBPIECE@0x4a914c |
| iVar26 | (register, 0x4040, 4) | 0x4a913c | INT_SUB@0x4a9140 |
| iVar26 | (register, 0x4040, 4) | 0x4a907c | INT_ADD@0x4a912c, MULTIEQUAL@0x4a913c |
| fVar51 | (unique, 0x10005307, 4) | 0x4a8ca8 | FLOAT_LESS@0x4a8ca4, FLOAT_ADD@0x4a8cb4, MULTIEQUAL@0x4a8ccc |
| fVar51 | (unique, 0x10005318, 4) | 0x4a8ccc | FLOAT_LESS@0x4a8ccc, FLOAT_ADD@0x4a8cd8, CALLOTHER@0x4a8cf4 |
| fVar51 | (register, 0x5000, 4) | 0x4a6f80 | TRUNC@0x4a6f80 |
| fVar51 | (register, 0x5000, 4) | 0x4a93cc | TRUNC@0x4a93cc |
| fVar51 | (register, 0x5000, 4) | 0x4a8ef8 | STORE@0x4a8efc |
| fVar51 | (register, 0x5000, 4) | 0x4a8ebc | FLOAT_SUB@0x4a8ed4, FLOAT_LESSEQUAL@0x4a8ef0, MULTIEQUAL@0x4a8ef8 |
| fVar51 | (register, 0x5040, 4) | 0x4a6f78 | FLOAT_MULT@0x4a6f7c |
| fVar51 | (register, 0x5040, 4) | 0x4a93c4 | FLOAT_MULT@0x4a93c8 |
| fVar51 | (register, 0x5100, 4) | 0x4a83cc | FLOAT_LESS@0x4a9174, FLOAT_LESS@0x4a83f0 |
| fVar51 | (register, 0x5100, 4) | 0x4a83a8 | MULTIEQUAL@0x4a83cc |
| fVar51 | (register, 0x5120, 4) | 0x4a8970 | COPY@0x4a897c |
| fVar40 | (register, 0x5020, 4) | 0x4a83a8 | FLOAT_MULT@0x4a83ac, FLOAT_MULT@0x4a83ac |
| fVar67 | (register, 0x5000, 4) | 0x4a8e04 | FLOAT_MULT@0x4a8e38 |
| fVar67 | (register, 0x5060, 4) | 0x4a83a8 | FLOAT_LESSEQUAL@0x4a83b8 |
| fVar69 | (register, 0x5020, 4) | 0x4a8e04 | FLOAT_MULT@0x4a8e3c |
| fVar63 | (register, 0x5000, 4) | 0x4a8ef4 | FLOAT_ADD@0x4a8ef4 |
| fVar63 | (register, 0x5040, 4) | 0x4a83a8 | FLOAT_MULT@0x4a83b0, FLOAT_MULT@0x4a83b0 |
| fVar63 | (register, 0x5160, 4) | 0x4a8e04 | FLOAT_MULT@0x4a8e30 |
| fVar57 | (register, 0x5000, 4) | 0x4a80d8 | FLOAT_LESSEQUAL@0x4a80e0 |
| fVar57 | (register, 0x5000, 4) | 0x4a74c8 | FLOAT_LESSEQUAL@0x4a74cc |
| fVar57 | (register, 0x5000, 4) | 0x4a751c | FLOAT_LESSEQUAL@0x4a7520 |
| fVar57 | (register, 0x5000, 4) | 0x4a7fe0 | FLOAT_LESSEQUAL@0x4a7fe8 |
| fVar57 | (register, 0x5000, 4) | 0x4a83a8 | FLOAT_MULT@0x4a83a8, FLOAT_MULT@0x4a83a8 |
| fVar57 | (register, 0x5000, 4) | 0x4a7f98 | FLOAT_LESSEQUAL@0x4a7fa0 |
| fVar57 | (register, 0x5020, 4) | 0x4a6f78 | FLOAT_MULT@0x4a6f78 |
| fVar57 | (register, 0x5020, 4) | 0x4a93c4 | FLOAT_MULT@0x4a93c4 |

### SSA Def-Use Graph

Nodes: 1671 | Edges: 4726

## Decompiler AST

Nodes: 16240 | Edges: 16239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6dd0 | — |
| block_1 | BlockNode | B1 | 0x4a6e00 | — |
| block_2 | BlockNode | B2 | 0x4a9150 | — |
| block_3 | BlockNode | B3 | 0x4a6e10 | — |
| block_4 | BlockNode | B4 | 0x4a9150 | — |
| block_5 | BlockNode | B5 | 0x4a6e1c | — |
| block_6 | BlockNode | B6 | 0x4a6e28 | — |
| block_7 | BlockNode | B7 | 0x4a6e44 | — |
| block_8 | BlockNode | B8 | 0x4a6e54 | — |
| block_9 | BlockNode | B9 | 0x4a6e78 | — |
| block_10 | BlockNode | B10 | 0x4a6e80 | — |
| block_11 | BlockNode | B11 | 0x4a6e8c | — |
| block_12 | BlockNode | B12 | 0x4a6ea8 | — |
| block_13 | BlockNode | B13 | 0x4a6ef8 | — |
| block_14 | BlockNode | B14 | 0x4a6f60 | — |
| block_15 | BlockNode | B15 | 0x4a6f40 | — |
| block_16 | BlockNode | B16 | 0x4a6f24 | — |
| block_17 | BlockNode | B17 | 0x4a6f08 | — |
| block_18 | BlockNode | B18 | 0x4a6f78 | — |
| block_19 | BlockNode | B19 | 0x4a6f00 | — |
| block_20 | BlockNode | B20 | 0x4a6ed4 | — |
| block_21 | BlockNode | B21 | 0x4a6f80 | — |
| block_22 | BlockNode | B22 | 0x4a6f84 | — |
| block_23 | BlockNode | B23 | 0x4a6f88 | — |
| block_24 | BlockNode | B24 | 0x4a6f98 | — |
| block_25 | BlockNode | B25 | 0x4a7090 | — |
| block_26 | BlockNode | B26 | 0x4a7098 | — |
| block_27 | BlockNode | B27 | 0x4a6fac | — |
| block_28 | BlockNode | B28 | 0x4a70ac | — |
| block_29 | BlockNode | B29 | 0x4a70c8 | — |
| block_30 | BlockNode | B30 | 0x4a70c8 | — |
| block_31 | BlockNode | B31 | 0x4a70e8 | — |
| block_32 | BlockNode | B32 | 0x4a70e8 | — |
| block_33 | BlockNode | B33 | 0x4a7108 | — |
| block_34 | BlockNode | B34 | 0x4a7108 | — |
| block_35 | BlockNode | B35 | 0x4a7128 | — |
| block_36 | BlockNode | B36 | 0x4a7128 | — |
| block_37 | BlockNode | B37 | 0x4a714c | — |
| block_38 | BlockNode | B38 | 0x4a7f1c | — |
| block_39 | BlockNode | B39 | 0x4a7f24 | — |
| block_40 | BlockNode | B40 | 0x4a7f34 | — |
| block_41 | BlockNode | B41 | 0x4a7f3c | — |
| block_42 | BlockNode | B42 | 0x4a7eb8 | — |
| block_43 | BlockNode | B43 | 0x4a7ec0 | — |
| block_44 | BlockNode | B44 | 0x4a7ed8 | — |
| block_45 | BlockNode | B45 | 0x4a7ed8 | — |
| block_46 | BlockNode | B46 | 0x4a7ee4 | — |
| block_47 | BlockNode | B47 | 0x4a7ee4 | — |
| block_48 | BlockNode | B48 | 0x4a7f14 | — |
| block_49 | BlockNode | B49 | 0x4a7e38 | — |
| block_50 | BlockNode | B50 | 0x4a7e40 | — |
| block_51 | BlockNode | B51 | 0x4a7e58 | — |
| block_52 | BlockNode | B52 | 0x4a7e58 | — |
| block_53 | BlockNode | B53 | 0x4a7e64 | — |
| block_54 | BlockNode | B54 | 0x4a7e64 | — |
| block_55 | BlockNode | B55 | 0x4a857c | — |
| block_56 | BlockNode | B56 | 0x4a7e8c | — |
| block_57 | BlockNode | B57 | 0x4a858c | — |
| block_58 | BlockNode | B58 | 0x4a7dc8 | — |
| block_59 | BlockNode | B59 | 0x4a7dd0 | — |
| block_60 | BlockNode | B60 | 0x4a7de8 | — |
| block_61 | BlockNode | B61 | 0x4a7de8 | — |
| block_62 | BlockNode | B62 | 0x4a7df4 | — |
| block_63 | BlockNode | B63 | 0x4a7df4 | — |
| block_64 | BlockNode | B64 | 0x4a8564 | — |
| block_65 | BlockNode | B65 | 0x4a7e1c | — |
| block_66 | BlockNode | B66 | 0x4a8574 | — |
| block_67 | BlockNode | B67 | 0x4a7d64 | — |
| block_68 | BlockNode | B68 | 0x4a7d6c | — |
| block_69 | BlockNode | B69 | 0x4a7d84 | — |
| block_70 | BlockNode | B70 | 0x4a7d84 | — |
| block_71 | BlockNode | B71 | 0x4a7d90 | — |
| block_72 | BlockNode | B72 | 0x4a7d90 | — |
| block_73 | BlockNode | B73 | 0x4a7dc0 | — |
| block_74 | BlockNode | B74 | 0x4a7cf4 | — |
| block_75 | BlockNode | B75 | 0x4a7cfc | — |
| block_76 | BlockNode | B76 | 0x4a7d14 | — |
| block_77 | BlockNode | B77 | 0x4a7d14 | — |
| block_78 | BlockNode | B78 | 0x4a7d20 | — |
| block_79 | BlockNode | B79 | 0x4a7d20 | — |
| block_80 | BlockNode | B80 | 0x4a854c | — |
| block_81 | BlockNode | B81 | 0x4a7d48 | — |
| block_82 | BlockNode | B82 | 0x4a855c | — |
| block_83 | BlockNode | B83 | 0x4a7c90 | — |
| block_84 | BlockNode | B84 | 0x4a7c98 | — |
| block_85 | BlockNode | B85 | 0x4a7cb0 | — |
| block_86 | BlockNode | B86 | 0x4a7cb0 | — |
| block_87 | BlockNode | B87 | 0x4a7cbc | — |
| block_88 | BlockNode | B88 | 0x4a7cbc | — |
| block_89 | BlockNode | B89 | 0x4a7cec | — |
| block_90 | BlockNode | B90 | 0x4a7be0 | — |
| block_91 | BlockNode | B91 | 0x4a7bfc | — |
| block_92 | BlockNode | B92 | 0x4a7bfc | — |
| block_93 | BlockNode | B93 | 0x4a7c1c | — |
| block_94 | BlockNode | B94 | 0x4a7c1c | — |
| block_95 | BlockNode | B95 | 0x4a7c3c | — |
| block_96 | BlockNode | B96 | 0x4a7c3c | — |
| block_97 | BlockNode | B97 | 0x4a7c5c | — |
| block_98 | BlockNode | B98 | 0x4a7c5c | — |
| block_99 | BlockNode | B99 | 0x4a80d4 | — |
| block_100 | BlockNode | B100 | 0x4a7c7c | — |
| block_101 | BlockNode | B101 | 0x4a80d8 | — |
| block_102 | BlockNode | B102 | 0x4a828c | — |
| block_103 | BlockNode | B103 | 0x4a8298 | — |
| block_104 | BlockNode | B104 | 0x4a840c | — |
| block_105 | BlockNode | B105 | 0x4a82cc | — |
| block_106 | BlockNode | B106 | 0x4a8410 | — |
| block_107 | BlockNode | B107 | 0x4a842c | — |
| block_108 | BlockNode | B108 | 0x4a8444 | — |
| block_109 | BlockNode | B109 | 0x4a8460 | — |
| block_110 | BlockNode | B110 | 0x4a846c | — |
| block_111 | BlockNode | B111 | 0x4a8474 | — |
| block_112 | BlockNode | B112 | 0x4a84a0 | — |
| block_113 | BlockNode | B113 | 0x4a85a8 | — |
| block_114 | BlockNode | B114 | 0x4a85b4 | — |
| block_115 | BlockNode | B115 | 0x4a85bc | — |
| block_116 | BlockNode | B116 | 0x4a85c8 | — |
| block_117 | BlockNode | B117 | 0x4a85e0 | — |
| block_118 | BlockNode | B118 | 0x4a85f0 | — |
| block_119 | BlockNode | B119 | 0x4a8600 | — |
| block_120 | BlockNode | B120 | 0x4a80e4 | — |
| block_121 | BlockNode | B121 | 0x4a86b0 | — |
| block_122 | BlockNode | B122 | 0x4a810c | — |
| block_123 | BlockNode | B123 | 0x4a84a4 | — |
| block_124 | BlockNode | B124 | 0x4a84b0 | — |
| block_125 | BlockNode | B125 | 0x4a7b18 | — |
| block_126 | BlockNode | B126 | 0x4a7b34 | — |
| block_127 | BlockNode | B127 | 0x4a7b34 | — |
| block_128 | BlockNode | B128 | 0x4a7b54 | — |
| block_129 | BlockNode | B129 | 0x4a7b54 | — |
| block_130 | BlockNode | B130 | 0x4a7b74 | — |
| block_131 | BlockNode | B131 | 0x4a7b74 | — |
| block_132 | BlockNode | B132 | 0x4a7b94 | — |
| block_133 | BlockNode | B133 | 0x4a7b94 | — |
| block_134 | BlockNode | B134 | 0x4a7bb8 | — |
| block_135 | BlockNode | B135 | 0x4a6fd0 | — |
| block_136 | BlockNode | B136 | 0x4a6fdc | — |
| block_137 | BlockNode | B137 | 0x4a6ff8 | — |
| block_138 | BlockNode | B138 | 0x4a6ff8 | — |
| block_139 | BlockNode | B139 | 0x4a7018 | — |
| block_140 | BlockNode | B140 | 0x4a7018 | — |
| block_141 | BlockNode | B141 | 0x4a7038 | — |
| block_142 | BlockNode | B142 | 0x4a7038 | — |
| block_143 | BlockNode | B143 | 0x4a7054 | — |
| block_144 | BlockNode | B144 | 0x4a7054 | — |
| block_145 | BlockNode | B145 | 0x4a7f48 | — |
| block_146 | BlockNode | B146 | 0x4a7074 | — |
| block_147 | BlockNode | B147 | 0x4a7f58 | — |
| block_148 | BlockNode | B148 | 0x4a7f84 | — |
| block_149 | BlockNode | B149 | 0x4a7a60 | — |
| block_150 | BlockNode | B150 | 0x4a7a80 | — |
| block_151 | BlockNode | B151 | 0x4a7a80 | — |
| block_152 | BlockNode | B152 | 0x4a7aa4 | — |
| block_153 | BlockNode | B153 | 0x4a7aa4 | — |
| block_154 | BlockNode | B154 | 0x4a7ab4 | — |
| block_155 | BlockNode | B155 | 0x4a7b0c | — |
| block_156 | BlockNode | B156 | 0x4a7940 | — |
| block_157 | BlockNode | B157 | 0x4a795c | — |
| block_158 | BlockNode | B158 | 0x4a795c | — |
| block_159 | BlockNode | B159 | 0x4a797c | — |
| block_160 | BlockNode | B160 | 0x4a797c | — |
| block_161 | BlockNode | B161 | 0x4a799c | — |
| block_162 | BlockNode | B162 | 0x4a799c | — |
| block_163 | BlockNode | B163 | 0x4a79b8 | — |
| block_164 | BlockNode | B164 | 0x4a79b8 | — |
| block_165 | BlockNode | B165 | 0x4a79dc | — |
| block_166 | BlockNode | B166 | 0x4a79f0 | — |
| block_167 | BlockNode | B167 | 0x4a7a00 | — |
| block_168 | BlockNode | B168 | 0x4a7a10 | — |
| block_169 | BlockNode | B169 | 0x4a7a18 | — |
| block_170 | BlockNode | B170 | 0x4a7a30 | — |
| block_171 | BlockNode | B171 | 0x4a7a44 | — |
| block_172 | BlockNode | B172 | 0x4a7a4c | — |
| block_173 | BlockNode | B173 | 0x4a78f8 | — |
| block_174 | BlockNode | B174 | 0x4a7910 | — |
| block_175 | BlockNode | B175 | 0x4a7910 | — |
| block_176 | BlockNode | B176 | 0x4a7934 | — |
| block_177 | BlockNode | B177 | 0x4a78a0 | — |
| block_178 | BlockNode | B178 | 0x4a78a8 | — |
| block_179 | BlockNode | B179 | 0x4a78b8 | — |
| block_180 | BlockNode | B180 | 0x4a78c0 | — |
| block_181 | BlockNode | B181 | 0x4a78d4 | — |
| block_182 | BlockNode | B182 | 0x4a7830 | — |
| block_183 | BlockNode | B183 | 0x4a7838 | — |
| block_184 | BlockNode | B184 | 0x4a7850 | — |
| block_185 | BlockNode | B185 | 0x4a7850 | — |
| block_186 | BlockNode | B186 | 0x4a785c | — |
| block_187 | BlockNode | B187 | 0x4a785c | — |
| block_188 | BlockNode | B188 | 0x4a8524 | — |
| block_189 | BlockNode | B189 | 0x4a7884 | — |
| block_190 | BlockNode | B190 | 0x4a8534 | — |
| block_191 | BlockNode | B191 | 0x4a77a4 | — |
| block_192 | BlockNode | B192 | 0x4a7ea8 | — |
| block_193 | BlockNode | B193 | 0x4a77ac | — |
| block_194 | BlockNode | B194 | 0x4a77c4 | — |
| block_195 | BlockNode | B195 | 0x4a77c4 | — |
| block_196 | BlockNode | B196 | 0x4a77d0 | — |
| block_197 | BlockNode | B197 | 0x4a77d0 | — |
| block_198 | BlockNode | B198 | 0x4a7800 | — |
| block_199 | BlockNode | B199 | 0x4a7818 | — |
| block_200 | BlockNode | B200 | 0x4a7710 | — |
| block_201 | BlockNode | B201 | 0x4a7718 | — |
| block_202 | BlockNode | B202 | 0x4a772c | — |
| block_203 | BlockNode | B203 | 0x4a7734 | — |
| block_204 | BlockNode | B204 | 0x4a7750 | — |
| block_205 | BlockNode | B205 | 0x4a7750 | — |
| block_206 | BlockNode | B206 | 0x4a775c | — |
| block_207 | BlockNode | B207 | 0x4a775c | — |
| block_208 | BlockNode | B208 | 0x4a84b8 | — |
| block_209 | BlockNode | B209 | 0x4a7784 | — |
| block_210 | BlockNode | B210 | 0x4a84c8 | — |
| block_211 | BlockNode | B211 | 0x4a84d4 | — |
| block_212 | BlockNode | B212 | 0x4a84fc | — |
| block_213 | BlockNode | B213 | 0x4a779c | — |
| block_214 | BlockNode | B214 | 0x4a8590 | — |
| block_215 | BlockNode | B215 | 0x4a8594 | — |
| block_216 | BlockNode | B216 | 0x4a8300 | — |
| block_217 | BlockNode | B217 | 0x4a76ac | — |
| block_218 | BlockNode | B218 | 0x4a76b4 | — |
| block_219 | BlockNode | B219 | 0x4a76cc | — |
| block_220 | BlockNode | B220 | 0x4a76cc | — |
| block_221 | BlockNode | B221 | 0x4a76d8 | — |
| block_222 | BlockNode | B222 | 0x4a76d8 | — |
| block_223 | BlockNode | B223 | 0x4a7708 | — |
| block_224 | BlockNode | B224 | 0x4a7650 | — |
| block_225 | BlockNode | B225 | 0x4a7668 | — |
| block_226 | BlockNode | B226 | 0x4a7668 | — |
| block_227 | BlockNode | B227 | 0x4a8084 | — |
| block_228 | BlockNode | B228 | 0x4a809c | — |
| block_229 | BlockNode | B229 | 0x4a80b0 | — |
| block_230 | BlockNode | B230 | 0x4a768c | — |
| block_231 | BlockNode | B231 | 0x4a7698 | — |
| block_232 | BlockNode | B232 | 0x4a7608 | — |
| block_233 | BlockNode | B233 | 0x4a7620 | — |
| block_234 | BlockNode | B234 | 0x4a7620 | — |
| block_235 | BlockNode | B235 | 0x4a7648 | — |
| block_236 | BlockNode | B236 | 0x4a75bc | — |
| block_237 | BlockNode | B237 | 0x4a75d4 | — |
| block_238 | BlockNode | B238 | 0x4a75d4 | — |
| block_239 | BlockNode | B239 | 0x4a75f8 | — |
| block_240 | BlockNode | B240 | 0x4a8038 | — |
| block_241 | BlockNode | B241 | 0x4a8050 | — |
| block_242 | BlockNode | B242 | 0x4a8064 | — |
| block_243 | BlockNode | B243 | 0x4a80cc | — |
| block_244 | BlockNode | B244 | 0x4a80cc | — |
| block_245 | BlockNode | B245 | 0x4a7574 | — |
| block_246 | BlockNode | B246 | 0x4a758c | — |
| block_247 | BlockNode | B247 | 0x4a758c | — |
| block_248 | BlockNode | B248 | 0x4a75b4 | — |
| block_249 | BlockNode | B249 | 0x4a8304 | — |
| block_250 | BlockNode | B250 | 0x4a7448 | — |
| block_251 | BlockNode | B251 | 0x4a7450 | — |
| block_252 | BlockNode | B252 | 0x4a746c | — |
| block_253 | BlockNode | B253 | 0x4a7474 | — |
| block_254 | BlockNode | B254 | 0x4a7490 | — |
| block_255 | BlockNode | B255 | 0x4a7490 | — |
| block_256 | BlockNode | B256 | 0x4a74ac | — |
| block_257 | BlockNode | B257 | 0x4a74ac | — |
| block_258 | BlockNode | B258 | 0x4a74c4 | — |
| block_259 | BlockNode | B259 | 0x4a74c8 | — |
| block_260 | BlockNode | B260 | 0x4a74d0 | — |
| block_261 | BlockNode | B261 | 0x4a74e8 | — |
| block_262 | BlockNode | B262 | 0x4a74e8 | — |
| block_263 | BlockNode | B263 | 0x4a7504 | — |
| block_264 | BlockNode | B264 | 0x4a7504 | — |
| block_265 | BlockNode | B265 | 0x4a7518 | — |
| block_266 | BlockNode | B266 | 0x4a751c | — |
| block_267 | BlockNode | B267 | 0x4a9250 | — |
| block_268 | BlockNode | B268 | 0x4a925c | — |
| block_269 | BlockNode | B269 | 0x4a926c | — |
| block_270 | BlockNode | B270 | 0x4a9278 | — |
| block_271 | BlockNode | B271 | 0x4a92a4 | — |
| block_272 | BlockNode | B272 | 0x4a7820 | — |
| block_273 | BlockNode | B273 | 0x4a7524 | — |
| block_274 | BlockNode | B274 | 0x4a9344 | — |
| block_275 | BlockNode | B275 | 0x4a93ac | — |
| block_276 | BlockNode | B276 | 0x4a938c | — |
| block_277 | BlockNode | B277 | 0x4a9370 | — |
| block_278 | BlockNode | B278 | 0x4a9354 | — |
| block_279 | BlockNode | B279 | 0x4a93c4 | — |
| block_280 | BlockNode | B280 | 0x4a934c | — |
| block_281 | BlockNode | B281 | 0x4a7550 | — |
| block_282 | BlockNode | B282 | 0x4a93cc | — |
| block_283 | BlockNode | B283 | 0x4a93d0 | — |
| block_284 | BlockNode | B284 | 0x4a93e4 | — |
| block_285 | BlockNode | B285 | 0x4a93f0 | — |
| block_286 | BlockNode | B286 | 0x4a9440 | — |
| block_287 | BlockNode | B287 | 0x4a9458 | — |
| block_288 | BlockNode | B288 | 0x4a9488 | — |
| block_289 | BlockNode | B289 | 0x4a94cc | — |
| block_290 | BlockNode | B290 | 0x4a9490 | — |
| block_291 | BlockNode | B291 | 0x4a9498 | — |
| block_292 | BlockNode | B292 | 0x4a94ac | — |
| block_293 | BlockNode | B293 | 0x4a9474 | — |
| block_294 | BlockNode | B294 | 0x4a9480 | — |
| block_295 | BlockNode | B295 | 0x4a9450 | — |
| block_296 | BlockNode | B296 | 0x4a9400 | — |
| block_297 | BlockNode | B297 | 0x4a942c | — |
| block_298 | BlockNode | B298 | 0x4a942c | — |
| block_299 | BlockNode | B299 | 0x4a9430 | — |
| block_300 | BlockNode | B300 | 0x4a9430 | — |
| block_301 | BlockNode | B301 | 0x4a9438 | — |
| block_302 | BlockNode | B302 | 0x4a9438 | — |
| block_303 | BlockNode | B303 | 0x4a94b0 | — |
| block_304 | BlockNode | B304 | 0x4a739c | — |
| block_305 | BlockNode | B305 | 0x4a73b8 | — |
| block_306 | BlockNode | B306 | 0x4a73b8 | — |
| block_307 | BlockNode | B307 | 0x4a73d8 | — |
| block_308 | BlockNode | B308 | 0x4a73d8 | — |
| block_309 | BlockNode | B309 | 0x4a73f8 | — |
| block_310 | BlockNode | B310 | 0x4a73f8 | — |
| block_311 | BlockNode | B311 | 0x4a7414 | — |
| block_312 | BlockNode | B312 | 0x4a7414 | — |
| block_313 | BlockNode | B313 | 0x4a7fd8 | — |
| block_314 | BlockNode | B314 | 0x4a7434 | — |
| block_315 | BlockNode | B315 | 0x4a7fe0 | — |
| block_316 | BlockNode | B316 | 0x4a8220 | — |
| block_317 | BlockNode | B317 | 0x4a822c | — |
| block_318 | BlockNode | B318 | 0x4a8360 | — |
| block_319 | BlockNode | B319 | 0x4a8260 | — |
| block_320 | BlockNode | B320 | 0x4a8364 | — |
| block_321 | BlockNode | B321 | 0x4a8374 | — |
| block_322 | BlockNode | B322 | 0x4a838c | — |
| block_323 | BlockNode | B323 | 0x4a7fec | — |
| block_324 | BlockNode | B324 | 0x4a8014 | — |
| block_325 | BlockNode | B325 | 0x4a72d0 | — |
| block_326 | BlockNode | B326 | 0x4a72ec | — |
| block_327 | BlockNode | B327 | 0x4a72ec | — |
| block_328 | BlockNode | B328 | 0x4a730c | — |
| block_329 | BlockNode | B329 | 0x4a730c | — |
| block_330 | BlockNode | B330 | 0x4a732c | — |
| block_331 | BlockNode | B331 | 0x4a732c | — |
| block_332 | BlockNode | B332 | 0x4a734c | — |
| block_333 | BlockNode | B333 | 0x4a734c | — |
| block_334 | BlockNode | B334 | 0x4a7370 | — |
| block_335 | BlockNode | B335 | 0x4a7390 | — |
| block_336 | BlockNode | B336 | 0x4a7394 | — |
| block_337 | BlockNode | B337 | 0x4a7224 | — |
| block_338 | BlockNode | B338 | 0x4a7240 | — |
| block_339 | BlockNode | B339 | 0x4a7240 | — |
| block_340 | BlockNode | B340 | 0x4a7260 | — |
| block_341 | BlockNode | B341 | 0x4a7260 | — |
| block_342 | BlockNode | B342 | 0x4a7280 | — |
| block_343 | BlockNode | B343 | 0x4a7280 | — |
| block_344 | BlockNode | B344 | 0x4a729c | — |
| block_345 | BlockNode | B345 | 0x4a729c | — |
| block_346 | BlockNode | B346 | 0x4a7f90 | — |
| block_347 | BlockNode | B347 | 0x4a72bc | — |
| block_348 | BlockNode | B348 | 0x4a7f98 | — |
| block_349 | BlockNode | B349 | 0x4a8120 | — |
| block_350 | BlockNode | B350 | 0x4a812c | — |
| block_351 | BlockNode | B351 | 0x4a8148 | — |
| block_352 | BlockNode | B352 | 0x4a8158 | — |
| block_353 | BlockNode | B353 | 0x4a81a4 | — |
| block_354 | BlockNode | B354 | 0x4a81a4 | — |
| block_355 | BlockNode | B355 | 0x4a81b0 | — |
| block_356 | BlockNode | B356 | 0x4a81c0 | — |
| block_357 | BlockNode | B357 | 0x4a8314 | — |
| block_358 | BlockNode | B358 | 0x4a81f4 | — |
| block_359 | BlockNode | B359 | 0x4a8318 | — |
| block_360 | BlockNode | B360 | 0x4a8328 | — |
| block_361 | BlockNode | B361 | 0x4a8340 | — |
| block_362 | BlockNode | B362 | 0x4a83a8 | — |
| block_363 | BlockNode | B363 | 0x4a83c0 | — |
| block_364 | BlockNode | B364 | 0x4a83cc | — |
| block_365 | BlockNode | B365 | 0x4a83e0 | — |
| block_366 | BlockNode | B366 | 0x4a9174 | — |
| block_367 | BlockNode | B367 | 0x4a83f0 | — |
| block_368 | BlockNode | B368 | 0x4a83f8 | — |
| block_369 | BlockNode | B369 | 0x4a917c | — |
| block_370 | BlockNode | B370 | 0x4a91a8 | — |
| block_371 | BlockNode | B371 | 0x4a7fa4 | — |
| block_372 | BlockNode | B372 | 0x4a83d4 | — |
| block_373 | BlockNode | B373 | 0x4a7fcc | — |
| block_374 | BlockNode | B374 | 0x4a801c | — |
| block_375 | BlockNode | B375 | 0x4a8030 | — |
| block_376 | BlockNode | B376 | 0x4a86b8 | — |
| block_377 | BlockNode | B377 | 0x4a7158 | — |
| block_378 | BlockNode | B378 | 0x4a7174 | — |
| block_379 | BlockNode | B379 | 0x4a7174 | — |
| block_380 | BlockNode | B380 | 0x4a7194 | — |
| block_381 | BlockNode | B381 | 0x4a7194 | — |
| block_382 | BlockNode | B382 | 0x4a71b4 | — |
| block_383 | BlockNode | B383 | 0x4a71b4 | — |
| block_384 | BlockNode | B384 | 0x4a71d4 | — |
| block_385 | BlockNode | B385 | 0x4a71d4 | — |
| block_386 | BlockNode | B386 | 0x4a71f8 | — |
| block_387 | BlockNode | B387 | 0x4a7218 | — |
| block_388 | BlockNode | B388 | 0x4a721c | — |
| block_389 | BlockNode | B389 | 0x4a7bbc | — |
| block_390 | BlockNode | B390 | 0x4a7bd0 | — |
| block_391 | BlockNode | B391 | 0x4a86c0 | — |
| block_392 | BlockNode | B392 | 0x4a86c8 | — |
| block_393 | BlockNode | B393 | 0x4a70a4 | — |
| block_394 | BlockNode | B394 | 0x4a86d0 | — |
| block_395 | BlockNode | B395 | 0x4a86ec | — |
| block_396 | BlockNode | B396 | 0x4a86f4 | — |
| block_397 | BlockNode | B397 | 0x4a8704 | — |
| block_398 | BlockNode | B398 | 0x4a8720 | — |
| block_399 | BlockNode | B399 | 0x4a8734 | — |
| block_400 | BlockNode | B400 | 0x4a873c | — |
| block_401 | BlockNode | B401 | 0x4a8748 | — |
| block_402 | BlockNode | B402 | 0x4a88d8 | — |
| block_403 | BlockNode | B403 | 0x4a88e0 | — |
| block_404 | BlockNode | B404 | 0x4a88e8 | — |
| block_405 | BlockNode | B405 | 0x4a8900 | — |
| block_406 | BlockNode | B406 | 0x4a891c | — |
| block_407 | BlockNode | B407 | 0x4a8920 | — |
| block_408 | BlockNode | B408 | 0x4a8930 | — |
| block_409 | BlockNode | B409 | 0x4a91c0 | — |
| block_410 | BlockNode | B410 | 0x4a8940 | — |
| block_411 | BlockNode | B411 | 0x4a91c4 | — |
| block_412 | BlockNode | B412 | 0x4a91d4 | — |
| block_413 | BlockNode | B413 | 0x4a91f8 | — |
| block_414 | BlockNode | B414 | 0x4a91e8 | — |
| block_415 | BlockNode | B415 | 0x4a91fc | — |
| block_416 | BlockNode | B416 | 0x4a920c | — |
| block_417 | BlockNode | B417 | 0x4a9218 | — |
| block_418 | BlockNode | B418 | 0x4a922c | — |
| block_419 | BlockNode | B419 | 0x4a92b0 | — |
| block_420 | BlockNode | B420 | 0x4a9238 | — |
| block_421 | BlockNode | B421 | 0x4a92bc | — |
| block_422 | BlockNode | B422 | 0x4a9240 | — |
| block_423 | BlockNode | B423 | 0x4a92c8 | — |
| block_424 | BlockNode | B424 | 0x4a9248 | — |
| block_425 | BlockNode | B425 | 0x4a92c0 | — |
| block_426 | BlockNode | B426 | 0x4a9220 | — |
| block_427 | BlockNode | B427 | 0x4a92d0 | — |
| block_428 | BlockNode | B428 | 0x4a92ec | — |
| block_429 | BlockNode | B429 | 0x4a92f8 | — |
| block_430 | BlockNode | B430 | 0x4a930c | — |
| block_431 | BlockNode | B431 | 0x4a9314 | — |
| block_432 | BlockNode | B432 | 0x4a9324 | — |
| block_433 | BlockNode | B433 | 0x4a9330 | — |
| block_434 | BlockNode | B434 | 0x4a875c | — |
| block_435 | BlockNode | B435 | 0x4a8768 | — |
| block_436 | BlockNode | B436 | 0x4a8788 | — |
| block_437 | BlockNode | B437 | 0x4a87a4 | — |
| block_438 | BlockNode | B438 | 0x4a87b0 | — |
| block_439 | BlockNode | B439 | 0x4a87bc | — |
| block_440 | BlockNode | B440 | 0x4a87e0 | — |
| block_441 | BlockNode | B441 | 0x4a87e8 | — |
| block_442 | BlockNode | B442 | 0x4a87f8 | — |
| block_443 | BlockNode | B443 | 0x4a8808 | — |
| block_444 | BlockNode | B444 | 0x4a8820 | — |
| block_445 | BlockNode | B445 | 0x4a8828 | — |
| block_446 | BlockNode | B446 | 0x4a8860 | — |
| block_447 | BlockNode | B447 | 0x4a886c | — |
| block_448 | BlockNode | B448 | 0x4a8870 | — |
| block_449 | BlockNode | B449 | 0x4a887c | — |
| block_450 | BlockNode | B450 | 0x4a8894 | — |
| block_451 | BlockNode | B451 | 0x4a88a4 | — |
| block_452 | BlockNode | B452 | 0x4a8958 | — |
| block_453 | BlockNode | B453 | 0x4a88d0 | — |
| block_454 | BlockNode | B454 | 0x4a8970 | — |
| block_455 | BlockNode | B455 | 0x4a89c0 | — |
| block_456 | BlockNode | B456 | 0x4a89f0 | — |
| block_457 | BlockNode | B457 | 0x4a8a38 | — |
| block_458 | BlockNode | B458 | 0x4a8a44 | — |
| block_459 | BlockNode | B459 | 0x4a8a44 | — |
| block_460 | BlockNode | B460 | 0x4a8a68 | — |
| block_461 | BlockNode | B461 | 0x4a8a68 | — |
| block_462 | BlockNode | B462 | 0x4a8ac4 | — |
| block_463 | BlockNode | B463 | 0x4a8ad8 | — |
| block_464 | BlockNode | B464 | 0x4a8ad8 | — |
| block_465 | BlockNode | B465 | 0x4a8b0c | — |
| block_466 | BlockNode | B466 | 0x4a8b28 | — |
| block_467 | BlockNode | B467 | 0x4a8b3c | — |
| block_468 | BlockNode | B468 | 0x4a8b3c | — |
| block_469 | BlockNode | B469 | 0x4a8b70 | — |
| block_470 | BlockNode | B470 | 0x4a8ba0 | — |
| block_471 | BlockNode | B471 | 0x4a8bd0 | — |
| block_472 | BlockNode | B472 | 0x4a8c1c | — |
| block_473 | BlockNode | B473 | 0x4a8c68 | — |
| block_474 | BlockNode | B474 | 0x4a8c68 | — |
| block_475 | BlockNode | B475 | 0x4a8ca8 | — |
| block_476 | BlockNode | B476 | 0x4a8cb4 | — |
| block_477 | BlockNode | B477 | 0x4a8ccc | — |
| block_478 | BlockNode | B478 | 0x4a8cd8 | — |
| block_479 | BlockNode | B479 | 0x4a8ce4 | — |
| block_480 | BlockNode | B480 | 0x4a8cfc | — |
| block_481 | BlockNode | B481 | 0x4a8d2c | — |
| block_482 | BlockNode | B482 | 0x4a8d5c | — |
| block_483 | BlockNode | B483 | 0x4a8d74 | — |
| block_484 | BlockNode | B484 | 0x4a8d74 | — |
| block_485 | BlockNode | B485 | 0x4a8dac | — |
| block_486 | BlockNode | B486 | 0x4a8dcc | — |
| block_487 | BlockNode | B487 | 0x4a8dcc | — |
| block_488 | BlockNode | B488 | 0x4a8de8 | — |
| block_489 | BlockNode | B489 | 0x4a8ddc | — |
| block_490 | BlockNode | B490 | 0x4a8e04 | — |
| block_491 | BlockNode | B491 | 0x4a8e28 | — |
| block_492 | BlockNode | B492 | 0x4a8e50 | — |
| block_493 | BlockNode | B493 | 0x4a8e5c | — |
| block_494 | BlockNode | B494 | 0x4a8e5c | — |
| block_495 | BlockNode | B495 | 0x4a8e64 | — |
| block_496 | BlockNode | B496 | 0x4a8840 | — |
| block_497 | BlockNode | B497 | 0x4a8858 | — |
| block_498 | BlockNode | B498 | 0x4a8e78 | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6df8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a6df8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x4a6df8 | (unique, 0x1000110d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000110d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4a6df8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000110d, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000110d, 8), (const, 0xa0, 8) | inferred |
| 4 | 0x4a6dfc | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x4a6dfc | if ((unique, 0x30800, 1)) goto (ram, 0x4a6e10, 1) |  | (ram, 0x4a6e10, 1), (unique, 0x30800, 1) | inferred |
| 6 | 0x4a6e08 | (unique, 0xe300, 8) = ptradd((unique, 0x10001105, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10001105, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x4a6e08 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4a6e08 | (unique, 0x10001105, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x10001105, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 9 | 0x4a6e0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4a6e0c | if ((unique, 0x31500, 1)) goto (ram, 0x4a9150, 1) |  | (ram, 0x4a9150, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4a6e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x4a6e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 13 | 0x4a6e14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 14 | 0x4a6e18 | if ((register, 0x108, 1)) goto (ram, 0x4a9150, 1) |  | (ram, 0x4a9150, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4a6e1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4a6e1c | (unique, 0x1000112d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000112d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x4a6e1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000112d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000112d, 8), (const, 0x2a, 8) | inferred |
| 18 | 0x4a6e20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 19 | 0x4a6e24 | if ((register, 0x108, 1)) goto (ram, 0x4a6e78, 1) |  | (ram, 0x4a6e78, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4a6e2c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x4a6e2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | inferred |
| 22 | 0x4a6e2c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x5d, 4) | inferred |
| 23 | 0x4a6e2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5d, 4) | inferred |
| 24 | 0x4a6e2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5d, 4) | inferred |
| 25 | 0x4a6e2c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x4a6e2c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | inferred |
| 27 | 0x4a6e2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | inferred |
| 28 | 0x4a6e2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 29 | 0x4a6e2c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x5d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x4a6e2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x4a6e2c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x4a6e2c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x5d, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x5d, 4) | inferred |
| 33 | 0x4a6e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4a6e30 | (unique, 0x10001145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a6e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001145, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10001145, 8), (const, 0x540, 8) | inferred |
| 36 | 0x4a6e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000115d, 8) | exact |
| 37 | 0x4a6e34 | (unique, 0x1000115d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000115d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a6e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x4a6e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x4a6e40 | (unique, 0x2400, 1) = int_sless((unique, 0x10006176, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (unique, 0x10006176, 4), (const, 0x3, 4) | inferred |
| 41 | 0x4a6e40 | if ((unique, 0x2400, 1)) goto (ram, 0x4a6e54, 1) |  | (ram, 0x4a6e54, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x4a6e40 | (unique, 0x10006176, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10006176, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x4a6e4c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 44 | 0x4a6e4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x75, 4) | inferred |
| 45 | 0x4a6e4c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x75, 4) | inferred |
| 46 | 0x4a6e4c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x75, 4) | inferred |
| 47 | 0x4a6e4c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x75, 4) | inferred |
| 48 | 0x4a6e4c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x75, 4) | inferred |
| 49 | 0x4a6e4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x75, 4) | inferred |
| 50 | 0x4a6e4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x75, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x75, 4) | inferred |
| 51 | 0x4a6e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 52 | 0x4a6e4c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x75, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x75, 4) | inferred |
| 53 | 0x4a6e4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 54 | 0x4a6e4c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x75, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x75, 4) | inferred |
| 55 | 0x4a6e4c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x75, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x75, 4) | inferred |
| 56 | 0x4a6e50 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a6e50 | if ((unique, 0x31400, 1)) goto (ram, 0x4a6e78, 1) |  | (ram, 0x4a6e78, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x4a6e54 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 59 | 0x4a6e54 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 60 | 0x4a6e54 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 61 | 0x4a6e54 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 62 | 0x4a6e54 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 63 | 0x4a6e54 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 64 | 0x4a6e54 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 65 | 0x4a6e54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x4a6e54 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 67 | 0x4a6e54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 68 | 0x4a6e54 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 69 | 0x4a6e54 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 70 | 0x4a6e6c | *((unique, 0xbc00, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1) | exact |
| 71 | 0x4a6e6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x84, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x84, 4) | inferred |
| 72 | 0x4a6e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 73 | 0x4a6e6c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x84, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x84, 4) | inferred |
| 74 | 0x4a6e6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x84, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x84, 4) | inferred |
| 75 | 0x4a6e6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x84, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x84, 4) | inferred |
| 76 | 0x4a6e6c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x84, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x84, 4) | inferred |
| 77 | 0x4a6e6c | (unique, 0x10001165, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10001165, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 78 | 0x4a6e6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001165, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001165, 8), (const, 0x2a, 8) | inferred |
| 79 | 0x4a6e70 | *((unique, 0x10005327, 8)) = (const, 0xc5bb8000, 4) |  | (const, 0x1b1, 4), (unique, 0x10005327, 8), (const, 0xc5bb8000, 4) | exact |
| 80 | 0x4a6e70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x86, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x86, 4) | inferred |
| 81 | 0x4a6e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 82 | 0x4a6e70 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x86, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x86, 4) | inferred |
| 83 | 0x4a6e70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 84 | 0x4a6e70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x86, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x86, 4) | inferred |
| 85 | 0x4a6e70 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x86, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x86, 4) | inferred |
| 86 | 0x4a6e70 | (unique, 0x1000117d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000117d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 87 | 0x4a6e70 | (unique, 0x1000118d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000118d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4a6e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000117d, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000117d, 8), (const, 0x5c, 8) | inferred |
| 89 | 0x4a6e70 | (unique, 0x10005327, 8) = ptrsub((unique, 0x1000118d, 8), (const, 0x0, 8)) | (unique, 0x10005327, 8) | (unique, 0x1000118d, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a6e74 | *((unique, 0x10005956, 8)) = (const, 0x461c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10005956, 8), (const, 0x461c4000, 4) | exact |
| 91 | 0x4a6e74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x88, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x88, 4) | inferred |
| 92 | 0x4a6e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 93 | 0x4a6e74 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x88, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x88, 4) | inferred |
| 94 | 0x4a6e74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 95 | 0x4a6e74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x88, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x88, 4) | inferred |
| 96 | 0x4a6e74 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x88, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x88, 4) | inferred |
| 97 | 0x4a6e74 | (unique, 0x1000593e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000593e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 98 | 0x4a6e74 | (unique, 0x10005946, 8) = ptrsub((unique, 0x1000593e, 8), (const, 0x5c, 8)) | (unique, 0x10005946, 8) | (unique, 0x1000593e, 8), (const, 0x5c, 8) | inferred |
| 99 | 0x4a6e74 | (unique, 0x1000594e, 8) = ptrsub((unique, 0x10005946, 8), (const, 0x0, 8)) | (unique, 0x1000594e, 8) | (unique, 0x10005946, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a6e74 | (unique, 0x10005956, 8) = ptrsub((unique, 0x1000594e, 8), (const, 0x4, 8)) | (unique, 0x10005956, 8) | (unique, 0x1000594e, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4a6e74 | (unique, 0x1000595e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000595e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 102 | 0x4a6e74 | (unique, 0x10005966, 8) = ptrsub((unique, 0x1000595e, 8), (const, 0x5c, 8)) | (unique, 0x10005966, 8) | (unique, 0x1000595e, 8), (const, 0x5c, 8) | inferred |
| 103 | 0x4a6e74 | (unique, 0x1000596e, 8) = ptrsub((unique, 0x10005966, 8), (const, 0x0, 8)) | (unique, 0x1000596e, 8) | (unique, 0x10005966, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a6e74 | (unique, 0x10005976, 8) = ptrsub((unique, 0x1000596e, 8), (const, 0x8, 8)) | (unique, 0x10005976, 8) | (unique, 0x1000596e, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4a6e74 | *((unique, 0x10005976, 8)) = (const, 0x43fa0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10005976, 8), (const, 0x43fa0000, 4) | exact |
| 106 | 0x4a6e78 | (unique, 0x1000597e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000597e, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x4a6e78 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 108 | 0x4a6e78 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 109 | 0x4a6e78 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 110 | 0x4a6e78 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 111 | 0x4a6e78 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 112 | 0x4a6e78 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 113 | 0x4a6e78 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 114 | 0x4a6e78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 115 | 0x4a6e78 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 116 | 0x4a6e78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 117 | 0x4a6e78 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 118 | 0x4a6e78 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 119 | 0x4a6e78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 120 | 0x4a6e7c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000e98, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000e98, 1), (const, 0x0, 8) | inferred |
| 121 | 0x4a6e7c | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6f88, 1) |  | (ram, 0x4a6f88, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x4a6e7c | (unique, 0x10000e98, 1) = int_and((unique, 0x1000617a, 8), (const, 0x1, 8)) | (unique, 0x10000e98, 1) | (unique, 0x1000617a, 8), (const, 0x1, 8) | inferred |
| 123 | 0x4a6e7c | (unique, 0x1000617a, 8) = cast((unique, 0x1000597e, 8)) | (unique, 0x1000617a, 8) | (unique, 0x1000597e, 8) | inferred |
| 124 | 0x4a6e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x4a6e80 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x4a6e80 | (unique, 0x100011dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100011dd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 127 | 0x4a6e80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100011dd, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011dd, 8), (const, 0x2a, 8) | inferred |
| 128 | 0x4a6e88 | (unique, 0x1d00, 1) = int_less((const, 0x37, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x37, 1), (unique, 0x4a100, 1) | inferred |
| 129 | 0x4a6e88 | if ((unique, 0x1d00, 1)) goto (ram, 0x4a6f88, 1) |  | (ram, 0x4a6f88, 1), (unique, 0x1d00, 1) | inferred |
| 130 | 0x4a6e90 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 131 | 0x4a6e90 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 132 | 0x4a6ea0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc018000000003c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc018000000003c, 8) | inferred |
| 133 | 0x4a6ea4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4a6ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x4a6f88, 1) |  | (ram, 0x4a6f88, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x4a6eac | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 136 | 0x4a6eac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | inferred |
| 137 | 0x4a6eac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xae, 4) | inferred |
| 138 | 0x4a6eac | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xae, 4) | inferred |
| 139 | 0x4a6eac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | inferred |
| 140 | 0x4a6eac | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xae, 4) | inferred |
| 141 | 0x4a6eac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xae, 4) | inferred |
| 142 | 0x4a6eac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xae, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xae, 4) | inferred |
| 143 | 0x4a6eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 144 | 0x4a6eac | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xae, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xae, 4) | inferred |
| 145 | 0x4a6eac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 146 | 0x4a6eac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xae, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xae, 4) | inferred |
| 147 | 0x4a6eac | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0xae, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0xae, 4) | inferred |
| 148 | 0x4a6eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x4a6eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 150 | 0x4a6ecc | (register, 0x4040, 1) = copy((const, 0x19, 1)) | (register, 0x4040, 1) | (const, 0x19, 1) | inferred |
| 151 | 0x4a6ed0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 152 | 0x4a6ed4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 153 | 0x4a6ed4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1025, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1025, 4) | inferred |
| 154 | 0x4a6ed4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1025, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1025, 4) | inferred |
| 155 | 0x4a6ed4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1025, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1025, 4) | inferred |
| 156 | 0x4a6ed4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1025, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1025, 4) | inferred |
| 157 | 0x4a6ed4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1025, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1025, 4) | inferred |
| 158 | 0x4a6ed4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1025, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1025, 4) | inferred |
| 159 | 0x4a6ed4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1025, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1025, 4) | inferred |
| 160 | 0x4a6ed4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1025, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1025, 4) | inferred |
| 161 | 0x4a6ed4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1025, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1025, 4) | inferred |
| 162 | 0x4a6ed4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1025, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1025, 4) | inferred |
| 163 | 0x4a6ed4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1025, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1025, 4) | inferred |
| 164 | 0x4a6ed4 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x1025, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x1025, 4) | inferred |
| 165 | 0x4a6ee0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 166 | 0x4a6ee8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 167 | 0x4a6ef0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 168 | 0x4a6ef0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41400000, 4) | inferred |
| 169 | 0x4a6ef4 | branch((ram, 0x4a6f80, 1)) |  | (ram, 0x4a6f80, 1) | inferred |
| 170 | 0x4a6ef8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x4a6efc | branch((ram, 0x4a6f84, 1)) |  | (ram, 0x4a6f84, 1) | inferred |
| 172 | 0x4a6f00 | (register, 0x4040, 1) = copy((const, 0x22, 1)) | (register, 0x4040, 1) | (const, 0x22, 1) | inferred |
| 173 | 0x4a6f04 | branch((ram, 0x4a6f84, 1)) |  | (ram, 0x4a6f84, 1) | inferred |
| 174 | 0x4a6f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x4a6f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 176 | 0x4a6f14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x4a6f14 | (unique, 0x10001205, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10001205, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x4a6f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001205, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10001205, 8), (const, 0x5c, 8) | inferred |
| 179 | 0x4a6f1c | (register, 0x5040, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5040, 4) | (const, 0x3f666666, 4) | inferred |
| 180 | 0x4a6f20 | branch((ram, 0x4a6f78, 1)) |  | (ram, 0x4a6f78, 1) | inferred |
| 181 | 0x4a6f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x4a6f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 183 | 0x4a6f30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4a6f30 | (unique, 0x10001225, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10001225, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 185 | 0x4a6f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001225, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10001225, 8), (const, 0x5c, 8) | inferred |
| 186 | 0x4a6f38 | (register, 0x5040, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5040, 4) | (const, 0x3f99999a, 4) | inferred |
| 187 | 0x4a6f3c | branch((ram, 0x4a6f78, 1)) |  | (ram, 0x4a6f78, 1) | inferred |
| 188 | 0x4a6f40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x4a6f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 190 | 0x4a6f4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x4a6f4c | (unique, 0x10001245, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10001245, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 192 | 0x4a6f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001245, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10001245, 8), (const, 0x5c, 8) | inferred |
| 193 | 0x4a6f50 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 194 | 0x4a6f58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 195 | 0x4a6f5c | branch((ram, 0x4a6f80, 1)) |  | (ram, 0x4a6f80, 1) | inferred |
| 196 | 0x4a6f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x4a6f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 198 | 0x4a6f6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x4a6f6c | (unique, 0x10001265, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10001265, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 200 | 0x4a6f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001265, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10001265, 8), (const, 0x5c, 8) | inferred |
| 201 | 0x4a6f74 | (register, 0x5040, 4) = copy((const, 0x3fa66666, 4)) | (register, 0x5040, 4) | (const, 0x3fa66666, 4) | inferred |
| 202 | 0x4a6f78 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 203 | 0x4a6f78 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x4a6f78 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x4a6f7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x4a6f80 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x4a6f80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x4a6f80 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 209 | 0x4a6f80 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 210 | 0x4a6f80 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 211 | 0x4a6f80 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 212 | 0x4a6f80 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 213 | 0x4a6f80 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 214 | 0x4a6f80 | (register, 0x4040, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 215 | 0x4a6f80 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 216 | 0x4a6f80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 217 | 0x4a6f80 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 218 | 0x4a6f80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 219 | 0x4a6f80 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 220 | 0x4a6f80 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 221 | 0x4a6f84 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 222 | 0x4a6f84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 223 | 0x4a6f84 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 224 | 0x4a6f84 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 225 | 0x4a6f84 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 226 | 0x4a6f84 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 227 | 0x4a6f84 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 228 | 0x4a6f84 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 229 | 0x4a6f84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xdc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xdc, 4) | inferred |
| 230 | 0x4a6f84 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 231 | 0x4a6f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 232 | 0x4a6f84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 233 | 0x4a6f84 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xdc, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xdc, 4) | inferred |
| 234 | 0x4a6f84 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 235 | 0x4a6f84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 236 | 0x4a6f84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 237 | 0x4a6f84 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdc, 4) | inferred |
| 238 | 0x4a6f84 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 239 | 0x4a6f84 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0xdc, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0xdc, 4) | inferred |
| 240 | 0x4a6f84 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0... | inferred |
| 241 | 0x4a6f84 | (unique, 0x1000127d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000127d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 242 | 0x4a6f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000127d, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000127d, 8), (const, 0x40, 8) | inferred |
| 243 | 0x4a6f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x4a6f88 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 245 | 0x4a6f88 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 246 | 0x4a6f88 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 247 | 0x4a6f88 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 248 | 0x4a6f88 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 249 | 0x4a6f88 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 250 | 0x4a6f88 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 251 | 0x4a6f88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 252 | 0x4a6f88 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 253 | 0x4a6f88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 254 | 0x4a6f88 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 255 | 0x4a6f88 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0... | inferred |
| 256 | 0x4a6f88 | (unique, 0x10001295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4a6f88 | (unique, 0x100012a5, 8) = ptrsub((unique, 0x10001295, 8), (const, 0x0, 8)) | (unique, 0x100012a5, 8) | (unique, 0x10001295, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4a6f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012a5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012a5, 8), (const, 0x5a, 8) | inferred |
| 259 | 0x4a6f8c | (unique, 0x10000868, 8) = int_zext((unique, 0x10000e99, 1)) | (unique, 0x10000868, 8) | (unique, 0x10000e99, 1) | inferred |
| 260 | 0x4a6f8c | (unique, 0x10000e99, 1) = int_right((unique, 0x10006182, 1), (const, 0x3, 4)) | (unique, 0x10000e99, 1) | (unique, 0x10006182, 1), (const, 0x3, 4) | inferred |
| 261 | 0x4a6f8c | (unique, 0x10006182, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10006182, 1) | (unique, 0x4a100, 1) | inferred |
| 262 | 0x4a6f94 | (unique, 0x1d00, 1) = int_less((const, 0xc, 1), (unique, 0x10000e99, 1)) | (unique, 0x1d00, 1) | (const, 0xc, 1), (unique, 0x10000e99, 1) | inferred |
| 263 | 0x4a6f94 | if ((unique, 0x1d00, 1)) goto (ram, 0x4a86c8, 1) |  | (ram, 0x4a86c8, 1), (unique, 0x1d00, 1) | inferred |
| 264 | 0x4a6f9c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x10000868, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x10000868, 8) | inferred |
| 265 | 0x4a6fa4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x100c, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x100c, 4) | inferred |
| 266 | 0x4a6fa8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 267 | 0x4a6fa8 | if ((unique, 0x31500, 1)) goto (ram, 0x4a7090, 1) |  | (ram, 0x4a7090, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x4a6fac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x4a6fac | (unique, 0x100012bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100012bd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 270 | 0x4a6fac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012bd, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012bd, 8), (const, 0x2a, 8) | inferred |
| 271 | 0x4a6fcc | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 272 | 0x4a6fd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x4a6fd0 | (unique, 0x100012d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100012d5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 274 | 0x4a6fd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012d5, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012d5, 8), (const, 0x4d, 8) | inferred |
| 275 | 0x4a6fd8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 276 | 0x4a6fd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4a86c8, 1) |  | (ram, 0x4a86c8, 1), (unique, 0x1d00, 1) | inferred |
| 277 | 0x4a6fe0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 278 | 0x4a6fe0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 279 | 0x4a6fe0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x187c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x187c, 4) | inferred |
| 280 | 0x4a6fe0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x187c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x187c, 4) | inferred |
| 281 | 0x4a6fe0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x187c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x187c, 4) | inferred |
| 282 | 0x4a6fe0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x187c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x187c, 4) | inferred |
| 283 | 0x4a6fe0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x187c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x187c, 4) | inferred |
| 284 | 0x4a6fe0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x187c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x187c, 4) | inferred |
| 285 | 0x4a6fe0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x187c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x187c, 4) | inferred |
| 286 | 0x4a6fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187c, 4) | inferred |
| 287 | 0x4a6fe0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x187c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x187c, 4) | inferred |
| 288 | 0x4a6fe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x187c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x187c, 4) | inferred |
| 289 | 0x4a6fe0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x187c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x187c, 4) | inferred |
| 290 | 0x4a6fe0 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x187c, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x187c, 4) | inferred |
| 291 | 0x4a6fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x4a6fe4 | (unique, 0x100012ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4a6fe4 | (unique, 0x100012fd, 8) = ptrsub((unique, 0x100012ed, 8), (const, 0x0, 8)) | (unique, 0x100012fd, 8) | (unique, 0x100012ed, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4a6fe4 | (unique, 0x1000130d, 8) = ptrsub((unique, 0x100012fd, 8), (const, 0x0, 8)) | (unique, 0x1000130d, 8) | (unique, 0x100012fd, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4a6fe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000130d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000130d, 8), (const, 0x18, 8) | inferred |
| 296 | 0x4a6fe8 | (unique, 0x10001325, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001325, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4a6fe8 | (unique, 0x10001335, 8) = ptrsub((unique, 0x10001325, 8), (const, 0x0, 8)) | (unique, 0x10001335, 8) | (unique, 0x10001325, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4a6fe8 | (unique, 0x10001345, 8) = ptrsub((unique, 0x10001335, 8), (const, 0x0, 8)) | (unique, 0x10001345, 8) | (unique, 0x10001335, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4a6fe8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001345, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001345, 8), (const, 0x8, 8) | inferred |
| 300 | 0x4a6ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 301 | 0x4a6ff4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4a6ff8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 303 | 0x4a6ff8 | (unique, 0x3b500, 8) = phi((unique, 0x10006058, 8), (unique, 0x10006060, 8)) | (unique, 0x3b500, 8) | (unique, 0x10006058, 8), (unique, 0x10006060, 8) | inferred |
| 304 | 0x4a6ff8 | (unique, 0x10006058, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10006058, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x4a6ff8 | (unique, 0x10006060, 8) = copy((unique, 0x10006317, 8)) | (unique, 0x10006060, 8) | (unique, 0x10006317, 8) | inferred |
| 306 | 0x4a6ff8 | (unique, 0x10006317, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10006317, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x4a6ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10005698, 8) | exact |
| 308 | 0x4a6ffc | (unique, 0x10001365, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001365, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4a6ffc | (unique, 0x1000532f, 8) = ptrsub((unique, 0x10001365, 8), (const, 0x0, 8)) | (unique, 0x1000532f, 8) | (unique, 0x10001365, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4a6ffc | (unique, 0x10005698, 8) = ptrsub((unique, 0x1000532f, 8), (const, 0x0, 8)) | (unique, 0x10005698, 8) | (unique, 0x1000532f, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4a7000 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x4a7004 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 313 | 0x4a7004 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 314 | 0x4a7004 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18a8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18a8, 4) | inferred |
| 315 | 0x4a7004 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x18a8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x18a8, 4) | inferred |
| 316 | 0x4a7004 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x18a8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x18a8, 4) | inferred |
| 317 | 0x4a7004 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18a8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18a8, 4) | inferred |
| 318 | 0x4a7004 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x18a8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x18a8, 4) | inferred |
| 319 | 0x4a7004 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x18a8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x18a8, 4) | inferred |
| 320 | 0x4a7004 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18a8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18a8, 4) | inferred |
| 321 | 0x4a7004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a8, 4) | inferred |
| 322 | 0x4a7004 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x18a8, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x18a8, 4) | inferred |
| 323 | 0x4a7004 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18a8, 4) | inferred |
| 324 | 0x4a7004 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18a8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18a8, 4) | inferred |
| 325 | 0x4a7004 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x18a8, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x18a8, 4) | inferred |
| 326 | 0x4a7008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x4a7008 | (unique, 0x1000136d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000136d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4a7008 | (unique, 0x1000137d, 8) = ptrsub((unique, 0x1000136d, 8), (const, 0x0, 8)) | (unique, 0x1000137d, 8) | (unique, 0x1000136d, 8), (const, 0x0, 8) | inferred |
| 329 | 0x4a7008 | (unique, 0x1000138d, 8) = ptrsub((unique, 0x1000137d, 8), (const, 0x0, 8)) | (unique, 0x1000138d, 8) | (unique, 0x1000137d, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4a7008 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000138d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000138d, 8), (const, 0x18, 8) | inferred |
| 331 | 0x4a7010 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 332 | 0x4a7014 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x4a7018 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 334 | 0x4a7018 | (unique, 0x3b500, 8) = phi((unique, 0x10005f28, 8), (unique, 0x10005f30, 8)) | (unique, 0x3b500, 8) | (unique, 0x10005f28, 8), (unique, 0x10005f30, 8) | inferred |
| 335 | 0x4a7018 | (unique, 0x10005f28, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10005f28, 8) | (unique, 0x23700, 8) | inferred |
| 336 | 0x4a7018 | (unique, 0x10005f30, 8) = copy((unique, 0x1000631f, 8)) | (unique, 0x10005f30, 8) | (unique, 0x1000631f, 8) | inferred |
| 337 | 0x4a7018 | (unique, 0x1000631f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000631f, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x4a701c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100056a0, 8) | exact |
| 339 | 0x4a701c | (unique, 0x100013ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100013ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4a701c | (unique, 0x10005337, 8) = ptrsub((unique, 0x100013ad, 8), (const, 0x0, 8)) | (unique, 0x10005337, 8) | (unique, 0x100013ad, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4a701c | (unique, 0x100056a0, 8) = ptrsub((unique, 0x10005337, 8), (const, 0x0, 8)) | (unique, 0x100056a0, 8) | (unique, 0x10005337, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4a7020 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 343 | 0x4a7024 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 344 | 0x4a7024 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 345 | 0x4a7024 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18cd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18cd, 4) | inferred |
| 346 | 0x4a7024 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x18cd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x18cd, 4) | inferred |
| 347 | 0x4a7024 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x18cd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x18cd, 4) | inferred |
| 348 | 0x4a7024 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18cd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18cd, 4) | inferred |
| 349 | 0x4a7024 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x18cd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x18cd, 4) | inferred |
| 350 | 0x4a7024 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x18cd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x18cd, 4) | inferred |
| 351 | 0x4a7024 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18cd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18cd, 4) | inferred |
| 352 | 0x4a7024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18cd, 4) | inferred |
| 353 | 0x4a7024 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x18cd, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x18cd, 4) | inferred |
| 354 | 0x4a7024 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18cd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18cd, 4) | inferred |
| 355 | 0x4a7024 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18cd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18cd, 4) | inferred |
| 356 | 0x4a7024 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x18cd, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x18cd, 4) | inferred |
| 357 | 0x4a7028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x4a7028 | (unique, 0x100013b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100013b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4a7028 | (unique, 0x100013c5, 8) = ptrsub((unique, 0x100013b5, 8), (const, 0x0, 8)) | (unique, 0x100013c5, 8) | (unique, 0x100013b5, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4a7028 | (unique, 0x100013d5, 8) = ptrsub((unique, 0x100013c5, 8), (const, 0x0, 8)) | (unique, 0x100013d5, 8) | (unique, 0x100013c5, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4a7028 | (unique, 0xc200, 8) = ptrsub((unique, 0x100013d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013d5, 8), (const, 0x18, 8) | inferred |
| 362 | 0x4a7030 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 363 | 0x4a7034 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4a7038 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 365 | 0x4a7038 | (unique, 0x3b500, 8) = phi((unique, 0x10005de8, 8), (unique, 0x10005df0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10005de8, 8), (unique, 0x10005df0, 8) | inferred |
| 366 | 0x4a7038 | (unique, 0x10005de8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10005de8, 8) | (unique, 0x23700, 8) | inferred |
| 367 | 0x4a7038 | (unique, 0x10005df0, 8) = copy((unique, 0x10006327, 8)) | (unique, 0x10005df0, 8) | (unique, 0x10006327, 8) | inferred |
| 368 | 0x4a7038 | (unique, 0x10006327, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10006327, 8) | (unique, 0x23700, 8) | inferred |
| 369 | 0x4a703c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x4a703c | (unique, 0x100013f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100013f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 371 | 0x4a703c | (unique, 0x10001405, 8) = ptrsub((unique, 0x100013f5, 8), (const, 0x0, 8)) | (unique, 0x10001405, 8) | (unique, 0x100013f5, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4a703c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001405, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001405, 8), (const, 0x4, 8) | inferred |
| 373 | 0x4a7040 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x4a7044 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 375 | 0x4a7044 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 376 | 0x4a7044 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18f2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18f2, 4) | inferred |
| 377 | 0x4a7044 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x18f2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x18f2, 4) | inferred |
| 378 | 0x4a7044 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x18f2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x18f2, 4) | inferred |
| 379 | 0x4a7044 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18f2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18f2, 4) | inferred |
| 380 | 0x4a7044 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x18f2, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x18f2, 4) | inferred |
| 381 | 0x4a7044 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x18f2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x18f2, 4) | inferred |
| 382 | 0x4a7044 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18f2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18f2, 4) | inferred |
| 383 | 0x4a7044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f2, 4) | inferred |
| 384 | 0x4a7044 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x18f2, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x18f2, 4) | inferred |
| 385 | 0x4a7044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18f2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18f2, 4) | inferred |
| 386 | 0x4a7044 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18f2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18f2, 4) | inferred |
| 387 | 0x4a7044 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x18f2, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x18f2, 4) | inferred |
| 388 | 0x4a7048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x4a7048 | (unique, 0x1000141d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000141d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4a7048 | (unique, 0x1000142d, 8) = ptrsub((unique, 0x1000141d, 8), (const, 0x0, 8)) | (unique, 0x1000142d, 8) | (unique, 0x1000141d, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4a7048 | (unique, 0x1000143d, 8) = ptrsub((unique, 0x1000142d, 8), (const, 0x0, 8)) | (unique, 0x1000143d, 8) | (unique, 0x1000142d, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4a7048 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000143d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000143d, 8), (const, 0x18, 8) | inferred |
| 393 | 0x4a704c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 394 | 0x4a7050 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4a7054 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 396 | 0x4a7054 | (unique, 0x3b500, 8) = phi((unique, 0x10005d38, 8), (unique, 0x10005d40, 8)) | (unique, 0x3b500, 8) | (unique, 0x10005d38, 8), (unique, 0x10005d40, 8) | inferred |
| 397 | 0x4a7054 | (unique, 0x10005d38, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10005d38, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x4a7054 | (unique, 0x10005d40, 8) = copy((unique, 0x1000632f, 8)) | (unique, 0x10005d40, 8) | (unique, 0x1000632f, 8) | inferred |
| 399 | 0x4a7054 | (unique, 0x1000632f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000632f, 8) | (unique, 0x23700, 8) | inferred |
| 400 | 0x4a7058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x4a7058 | (unique, 0x1000145d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000145d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4a7058 | (unique, 0x1000146d, 8) = ptrsub((unique, 0x1000145d, 8), (const, 0x0, 8)) | (unique, 0x1000146d, 8) | (unique, 0x1000145d, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4a7058 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000146d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000146d, 8), (const, 0x4, 8) | inferred |
| 404 | 0x4a705c | (unique, 0x10005986, 8) = *((const, 0x1b1, 4)) | (unique, 0x10005986, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x4a705c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 406 | 0x4a7060 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x4a7064 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 408 | 0x4a7068 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 409 | 0x4a7068 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x4a706c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 411 | 0x4a7070 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000e9a, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000e9a, 1), (const, 0x0, 8) | inferred |
| 412 | 0x4a7070 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a7f48, 1) |  | (ram, 0x4a7f48, 1), (unique, 0x30c00, 1) | inferred |
| 413 | 0x4a7070 | (unique, 0x10000e9a, 1) = int_and((unique, 0x10006337, 8), (const, 0x1, 8)) | (unique, 0x10000e9a, 1) | (unique, 0x10006337, 8), (const, 0x1, 8) | inferred |
| 414 | 0x4a7070 | (unique, 0x10006337, 8) = cast((unique, 0x10005986, 8)) | (unique, 0x10006337, 8) | (unique, 0x10005986, 8) | inferred |
| 415 | 0x4a7074 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 416 | 0x4a7074 | (unique, 0x1000148d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000148d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 417 | 0x4a7074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000148d, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000148d, 8), (const, 0x4d, 8) | inferred |
| 418 | 0x4a707c | (unique, 0x1000633f, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000633f, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 419 | 0x4a707c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 420 | 0x4a707c | (register, 0x5020, 4) = cast((unique, 0x1000633f, 4)) | (register, 0x5020, 4) | (unique, 0x1000633f, 4) | inferred |
| 421 | 0x4a7080 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 422 | 0x4a7088 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x4a7088 | if ((unique, 0x2800, 1)) goto (ram, 0x4a7f58, 1) |  | (ram, 0x4a7f58, 1), (unique, 0x2800, 1) | inferred |
| 424 | 0x4a7090 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x30, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x30, 4) | inferred |
| 425 | 0x4a7094 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 426 | 0x4a7094 | if ((unique, 0x31500, 1)) goto (ram, 0x4a86c8, 1) |  | (ram, 0x4a86c8, 1), (unique, 0x31500, 1) | inferred |
| 427 | 0x4a7098 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 428 | 0x4a7098 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfa5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfa5, 4) | inferred |
| 429 | 0x4a7098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa5, 4) | inferred |
| 430 | 0x4a7098 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xfa5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xfa5, 4) | inferred |
| 431 | 0x4a7098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa5, 4) | inferred |
| 432 | 0x4a7098 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfa5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfa5, 4) | inferred |
| 433 | 0x4a7098 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0xfa5, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0xfa5, 4) | inferred |
| 434 | 0x4a7098 | (unique, 0x100014a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100014a5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 435 | 0x4a7098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100014a5, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100014a5, 8), (const, 0x2a, 8) | inferred |
| 436 | 0x4a709c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 437 | 0x4a709c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfa9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfa9, 4) | inferred |
| 438 | 0x4a709c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa9, 4) | inferred |
| 439 | 0x4a709c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xfa9, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xfa9, 4) | inferred |
| 440 | 0x4a709c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa9, 4) | inferred |
| 441 | 0x4a709c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfa9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfa9, 4) | inferred |
| 442 | 0x4a709c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0xfa9, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0xfa9, 4) | inferred |
| 443 | 0x4a709c | (unique, 0x100014bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100014bd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 444 | 0x4a709c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100014bd, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100014bd, 8), (const, 0x40, 8) | inferred |
| 445 | 0x4a70a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10006183, 8) | exact |
| 446 | 0x4a70a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 447 | 0x4a70a0 | (unique, 0x10006183, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10006183, 8) | (unique, 0xbc00, 8) | inferred |
| 448 | 0x4a70a4 | (unique, 0x10005872, 1) = int_notequal((unique, 0x100058a4, 1), (const, 0x0, 1)) | (unique, 0x10005872, 1) | (unique, 0x100058a4, 1), (const, 0x0, 1) | inferred |
| 449 | 0x4a70a4 | if ((unique, 0x10005872, 1)) goto (ram, 0x4a86d0, 1) |  | (ram, 0x4a86d0, 1), (unique, 0x10005872, 1) | inferred |
| 450 | 0x4a70a4 | (unique, 0x100058a4, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100058a4, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 451 | 0x4a70a4 | (unique, 0x10005873, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10005873, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 452 | 0x4a70a4 | (unique, 0x10005877, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x10005877, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 453 | 0x4a70a4 | (unique, 0x1000587b, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x1000587b, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 454 | 0x4a70a4 | (unique, 0x1000587f, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000587f, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 455 | 0x4a70a4 | (unique, 0x10005883, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x10005883, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 456 | 0x4a70a4 | (unique, 0x10005887, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10005887, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 457 | 0x4a70a4 | (unique, 0x1000588b, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x1000588b, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 458 | 0x4a70a4 | (unique, 0x10005893, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10005893, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 459 | 0x4a70a4 | (unique, 0x10005897, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (unique, 0x10005897, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 460 | 0x4a70a4 | (unique, 0x1000589b, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000589b, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 461 | 0x4a70a4 | (unique, 0x1000589f, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x1000589f, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 462 | 0x4a70a4 | (unique, 0x100058a3, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (unique, 0x100058a3, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0... | inferred |
| 463 | 0x4a70a4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 464 | 0x4a70b0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 465 | 0x4a70b0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 466 | 0x4a70b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1046, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1046, 4) | inferred |
| 467 | 0x4a70b0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1046, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1046, 4) | inferred |
| 468 | 0x4a70b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1046, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1046, 4) | inferred |
| 469 | 0x4a70b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1046, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1046, 4) | inferred |
| 470 | 0x4a70b0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1046, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1046, 4) | inferred |
| 471 | 0x4a70b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1046, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1046, 4) | inferred |
| 472 | 0x4a70b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1046, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1046, 4) | inferred |
| 473 | 0x4a70b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1046, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1046, 4) | inferred |
| 474 | 0x4a70b0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1046, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1046, 4) | inferred |
| 475 | 0x4a70b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1046, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1046, 4) | inferred |
| 476 | 0x4a70b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1046, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1046, 4) | inferred |
| 477 | 0x4a70b0 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x1046, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x1046, 4) | inferred |
| 478 | 0x4a70b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x4a70b4 | (unique, 0x100014dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100014dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x4a70b4 | (unique, 0x100014ed, 8) = ptrsub((unique, 0x100014dd, 8), (const, 0x0, 8)) | (unique, 0x100014ed, 8) | (unique, 0x100014dd, 8), (const, 0x0, 8) | inferred |
| 481 | 0x4a70b4 | (unique, 0x100014fd, 8) = ptrsub((unique, 0x100014ed, 8), (const, 0x0, 8)) | (unique, 0x100014fd, 8) | (unique, 0x100014ed, 8), (const, 0x0, 8) | inferred |
| 482 | 0x4a70b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100014fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100014fd, 8), (const, 0x18, 8) | inferred |
| 483 | 0x4a70b8 | (unique, 0x10001515, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001515, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x4a70b8 | (unique, 0x10001525, 8) = ptrsub((unique, 0x10001515, 8), (const, 0x0, 8)) | (unique, 0x10001525, 8) | (unique, 0x10001515, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4a70b8 | (unique, 0x10001535, 8) = ptrsub((unique, 0x10001525, 8), (const, 0x0, 8)) | (unique, 0x10001535, 8) | (unique, 0x10001525, 8), (const, 0x0, 8) | inferred |
| 486 | 0x4a70b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001535, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001535, 8), (const, 0x8, 8) | inferred |
| 487 | 0x4a70c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 488 | 0x4a70c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4a70c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 490 | 0x4a70c8 | (unique, 0x3b500, 8) = phi((unique, 0x10006138, 8), (unique, 0x10006140, 8)) | (unique, 0x3b500, 8) | (unique, 0x10006138, 8), (unique, 0x10006140, 8) | inferred |
| 491 | 0x4a70c8 | (unique, 0x10006138, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10006138, 8) | (unique, 0x23700, 8) | inferred |
| 492 | 0x4a70c8 | (unique, 0x10006140, 8) = copy((unique, 0x1000618b, 8)) | (unique, 0x10006140, 8) | (unique, 0x1000618b, 8) | inferred |
| 493 | 0x4a70c8 | (unique, 0x1000618b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000618b, 8) | (unique, 0x23700, 8) | inferred |
| 494 | 0x4a70cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100056a8, 8) | exact |
| 495 | 0x4a70cc | (unique, 0x10001555, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001555, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 496 | 0x4a70cc | (unique, 0x1000533f, 8) = ptrsub((unique, 0x10001555, 8), (const, 0x0, 8)) | (unique, 0x1000533f, 8) | (unique, 0x10001555, 8), (const, 0x0, 8) | inferred |
| 497 | 0x4a70cc | (unique, 0x100056a8, 8) = ptrsub((unique, 0x1000533f, 8), (const, 0x0, 8)) | (unique, 0x100056a8, 8) | (unique, 0x1000533f, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4a70d0 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 499 | 0x4a70d4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 545 | **Edges:** 900

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6dd0\n0x4a6dfc"]
    BB1["Block 1\n0x4a6e00\n0x4a6e0c"]
    BB2["Block 2\n0x4a9150\n0x4a9170"]
    BB3["Block 3\n0x4a6e10\n0x4a6e18"]
    BB4["Block 4\n0x4a9150\n0x4a9170"]
    BB5["Block 5\n0x4a6e1c\n0x4a6e24"]
    BB6["Block 6\n0x4a6e28\n0x4a6e40"]
    BB7["Block 7\n0x4a6e44\n0x4a6e50"]
    BB8["Block 8\n0x4a6e54\n0x4a6e74"]
    BB9["Block 9\n0x4a6e78\n0x4a6e7c"]
    BB10["Block 10\n0x4a6e80\n0x4a6e88"]
    BB11["Block 11\n0x4a6e8c\n0x4a6ea4"]
    BB12["Block 12\n0x4a6ea8\n0x4a6ed0"]
    BB13["Block 13\n0x4a6ef8\n0x4a6efc"]
    BB14["Block 14\n0x4a6f60\n0x4a6f74"]
    BB15["Block 15\n0x4a6f40\n0x4a6f5c"]
    BB16["Block 16\n0x4a6f24\n0x4a6f3c"]
    BB17["Block 17\n0x4a6f08\n0x4a6f20"]
    BB18["Block 18\n0x4a6f78\n0x4a6f7c"]
    BB19["Block 19\n0x4a6f00\n0x4a6f04"]
    BB20["Block 20\n0x4a6ed4\n0x4a6ef4"]
    BB21["Block 21\n0x4a6f80\n0x4a6f80"]
    BB22["Block 22\n0x4a6f84\n0x4a6f84"]
    BB23["Block 23\n0x4a6f88\n0x4a6f94"]
    BB24["Block 24\n0x4a6f98\n0x4a6fa8"]
    BB25["Block 25\n0x4a7090\n0x4a7094"]
    BB26["Block 26\n0x4a7098\n0x4a70a4"]
    BB27["Block 27\n0x4a6fac\n0x4a6fcc"]
    BB28["Block 28\n0x4a70ac\n0x4a70c8"]
    BB29["Block 29\n0x4a70c8\n0x4a70c8"]
    BB30["Block 30\n0x4a70c8\n0x4a70e8"]
    BB31["Block 31\n0x4a70e8\n0x4a70e8"]
    BB32["Block 32\n0x4a70e8\n0x4a7108"]
    BB33["Block 33\n0x4a7108\n0x4a7108"]
    BB34["Block 34\n0x4a7108\n0x4a7128"]
    BB35["Block 35\n0x4a7128\n0x4a7128"]
    BB36["Block 36\n0x4a7128\n0x4a7148"]
    BB37["Block 37\n0x4a714c\n0x4a7154"]
    BB38["Block 38\n0x4a7f1c\n0x4a7f20"]
    BB39["Block 39\n0x4a7f24\n0x4a7f30"]
    BB40["Block 40\n0x4a7f34\n0x4a7f38"]
    BB41["Block 41\n0x4a7f3c\n0x4a7f44"]
    BB42["Block 42\n0x4a7eb8\n0x4a7ebc"]
    BB43["Block 43\n0x4a7ec0\n0x4a7ed8"]
    BB44["Block 44\n0x4a7ed8\n0x4a7ed8"]
    BB45["Block 45\n0x4a7ed8\n0x4a7ee4"]
    BB46["Block 46\n0x4a7ee4\n0x4a7ee4"]
    BB47["Block 47\n0x4a7ee4\n0x4a7f10"]
    BB48["Block 48\n0x4a7f14\n0x4a7f18"]
    BB49["Block 49\n0x4a7e38\n0x4a7e3c"]
    BB50["Block 50\n0x4a7e40\n0x4a7e58"]
    BB51["Block 51\n0x4a7e58\n0x4a7e58"]
    BB52["Block 52\n0x4a7e58\n0x4a7e64"]
    BB53["Block 53\n0x4a7e64\n0x4a7e64"]
    BB54["Block 54\n0x4a7e64\n0x4a7e88"]
    BB55["Block 55\n0x4a857c\n0x4a8588"]
    BB56["Block 56\n0x4a7e8c\n0x4a7ea0"]
    BB57["Block 57\n0x4a858c\n0x4a858c"]
    BB58["Block 58\n0x4a7dc8\n0x4a7dcc"]
    BB59["Block 59\n0x4a7dd0\n0x4a7de8"]
    BB60["Block 60\n0x4a7de8\n0x4a7de8"]
    BB61["Block 61\n0x4a7de8\n0x4a7df4"]
    BB62["Block 62\n0x4a7df4\n0x4a7df4"]
    BB63["Block 63\n0x4a7df4\n0x4a7e18"]
    BB64["Block 64\n0x4a8564\n0x4a8570"]
    BB65["Block 65\n0x4a7e1c\n0x4a7e30"]
    BB66["Block 66\n0x4a8574\n0x4a8578"]
    BB67["Block 67\n0x4a7d64\n0x4a7d68"]
    BB68["Block 68\n0x4a7d6c\n0x4a7d84"]
    BB69["Block 69\n0x4a7d84\n0x4a7d84"]
    BB70["Block 70\n0x4a7d84\n0x4a7d90"]
    BB71["Block 71\n0x4a7d90\n0x4a7d90"]
    BB72["Block 72\n0x4a7d90\n0x4a7dbc"]
    BB73["Block 73\n0x4a7dc0\n0x4a7dc4"]
    BB74["Block 74\n0x4a7cf4\n0x4a7cf8"]
    BB75["Block 75\n0x4a7cfc\n0x4a7d14"]
    BB76["Block 76\n0x4a7d14\n0x4a7d14"]
    BB77["Block 77\n0x4a7d14\n0x4a7d20"]
    BB78["Block 78\n0x4a7d20\n0x4a7d20"]
    BB79["Block 79\n0x4a7d20\n0x4a7d44"]
    BB80["Block 80\n0x4a854c\n0x4a8558"]
    BB81["Block 81\n0x4a7d48\n0x4a7d5c"]
    BB82["Block 82\n0x4a855c\n0x4a8560"]
    BB83["Block 83\n0x4a7c90\n0x4a7c94"]
    BB84["Block 84\n0x4a7c98\n0x4a7cb0"]
    BB85["Block 85\n0x4a7cb0\n0x4a7cb0"]
    BB86["Block 86\n0x4a7cb0\n0x4a7cbc"]
    BB87["Block 87\n0x4a7cbc\n0x4a7cbc"]
    BB88["Block 88\n0x4a7cbc\n0x4a7ce8"]
    BB89["Block 89\n0x4a7cec\n0x4a7cf0"]
    BB90["Block 90\n0x4a7be0\n0x4a7bfc"]

---

[Next part →](CCarAI_UpdateCarAI_0x4a6dd0_3.md)