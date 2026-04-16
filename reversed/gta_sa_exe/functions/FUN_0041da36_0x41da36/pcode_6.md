_Part 6 of 12_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 3908 | `0x41ed10` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x41ed10` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x41ed10` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x41ed10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x41ed10` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x41ed10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x41ed10` | **CAST** | `(unique, 0x100029dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3915 | `0x41ed10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100029e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3916 | `0x41ed17` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 3917 | `0x41ed1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3918 | `0x41ed1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3919 | `0x41ed1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3920 | `0x41ed21` | **INT_ADD** | `(unique, 0x1000295d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3921 | `0x41ed21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000295d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3922 | `0x41ed24` | **CBRANCH** | `` | `(ram, 0x41ed29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3923 | `0x41ed26` | **PTRADD** | `(unique, 0x10002961, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3924 | `0x41ed26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3925 | `0x41ed29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3926 | `0x41ed29` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3927 | `0x41ed33` | **CALL** | `(unique, 0x10002965, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 3928 | `0x41ed33` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x41ed33` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x41ed33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x41ed33` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x41ed33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x41ed33` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x41ed33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x41ed33` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x41ed33` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x41ed33` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x41ed33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x41ed33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x41ed33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3941 | `0x41ed38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3942 | `0x41ed3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3943 | `0x41ed3a` | **FLOAT_SUB** | `(unique, 0x10000f54, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3944 | `0x41ed3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3945 | `0x41ed3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3946 | `0x41ed42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3947 | `0x41ed48` | **INT_ADD** | `(unique, 0x10002969, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3948 | `0x41ed48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3949 | `0x41ed4b` | **CBRANCH** | `` | `(ram, 0x41ed50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3950 | `0x41ed4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3951 | `0x41ed50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3952 | `0x41ed50` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3953 | `0x41ed5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 3954 | `0x41ed5a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x41ed5a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x41ed5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x41ed5a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x41ed5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x41ed5a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x41ed5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x41ed5a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x41ed5a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x41ed5a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x41ed5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x41ed5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3966 | `0x41ed5f` | **INT_ADD** | `(unique, 0x1000296d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 3967 | `0x41ed5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3968 | `0x41ed5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000296d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3969 | `0x41ed62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3970 | `0x41ed62` | **FLOAT_SUB** | `(unique, 0x10000f6c, 4)` | `(unique, 0xa900, 4), (unique, 0x10002971, 4)` | Floating-point subtraction |
| 3971 | `0x41ed62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3972 | `0x41ed62` | **CAST** | `(unique, 0x10002971, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3973 | `0x41ed6c` | **FLOAT_MULT** | `(unique, 0x10000f70, 4)` | `(unique, 0x10000f6c, 4), (unique, 0x10000f6c, 4)` | Floating-point multiplication |
| | | | | | |
| 3974 | `0x41ed74` | **FLOAT_MULT** | `(unique, 0x10000f90, 4)` | `(unique, 0x10000f54, 4), (unique, 0x10000f54, 4)` | Floating-point multiplication |
| | | | | | |
| 3975 | `0x41ed78` | **FLOAT_ADD** | `(unique, 0x10000f78, 4)` | `(unique, 0x10000f90, 4), (unique, 0x10000f70, 4)` | Floating-point addition |
| | | | | | |
| 3976 | `0x41ed7a` | **FLOAT_SQRT** | `(unique, 0x10002975, 4)` | `(unique, 0x10000f78, 4)` | Floating-point square root |
| 3977 | `0x41ed7a` | **CAST** | `(unique, 0x10000f80, 4)` | `(unique, 0x10002975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3978 | `0x41ed86` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10002979, 4), (const, 0x3a83126f, 4)` | Floating-point less-than |
| 3979 | `0x41ed86` | **CAST** | `(unique, 0x10002979, 4)` | `(unique, 0x10000f80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3980 | `0x41ed89` | **CBRANCH** | `` | `(ram, 0x41ed97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3981 | `0x41ed8d` | **COPY** | `(stack, 0xfffffffffffffd7c, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3982 | `0x41ed95` | **BRANCH** | `` | `(ram, 0x41ed9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 3983 | `0x41ed9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (unique, 0x10000f80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3984 | `0x41ed9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3985 | `0x41ed9f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x41ed9f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x41ed9f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x41ed9f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x41ed9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x41ed9f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x41ed9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x41ed9f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x41ed9f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x41ed9f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x41ed9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x41ed9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3997 | `0x41eda7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3998 | `0x41eda9` | **CBRANCH** | `` | `(ram, 0x41edf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3999 | `0x41edb3` | **FLOAT_DIV** | `(unique, 0x10000fb8, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000297d, 4)` | Floating-point division |
| 4000 | `0x41edb3` | **CAST** | `(unique, 0x1000297d, 4)` | `(stack, 0xfffffffffffffd7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4001 | `0x41edbb` | **CALL** | `(unique, 0x10002981, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4002 | `0x41edbb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x41edbb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x41edbb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x41edbb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x41edbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x41edbb` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x41edbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x41edbb` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x41edbb` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x41edbb` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x41edbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x41edbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x200c, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x41edbb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4015 | `0x41edc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4016 | `0x41edc4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x41edc4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x41edc4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x41edc4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x41edc4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x41edc4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x41edc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x41edc4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x41edc4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x41edc4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x41edc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x41edc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2013, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4028 | `0x41edcd` | **FLOAT_MULT** | `(unique, 0x10000fd4, 4)` | `(unique, 0x10000fb8, 4), (unique, 0x10000f6c, 4)` | Floating-point multiplication |
| | | | | | |
| 4029 | `0x41edd4` | **INT_ADD** | `(unique, 0x10002985, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 4030 | `0x41edd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4031 | `0x41edd4` | **FLOAT_MULT** | `(unique, 0x10000fd8, 4)` | `(unique, 0x10000fd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4032 | `0x41edd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4033 | `0x41eddb` | **FLOAT_MULT** | `(unique, 0x10000ff4, 4)` | `(unique, 0x10000fb8, 4), (unique, 0x10000f54, 4)` | Floating-point multiplication |
| | | | | | |
| 4034 | `0x41eddf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4035 | `0x41eddf` | **FLOAT_MULT** | `(unique, 0x10000fec, 4)` | `(unique, 0x10000ff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4036 | `0x41ede1` | **FLOAT_ADD** | `(unique, 0x10000fe0, 4)` | `(unique, 0x10000fec, 4), (unique, 0x10000fd8, 4)` | Floating-point addition |
| | | | | | |
| 4037 | `0x41edeb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000fe0, 4)` | Floating-point less-than |
| | | | | | |
| 4038 | `0x41edee` | **CBRANCH** | `` | `(ram, 0x41edf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4039 | `0x41edf0` | **INT_ADD** | `(unique, 0x1000298d, 4)` | `(unique, 0x10002989, 4), (const, 0x3ba, 4)` | Integer addition |
| 4040 | `0x41edf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 4041 | `0x41edf0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4043 | `0x41edf0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4045 | `0x41edf0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4047 | `0x41edf0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4049 | `0x41edf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4051 | `0x41edf0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4053 | `0x41edf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207d, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x41edf0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 4055 | `0x41edf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4056 | `0x41edf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4057 | `0x41edf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4058 | `0x41edf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4059 | `0x41edf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4060 | `0x41edf0` | **CAST** | `(unique, 0x10002989, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4061 | `0x41edf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000298d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4062 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4063 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4064 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4065 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4066 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4067 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4068 | `0x41edf7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 4069 | `0x41edf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4070 | `0x41edf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4071 | `0x41edf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4072 | `0x41edf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4073 | `0x41edf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4074 | `0x41edf8` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 4075 | `0x41edf8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x41edf8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x41edf8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x41edf8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x41edf8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x41edf8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x41edf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x41edf8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x41edf8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x41edf8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x41edf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x41edf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2083, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4087 | `0x41ee00` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 4088 | `0x41ee05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002a1d, 4)` | Load value from memory address |
| 4089 | `0x41ee05` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 4090 | `0x41ee05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4091 | `0x41ee05` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4092 | `0x41ee05` | **CAST** | `(unique, 0x10002a1d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4093 | `0x41ee0c` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4094 | `0x41ee16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4095 | `0x41ee16` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x41ee16` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x41ee16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x41ee16` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x41ee16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x41ee16` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x41ee16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x41ee16` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x41ee16` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x41ee16` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x41ee16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x41ee16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4107 | `0x41ee1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4108 | `0x41ee20` | **CBRANCH** | `` | `(ram, 0x41ee29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4109 | `0x41ee22` | **INT_ADD** | `(unique, 0x10002a25, 4)` | `(unique, 0x10002a21, 4), (const, 0x3ba, 4)` | Integer addition |
| 4110 | `0x41ee22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x40, 1)` | Store value to memory address |
| 4111 | `0x41ee22` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x41ee22` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x41ee22` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x41ee22` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x41ee22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x41ee22` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x41ee22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2386, 4)` | Indirect effect: value implicitly modified thro... |
| 4118 | `0x41ee22` | **CAST** | `(unique, 0x10002a21, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4119 | `0x41ee22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4120 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4121 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4122 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4123 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4124 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4125 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4126 | `0x41ee29` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4127 | `0x41ee2a` | **CALL** | `` | `(ram, 0x41cb70, 8), (stack, 0x4, 4)` | Direct function call |
| 4128 | `0x41ee2a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x41ee2a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x41ee2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x41ee2a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x41ee2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x41ee2a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x41ee2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x41ee2a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x41ee2a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x41ee2a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x41ee2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x41ee2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4140 | `0x41ee30` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 4141 | `0x41ee30` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x41ee30` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x41ee30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x41ee30` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x41ee30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x41ee30` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x41ee30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x41ee30` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x41ee30` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x41ee30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x41ee30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x41ee30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4153 | `0x41ee38` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 4154 | `0x41ee3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002601, 4)` | Load value from memory address |
| 4155 | `0x41ee3d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 4156 | `0x41ee3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4157 | `0x41ee3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4158 | `0x41ee3d` | **CAST** | `(unique, 0x10002601, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4159 | `0x41ee44` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4160 | `0x41ee4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4161 | `0x41ee4e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x41ee4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x41ee4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x41ee4e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x41ee4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x41ee4e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x41ee4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x41ee4e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x41ee4e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x41ee4e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x41ee4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x41ee4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4173 | `0x41ee56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4174 | `0x41ee58` | **CBRANCH** | `` | `(ram, 0x41ee61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4175 | `0x41ee5a` | **INT_ADD** | `(unique, 0x10002609, 4)` | `(unique, 0x10002605, 4), (const, 0x3ba, 4)` | Integer addition |
| 4176 | `0x41ee5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x15, 1)` | Store value to memory address |
| 4177 | `0x41ee5a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x41ee5a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x41ee5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x41ee5a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x41ee5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x41ee5a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x41ee5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x41ee5a` | **CAST** | `(unique, 0x10002605, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4185 | `0x41ee5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4186 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4187 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4188 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4189 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4190 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4191 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4192 | `0x41ee61` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4193 | `0x41ee62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000260d, 4), (const, 0xa, 1)` | Store value to memory address |
| 4194 | `0x41ee62` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x41ee62` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x41ee62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x41ee62` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x41ee62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x41ee62` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x41ee62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x41ee62` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4202 | `0x41ee62` | **CAST** | `(unique, 0x1000260d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4203 | `0x41ee69` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 4204 | `0x41ee69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x41ee69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x41ee69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x41ee69` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x41ee69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x41ee69` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x41ee69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x41ee69` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x41ee69` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x41ee69` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x41ee69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x41ee69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4216 | `0x41ee71` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 4217 | `0x41ee76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4218 | `0x41ee76` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4219 | `0x41ee7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4220 | `0x41ee7e` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4221 | `0x41ee84` | **INT_ADD** | `(unique, 0x1000271d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4222 | `0x41ee84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4223 | `0x41ee84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000271d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4224 | `0x41ee87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4225 | `0x41ee89` | **CBRANCH** | `` | `(ram, 0x41ee90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4226 | `0x41ee8b` | **INT_ADD** | `(unique, 0x10002725, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4227 | `0x41ee8b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4228 | `0x41ee8e` | **BRANCH** | `` | `(ram, 0x41ee93, 1)` | Unconditional jump to target address |
| | | | | | |
| 4229 | `0x41ee90` | **INT_ADD** | `(unique, 0x10002721, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4230 | `0x41ee90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4231 | `0x41ee93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4232 | `0x41ee93` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4233 | `0x41ee93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4234 | `0x41ee96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4235 | `0x41ee9c` | **CBRANCH** | `` | `(ram, 0x41eea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4236 | `0x41ee9e` | **INT_ADD** | `(unique, 0x1000272d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4237 | `0x41ee9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000272d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4238 | `0x41eea5` | **BRANCH** | `` | `(ram, 0x41eeae, 1)` | Unconditional jump to target address |
| | | | | | |
| 4239 | `0x41eea7` | **PTRADD** | `(unique, 0x10002729, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4240 | `0x41eea7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4241 | `0x41eeae` | **INT_ADD** | `(unique, 0x10002731, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4242 | `0x41eeae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4243 | `0x41eeae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4244 | `0x41eeae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4245 | `0x41eeb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4246 | `0x41eeb3` | **CBRANCH** | `` | `(ram, 0x41eebe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4247 | `0x41eeb5` | **INT_ADD** | `(unique, 0x10002739, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4248 | `0x41eeb5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4249 | `0x41eebc` | **BRANCH** | `` | `(ram, 0x41eec5, 1)` | Unconditional jump to target address |
| | | | | | |
| 4250 | `0x41eebe` | **INT_ADD** | `(unique, 0x10002735, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4251 | `0x41eebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4252 | `0x41eec5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4253 | `0x41eec5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4254 | `0x41eec7` | **INT_ADD** | `(unique, 0x1000273d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4255 | `0x41eec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000273d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4256 | `0x41eeca` | **CBRANCH** | `` | `(ram, 0x41eecf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4257 | `0x41eecc` | **PTRADD** | `(unique, 0x10002741, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4258 | `0x41eecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4259 | `0x41eecf` | **INT_ADD** | `(unique, 0x10002745, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4260 | `0x41eecf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4261 | `0x41eecf` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4262 | `0x41eecf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4263 | `0x41eed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4264 | `0x41eed4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 4265 | `0x41eed7` | **CBRANCH** | `` | `(ram, 0x41eedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4266 | `0x41eed9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4267 | `0x41eedc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4268 | `0x41eedc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4269 | `0x41eede` | **INT_ADD** | `(unique, 0x10002749, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4270 | `0x41eede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4271 | `0x41eee1` | **CBRANCH** | `` | `(ram, 0x41eee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4272 | `0x41eee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4273 | `0x41eee6` | **INT_ADD** | `(unique, 0x1000274d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4274 | `0x41eee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4275 | `0x41eee6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4276 | `0x41eee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000274d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4277 | `0x41eee9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4278 | `0x41eeeb` | **CBRANCH** | `` | `(ram, 0x41eef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4279 | `0x41eeed` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 4280 | `0x41eef0` | **BRANCH** | `` | `(ram, 0x41eef5, 1)` | Unconditional jump to target address |
| | | | | | |
| 4281 | `0x41eef2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4282 | `0x41eef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4283 | `0x41eef5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4284 | `0x41eef7` | **INT_ADD** | `(unique, 0x10002751, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4285 | `0x41eef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4286 | `0x41eefa` | **CBRANCH** | `` | `(ram, 0x41eeff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4287 | `0x41eefc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4288 | `0x41eeff` | **INT_ADD** | `(unique, 0x10002755, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4289 | `0x41eeff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4290 | `0x41eeff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4291 | `0x41eeff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4292 | `0x41ef06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4293 | `0x41ef06` | **FLOAT_SUB** | `(unique, 0x10001048, 4)` | `(unique, 0xa900, 4), (unique, 0x10002759, 4)` | Floating-point subtraction |
| 4294 | `0x41ef06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4295 | `0x41ef06` | **CAST** | `(unique, 0x10002759, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4296 | `0x41ef0d` | **INT_ADD** | `(unique, 0x1000275d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 4297 | `0x41ef0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4298 | `0x41ef0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000275d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4299 | `0x41ef10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4300 | `0x41ef10` | **FLOAT_SUB** | `(unique, 0x1000109c, 4)` | `(unique, 0xa900, 4), (unique, 0x10002761, 4)` | Floating-point subtraction |
| 4301 | `0x41ef10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4302 | `0x41ef10` | **CAST** | `(unique, 0x10002761, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4303 | `0x41ef17` | **FLOAT_MULT** | `(unique, 0x10001050, 4)` | `(unique, 0x1000109c, 4), (unique, 0x10001048, 4)` | Floating-point multiplication |
| | | | | | |
| 4304 | `0x41ef19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 4305 | `0x41ef1b` | **INT_ADD** | `(unique, 0x10002769, 4)` | `(unique, 0x10002765, 4), (const, 0x3dd, 4)` | Integer addition |
| 4306 | `0x41ef1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4307 | `0x41ef1b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4308 | `0x41ef1b` | **CAST** | `(unique, 0x10002765, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4309 | `0x41ef1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4310 | `0x41ef22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 4311 | `0x41ef22` | **FLOAT_SUB** | `(unique, 0x10001084, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4312 | `0x41ef29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4313 | `0x41ef2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 4314 | `0x41ef2b` | **FLOAT_SUB** | `(unique, 0x10001090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4315 | `0x41ef2d` | **FLOAT_MULT** | `(unique, 0x1000107c, 4)` | `(unique, 0x10001090, 4), (unique, 0x10001084, 4)` | Floating-point multiplication |
| | | | | | |
| 4316 | `0x41ef2f` | **FLOAT_ADD** | `(unique, 0x10001064, 4)` | `(unique, 0x1000107c, 4), (unique, 0x10001050, 4)` | Floating-point addition |
| | | | | | |
| 4317 | `0x41ef31` | **FLOAT_SQRT** | `(unique, 0x1000106c, 4)` | `(unique, 0x10001064, 4)` | Floating-point square root |
| | | | | | |
| 4318 | `0x41ef33` | **INT2FLOAT** | `(unique, 0x10001074, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 4319 | `0x41ef3b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000106c, 4), (unique, 0x10001074, 4)` | Floating-point less-than |
| | | | | | |
| 4320 | `0x41ef3e` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4321 | `0x41ef44` | **INT_ADD** | `(unique, 0x10002771, 4)` | `(unique, 0x1000276d, 4), (const, 0x3ba, 4)` | Integer addition |
| 4322 | `0x41ef44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 1)` | Store value to memory address |
| 4323 | `0x41ef44` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x41ef44` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x41ef44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x41ef44` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x41ef44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x41ef44` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x41ef44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1463, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x41ef44` | **CAST** | `(unique, 0x1000276d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4331 | `0x41ef44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4332 | `0x41ef4b` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 4333 | `0x41ef50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4334 | `0x41ef50` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4335 | `0x41ef56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4336 | `0x41ef58` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4337 | `0x41ef5e` | **INT_ADD** | `(unique, 0x100026c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4338 | `0x41ef5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4339 | `0x41ef5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4340 | `0x41ef61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4341 | `0x41ef63` | **CBRANCH** | `` | `(ram, 0x41ef6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4342 | `0x41ef65` | **INT_ADD** | `(unique, 0x100026cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4343 | `0x41ef65` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100026cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4344 | `0x41ef68` | **BRANCH** | `` | `(ram, 0x41ef6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 4345 | `0x41ef6a` | **INT_ADD** | `(unique, 0x100026c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4346 | `0x41ef6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4347 | `0x41ef6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4348 | `0x41ef6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4349 | `0x41ef6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4350 | `0x41ef70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4351 | `0x41ef76` | **CBRANCH** | `` | `(ram, 0x41ef81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4352 | `0x41ef78` | **INT_ADD** | `(unique, 0x100026d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4353 | `0x41ef78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4354 | `0x41ef7f` | **BRANCH** | `` | `(ram, 0x41ef88, 1)` | Unconditional jump to target address |
| | | | | | |
| 4355 | `0x41ef81` | **PTRADD** | `(unique, 0x100026cf, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4356 | `0x41ef81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4357 | `0x41ef88` | **INT_ADD** | `(unique, 0x100026d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4358 | `0x41ef88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4359 | `0x41ef88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4360 | `0x41ef88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4361 | `0x41ef8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4362 | `0x41ef8d` | **CBRANCH** | `` | `(ram, 0x41ef98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4363 | `0x41ef8f` | **INT_ADD** | `(unique, 0x100026df, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4364 | `0x41ef8f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100026df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4365 | `0x41ef96` | **BRANCH** | `` | `(ram, 0x41ef9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 4366 | `0x41ef98` | **INT_ADD** | `(unique, 0x100026db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4367 | `0x41ef98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4368 | `0x41ef9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4369 | `0x41ef9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4370 | `0x41efa1` | **INT_ADD** | `(unique, 0x100026e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4371 | `0x41efa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4372 | `0x41efa4` | **CBRANCH** | `` | `(ram, 0x41efa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4373 | `0x41efa6` | **PTRADD** | `(unique, 0x100026e7, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4374 | `0x41efa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4375 | `0x41efa9` | **INT_ADD** | `(unique, 0x100026eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4376 | `0x41efa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4377 | `0x41efa9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4378 | `0x41efa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4379 | `0x41efac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4380 | `0x41efae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 4381 | `0x41efb1` | **CBRANCH** | `` | `(ram, 0x41efb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4382 | `0x41efb3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4383 | `0x41efb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4384 | `0x41efb6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4385 | `0x41efb8` | **INT_ADD** | `(unique, 0x100026ef, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4386 | `0x41efb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4387 | `0x41efbb` | **CBRANCH** | `` | `(ram, 0x41efc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4388 | `0x41efbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4389 | `0x41efc0` | **INT_ADD** | `(unique, 0x100026f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4390 | `0x41efc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4391 | `0x41efc0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4392 | `0x41efc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4393 | `0x41efc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4394 | `0x41efc5` | **CBRANCH** | `` | `(ram, 0x41efcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4395 | `0x41efc7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 4396 | `0x41efca` | **BRANCH** | `` | `(ram, 0x41efcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 4397 | `0x41efcc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4398 | `0x41efcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4399 | `0x41efcf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4400 | `0x41efd1` | **INT_ADD** | `(unique, 0x100026f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4401 | `0x41efd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4402 | `0x41efd4` | **CBRANCH** | `` | `(ram, 0x41efd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4403 | `0x41efd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4404 | `0x41efd9` | **INT_ADD** | `(unique, 0x100026fb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4405 | `0x41efd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4406 | `0x41efd9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4407 | `0x41efd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4408 | `0x41efe0` | **LOAD** | `(unique, 0x100026ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4409 | `0x41efe0` | **FLOAT_SUB** | `(unique, 0x100010b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4410 | `0x41efe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4411 | `0x41efe0` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100026ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4412 | `0x41efe7` | **INT_ADD** | `(unique, 0x10002703, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 4413 | `0x41efe7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4414 | `0x41efe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4415 | `0x41efeb` | **LOAD** | `(unique, 0x10002707, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4416 | `0x41efeb` | **FLOAT_SUB** | `(unique, 0x10001100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4417 | `0x41efeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4418 | `0x41efeb` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4419 | `0x41eff2` | **FLOAT_MULT** | `(unique, 0x100010bc, 4)` | `(unique, 0x10001100, 4), (unique, 0x100010b4, 4)` | Floating-point multiplication |
| | | | | | |
| 4420 | `0x41eff4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 4421 | `0x41eff6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 4422 | `0x41eff6` | **FLOAT_SUB** | `(unique, 0x100010e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4423 | `0x41eff9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4424 | `0x41effb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 4425 | `0x41effb` | **FLOAT_SUB** | `(unique, 0x100010f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4426 | `0x41effd` | **FLOAT_MULT** | `(unique, 0x100010e0, 4)` | `(unique, 0x100010f4, 4), (unique, 0x100010e8, 4)` | Floating-point multiplication |
| | | | | | |
| 4427 | `0x41efff` | **FLOAT_ADD** | `(unique, 0x100010d0, 4)` | `(unique, 0x100010e0, 4), (unique, 0x100010bc, 4)` | Floating-point addition |
| | | | | | |
| 4428 | `0x41f001` | **FLOAT_SQRT** | `(unique, 0x100010d8, 4)` | `(unique, 0x100010d0, 4)` | Floating-point square root |
| | | | | | |
| 4429 | `0x41f007` | **CALL** | `(unique, 0x1000270b, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 4430 | `0x41f007` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x41f007` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x41f007` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x41f007` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x41f007` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x41f007` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4436 | `0x41f007` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4437 | `0x41f007` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4438 | `0x41f007` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x41f007` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4440 | `0x41f007` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4441 | `0x41f007` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x41f007` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000270b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4443 | `0x41f00c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100010d8, 4)` | P-code operation |
| 4444 | `0x41f00c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 4445 | `0x41f018` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4446 | `0x41f01f` | **INT_ADD** | `(unique, 0x10002719, 4)` | `(unique, 0x10002715, 4), (const, 0x3ba, 4)` | Integer addition |
| 4447 | `0x41f01f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x36, 1)` | Store value to memory address |
| 4448 | `0x41f01f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x41f01f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x41f01f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x41f01f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x41f01f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x41f01f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x41f01f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x41f01f` | **CAST** | `(unique, 0x10002715, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4456 | `0x41f01f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4457 | `0x41f026` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 4458 | `0x41f026` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4459 | `0x41f026` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4460 | `0x41f026` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4461 | `0x41f026` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4462 | `0x41f026` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4463 | `0x41f026` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4464 | `0x41f026` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4465 | `0x41f026` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4466 | `0x41f026` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4467 | `0x41f026` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4468 | `0x41f026` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 4469 | `0x41f026` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4470 | `0x41f02e` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 4471 | `0x41f033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4472 | `0x41f033` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4473 | `0x41f036` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4474 | `0x41f038` | **CBRANCH** | `` | `(ram, 0x41f043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4475 | `0x41f03a` | **INT_ADD** | `(unique, 0x100028db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4476 | `0x41f03a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4477 | `0x41f043` | **PTRADD** | `(unique, 0x100028cf, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4478 | `0x41f043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4479 | `0x41f04e` | **INT_ADD** | `(unique, 0x100028df, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4480 | `0x41f04e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4481 | `0x41f057` | **PTRADD** | `(unique, 0x100028d3, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4482 | `0x41f057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4483 | `0x41f062` | **INT_ADD** | `(unique, 0x100028e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4484 | `0x41f062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4485 | `0x41f069` | **BRANCH** | `` | `(ram, 0x41f072, 1)` | Unconditional jump to target address |
| | | | | | |
| 4486 | `0x41f06b` | **PTRADD** | `(unique, 0x100028d7, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4487 | `0x41f06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4488 | `0x41f074` | **INT_ADD** | `(unique, 0x100028cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4489 | `0x41f074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4490 | `0x41f079` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4491 | `0x41f07c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4492 | `0x41f07c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4493 | `0x41f07c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4494 | `0x41f07c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4495 | `0x41f07c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4496 | `0x41f086` | **CALL** | `(unique, 0x100028e7, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4497 | `0x41f086` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x41f086` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4499 | `0x41f086` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4500 | `0x41f086` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4501 | `0x41f086` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4502 | `0x41f086` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4503 | `0x41f086` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4504 | `0x41f086` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4505 | `0x41f086` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4506 | `0x41f086` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4507 | `0x41f086` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x41f086` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x41f086` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100028e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4510 | `0x41f08b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4511 | `0x41f097` | **CALL** | `(unique, 0x100028eb, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4512 | `0x41f097` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x41f097` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x41f097` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x41f097` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x41f097` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x41f097` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x41f097` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x41f097` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x41f097` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x41f097` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x41f097` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x41f097` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified thro... |
| 4524 | `0x41f097` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100028eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4525 | `0x41f09c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4526 | `0x41f0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4527 | `0x41f0a8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4528 | `0x41f0a8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4529 | `0x41f0a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4530 | `0x41f0a8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x41f0a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x41f0a8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x41f0a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x41f0a8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x41f0a8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x41f0a8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x41f0a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x41f0a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4539 | `0x41f0ad` | **INT_ADD** | `(unique, 0x100028ef, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 4540 | `0x41f0ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4541 | `0x41f0ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4542 | `0x41f0b0` | **LOAD** | `(unique, 0x100028f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4543 | `0x41f0b0` | **FLOAT_SUB** | `(unique, 0x10001148, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4544 | `0x41f0b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4545 | `0x41f0b0` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100028f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4546 | `0x41f0b3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4547 | `0x41f0c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4548 | `0x41f0c1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x41f0c1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x41f0c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x41f0c1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x41f0c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x41f0c1` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x41f0c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x41f0c1` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x41f0c1` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x41f0c1` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x41f0c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x41f0c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4560 | `0x41f0c6` | **INT_ADD** | `(unique, 0x100028f7, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 4561 | `0x41f0c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4562 | `0x41f0c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4563 | `0x41f0cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4564 | `0x41f0cd` | **FLOAT_SUB** | `(unique, 0x10001160, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4565 | `0x41f0cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4566 | `0x41f0d8` | **INT_ADD** | `(unique, 0x100028ff, 4)` | `(unique, 0x100028fb, 4), (const, 0x3dd, 4)` | Integer addition |
| 4567 | `0x41f0d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4568 | `0x41f0d8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4569 | `0x41f0d8` | **CAST** | `(unique, 0x100028fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4570 | `0x41f0d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100028ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4571 | `0x41f0e2` | **FLOAT_MULT** | `(unique, 0x10001164, 4)` | `(unique, 0x10001160, 4), (unique, 0x10001148, 4)` | Floating-point multiplication |
| | | | | | |
| 4572 | `0x41f0ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4573 | `0x41f0ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 4574 | `0x41f0ec` | **FLOAT_SUB** | `(unique, 0x10001194, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4575 | `0x41f0ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4576 | `0x41f0f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 4577 | `0x41f0f1` | **FLOAT_SUB** | `(unique, 0x100011a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4578 | `0x41f0f3` | **FLOAT_MULT** | `(unique, 0x1000118c, 4)` | `(unique, 0x100011a0, 4), (unique, 0x10001194, 4)` | Floating-point multiplication |
| | | | | | |
| 4579 | `0x41f0f5` | **FLOAT_ADD** | `(unique, 0x10001174, 4)` | `(unique, 0x1000118c, 4), (unique, 0x10001164, 4)` | Floating-point addition |
| | | | | | |
| 4580 | `0x41f0f7` | **FLOAT_SQRT** | `(unique, 0x1000117c, 4)` | `(unique, 0x10001174, 4)` | Floating-point square root |
| | | | | | |
| 4581 | `0x41f0f9` | **INT2FLOAT** | `(unique, 0x10001184, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 4582 | `0x41f101` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000117c, 4), (unique, 0x10001184, 4)` | Floating-point less-than |
| | | | | | |
| 4583 | `0x41f104` | **CBRANCH** | `` | `(ram, 0x41f11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4584 | `0x41f108` | **INT_ADD** | `(unique, 0x10002907, 4)` | `(unique, 0x10002903, 4), (const, 0x3ba, 4)` | Integer addition |
| 4585 | `0x41f108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2c, 1)` | Store value to memory address |
| 4586 | `0x41f108` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x41f108` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x41f108` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x41f108` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x41f108` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x41f108` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x41f108` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x41f108` | **CAST** | `(unique, 0x10002903, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4594 | `0x41f108` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4595 | `0x41f10f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d8470, 8)` | Direct function call |
| 4596 | `0x41f10f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x41f10f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x41f10f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x41f10f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x41f10f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x41f10f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x41f10f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x41f10f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x41f10f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x41f10f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x41f10f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x41f10f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4608 | `0x41f114` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4609 | `0x41f116` | **CBRANCH** | `` | `(ram, 0x41f11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4610 | `0x41f118` | **INT_ADD** | `(unique, 0x1000290f, 4)` | `(unique, 0x1000290b, 4), (const, 0x42d, 4)` | Integer addition |
| 4611 | `0x41f118` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4612 | `0x41f118` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 4613 | `0x41f118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 4614 | `0x41f118` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x41f118` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x41f118` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x41f118` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x41f118` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x41f118` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x41f118` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x41f118` | **CAST** | `(unique, 0x1000290b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4622 | `0x41f118` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000290f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4623 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4624 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4625 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4626 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4627 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4628 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4629 | `0x41f11f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 4630 | `0x41f11f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4631 | `0x41f11f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4632 | `0x41f11f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4633 | `0x41f11f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4634 | `0x41f11f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4635 | `0x41f120` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 4636 | `0x41f120` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x41f120` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x41f120` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x41f120` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x41f120` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x41f120` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x41f120` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x41f120` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x41f120` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x41f120` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x41f120` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x41f120` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4648 | `0x41f128` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 4649 | `0x41f12d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4650 | `0x41f12d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4651 | `0x41f130` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4652 | `0x41f132` | **CBRANCH** | `` | `(ram, 0x41f13d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4653 | `0x41f134` | **INT_ADD** | `(unique, 0x10002837, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4654 | `0x41f134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4655 | `0x41f13d` | **PTRADD** | `(unique, 0x1000282b, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4656 | `0x41f13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000282b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4657 | `0x41f148` | **INT_ADD** | `(unique, 0x1000283b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4658 | `0x41f148` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000283b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4659 | `0x41f151` | **PTRADD** | `(unique, 0x1000282f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4660 | `0x41f151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000282f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4661 | `0x41f15c` | **INT_ADD** | `(unique, 0x1000283f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4662 | `0x41f15c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000283f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4663 | `0x41f163` | **BRANCH** | `` | `(ram, 0x41f16c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4664 | `0x41f165` | **PTRADD** | `(unique, 0x10002833, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_7.md)