_Part 6 of 6_ | [Previous part](pcode_5.md)

---

| 3982 | `0x5f579d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3983 | `0x5f579d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x201e, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x5f579d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3985 | `0x5f57a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 3986 | `0x5f57a0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 3987 | `0x5f57a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 3988 | `0x5f57a0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2023, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3989 | `0x5f57a2` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3990 | `0x5f57a5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3991 | `0x5f57a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3992 | `0x5f57a6` | **CBRANCH** | `` | `(ram, 0x5f5780, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3993 | `0x5f57aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3994 | `0x5f57ad` | **CBRANCH** | `` | `(ram, 0x5f57fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3995 | `0x5f57af` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3996 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3997 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3998 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3999 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4000 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4001 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4002 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4003 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4004 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4005 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4006 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4007 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4008 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4009 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4010 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4011 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4012 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4013 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4014 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4015 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4016 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4017 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4018 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4019 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4020 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4021 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4022 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4023 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4024 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4025 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10002454, 4), (unique, 0x10002458, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4026 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4027 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4028 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4029 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4030 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4031 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4032 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4033 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4034 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4035 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4036 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4037 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4038 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4039 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4040 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4041 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4042 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4043 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4044 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4045 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4046 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4047 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4048 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4049 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4050 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4051 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4052 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4053 | `0x5f57af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4054 | `0x5f57af` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4055 | `0x5f57bd` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 4056 | `0x5f57c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 4057 | `0x5f57c1` | **CBRANCH** | `` | `(ram, 0x5f5801, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4058 | `0x5f57c1` | **COPY** | `(unique, 0x1000244c, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4059 | `0x5f57c3` | **PTRSUB** | `(unique, 0x1000230c, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 4060 | `0x5f57c3` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10002320, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4061 | `0x5f57ca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 4062 | `0x5f57d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4063 | `0x5f57d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4064 | `0x5f57d0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4065 | `0x5f57d0` | **MULTIEQUAL** | `(unique, 0x10002320, 4)` | `(unique, 0x1000230c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4066 | `0x5f57d5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 4067 | `0x5f57d5` | **CBRANCH** | `` | `(ram, 0x5f57f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4068 | `0x5f57da` | **INT_MULT** | `(unique, 0x10002020, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 4069 | `0x5f57da` | **INT_ADD** | `(unique, 0x10002024, 4)` | `(unique, 0x10002020, 4), (const, 0x1, 4)` | Integer addition |
| 4070 | `0x5f57da` | **PTRADD** | `(unique, 0x100025d8, 4)` | `(stack, 0x14, 4), (unique, 0x10002024, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4071 | `0x5f57da` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100025d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4072 | `0x5f57e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4073 | `0x5f57e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4074 | `0x5f57e2` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4075 | `0x5f57e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4076 | `0x5f57e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4077 | `0x5f57e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4078 | `0x5f57e7` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x233c, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x5f57e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4080 | `0x5f57ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4081 | `0x5f57ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4082 | `0x5f57ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4083 | `0x5f57ed` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2342, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x5f57ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4085 | `0x5f57f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4086 | `0x5f57f0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 4087 | `0x5f57f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 4088 | `0x5f57f0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4089 | `0x5f57f2` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4090 | `0x5f57f5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4091 | `0x5f57f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4092 | `0x5f57f6` | **CBRANCH** | `` | `(ram, 0x5f57d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4093 | `0x5f5801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4094 | `0x5f5801` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4095 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4096 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4097 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4098 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4099 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4100 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4101 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4102 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4103 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4104 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4105 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4106 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4107 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4108 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4109 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4110 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4111 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4112 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4113 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4114 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4115 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4116 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4117 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4118 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4119 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4120 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4121 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4122 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4123 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4124 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10002448, 4), (unique, 0x1000244c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4125 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4126 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4127 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4128 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4129 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4130 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4131 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4132 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4133 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4134 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4135 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4136 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4137 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4138 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4139 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4140 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4141 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4142 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4143 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4144 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4145 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4146 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4147 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4148 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4149 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4150 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4151 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4152 | `0x5f5801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4153 | `0x5f5801` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4154 | `0x5f5806` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 4155 | `0x5f5806` | **CBRANCH** | `` | `(ram, 0x5f5828, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4156 | `0x5f5812` | **INT_MULT** | `(unique, 0x10002044, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 4157 | `0x5f5812` | **INT_ADD** | `(unique, 0x10002048, 4)` | `(unique, 0x10002044, 4), (const, 0x1, 4)` | Integer addition |
| 4158 | `0x5f5812` | **PTRADD** | `(unique, 0x100025dc, 4)` | `(stack, 0x14, 4), (unique, 0x10002048, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4159 | `0x5f5812` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100025dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4160 | `0x5f5816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 4161 | `0x5f5818` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4162 | `0x5f5818` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4163 | `0x5f581a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4164 | `0x5f581a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4165 | `0x5f581d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4166 | `0x5f581d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2062, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x5f581d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4168 | `0x5f5820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4169 | `0x5f5820` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4170 | `0x5f5823` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4171 | `0x5f5823` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2068, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x5f5823` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4173 | `0x5f5826` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4174 | `0x5f5826` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 4175 | `0x5f5826` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 4176 | `0x5f5826` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x206d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4177 | `0x5f5828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4178 | `0x5f5828` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4179 | `0x5f5832` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4180 | `0x5f5832` | **CBRANCH** | `` | `(ram, 0x5f5a04, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4181 | `0x5f5846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4182 | `0x5f5846` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4183 | `0x5f5849` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4184 | `0x5f5853` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4185 | `0x5f585a` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 4186 | `0x5f585a` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x5f585a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x5f585a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4246 | `0x5f5871` | **FLOAT_ADD** | `(unique, 0x10001a81, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 4247 | `0x5f5878` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4248 | `0x5f5880` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4249 | `0x5f588b` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4250 | `0x5f5890` | **FLOAT_ADD** | `(unique, 0x10001a65, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 4251 | `0x5f5897` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4252 | `0x5f58a0` | **FLOAT_ADD** | `(unique, 0x10001a95, 4)` | `(unique, 0x10001a81, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point addition |
| | | | | | |
| 4253 | `0x5f58a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4254 | `0x5f58b1` | **FLOAT_ADD** | `(unique, 0x10001a71, 4)` | `(unique, 0x10001a65, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point addition |
| | | | | | |
| 4255 | `0x5f58bc` | **FLOAT_ADD** | `(unique, 0x10001aa5, 4)` | `(unique, 0x10001a95, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point addition |
| | | | | | |
| 4256 | `0x5f58c7` | **FLOAT_ADD** | `(unique, 0x10001acd, 4)` | `(unique, 0x10001a71, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| | | | | | |
| 4257 | `0x5f58d0` | **FLOAT_MULT** | `(unique, 0x10001ab1, 4)` | `(unique, 0x10001aa5, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4258 | `0x5f58da` | **FLOAT_MULT** | `(unique, 0x10001add, 4)` | `(unique, 0x10001acd, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4259 | `0x5f58e4` | **CALL** | `` | `(ram, 0x5f1750, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4260 | `0x5f58e4` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x10001ab1, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x10001add, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4280 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4281 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4289 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x5f58e4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4305 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4306 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4307 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4308 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4309 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4310 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4311 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4312 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4313 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4314 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4315 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4316 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4317 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4318 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 4319 | `0x5f58e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4320 | `0x5f58e9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4321 | `0x5f58f1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4322 | `0x5f58fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f1450, 8), (stack, 0x8, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 4323 | `0x5f58fa` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4331 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4332 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4333 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4334 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4338 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4339 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4345 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4346 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4347 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4348 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4349 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4350 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4351 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4352 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4353 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4354 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4355 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4356 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4357 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4358 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4359 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4360 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4361 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4362 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4363 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4364 | `0x5f58fa` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4365 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4366 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4367 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4368 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4369 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4370 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4371 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4372 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4373 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4374 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4375 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4376 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4377 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4378 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4379 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4380 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4381 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| 4382 | `0x5f58fa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x215c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4383 | `0x5f5906` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4384 | `0x5f5910` | **LOAD** | `(unique, 0x100025e0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4385 | `0x5f5910` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4386 | `0x5f5910` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100025e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4387 | `0x5f591c` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 4388 | `0x5f591c` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4389 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4390 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4391 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4392 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4393 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4394 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4395 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4396 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4397 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4398 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4399 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4400 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4401 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4402 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4403 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4404 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4405 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4406 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4407 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4408 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4409 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4410 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4411 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4412 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4413 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4414 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4415 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4416 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4417 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4418 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4420 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4423 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4424 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4425 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4426 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4427 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4428 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4429 | `0x5f591c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4430 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4436 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4437 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4438 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4440 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4441 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4443 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4444 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4445 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4446 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| 4447 | `0x5f591c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4448 | `0x5f5936` | **FLOAT_ADD** | `(unique, 0x10001b35, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 4449 | `0x5f593d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4450 | `0x5f5945` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4451 | `0x5f5950` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4452 | `0x5f5955` | **FLOAT_ADD** | `(unique, 0x10001b19, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 4453 | `0x5f595c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4454 | `0x5f5965` | **FLOAT_ADD** | `(unique, 0x10001b49, 4)` | `(unique, 0x10001b35, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point addition |
| | | | | | |
| 4455 | `0x5f596c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4456 | `0x5f5975` | **FLOAT_ADD** | `(unique, 0x10001b25, 4)` | `(unique, 0x10001b19, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point addition |
| | | | | | |
| 4457 | `0x5f5980` | **FLOAT_ADD** | `(unique, 0x10001b59, 4)` | `(unique, 0x10001b49, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point addition |
| | | | | | |
| 4458 | `0x5f598b` | **FLOAT_ADD** | `(unique, 0x10001b7d, 4)` | `(unique, 0x10001b25, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| | | | | | |
| 4459 | `0x5f5994` | **FLOAT_MULT** | `(unique, 0x10001b65, 4)` | `(unique, 0x10001b59, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4460 | `0x5f599e` | **FLOAT_MULT** | `(unique, 0x10001b8d, 4)` | `(unique, 0x10001b7d, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4461 | `0x5f59a9` | **CALL** | `` | `(ram, 0x5f1750, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4462 | `0x5f59a9` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4463 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x10001b65, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4464 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x10001b8d, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4465 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4466 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4467 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4468 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4469 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4470 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4471 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4472 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4473 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4474 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4475 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4476 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4477 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4478 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4479 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4480 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4481 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4483 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4485 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4486 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4487 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4488 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4489 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4491 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4492 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4493 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4494 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4495 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4496 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4497 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4499 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4500 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4501 | `0x5f59a9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4502 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4503 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4504 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4505 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4506 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4507 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4510 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x5f59a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x221d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4514 | `0x5f59b1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4515 | `0x5f59b9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4516 | `0x5f59c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f1450, 8), (unique, 0x6600, 4), (unique, 0x7f00,...` | Direct function call |
| 4517 | `0x5f59c2` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4524 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4525 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4526 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4527 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4528 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4529 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4530 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x5f59c2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x5f59c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4569 | `0x5f59ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4570 | `0x5f59cc` | **CBRANCH** | `` | `(ram, 0x5f5a04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4571 | `0x5f59ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 4572 | `0x5f59d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4573 | `0x5f59d3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 4574 | `0x5f59d4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 4575 | `0x5f59d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4576 | `0x5f59d6` | **CBRANCH** | `` | `(ram, 0x5f5a01, 1), (unique, 0x10001d15, 1)` | Conditional branch based on boolean condition |
| 4577 | `0x5f59d6` | **BOOL_AND** | `(unique, 0x10001d15, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 4578 | `0x5f59d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4579 | `0x5f59db` | **BRANCH** | `` | `(ram, 0x5f59e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4580 | `0x5f59e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4581 | `0x5f59e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4582 | `0x5f59e0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4583 | `0x5f59e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4584 | `0x5f59e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4585 | `0x5f59e7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4586 | `0x5f59e7` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4587 | `0x5f59e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4588 | `0x5f59e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4589 | `0x5f59ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4590 | `0x5f59ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4591 | `0x5f59ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4592 | `0x5f59ef` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x227d, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x5f59ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4594 | `0x5f59f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4595 | `0x5f59f2` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2280, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x5f59f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4597 | `0x5f59f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 4598 | `0x5f59f8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4599 | `0x5f59f9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4600 | `0x5f59fc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 4601 | `0x5f59ff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 4602 | `0x5f59ff` | **CBRANCH** | `` | `(ram, 0x5f59e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4603 | `0x5f5a01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4604 | `0x5f5a01` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4605 | `0x5f5a01` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 4606 | `0x5f5a01` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x22ac, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x5f5a01` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4608 | `0x5f5a04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 4609 | `0x5f5a04` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4610 | `0x5f5a07` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 4611 | `0x5f5a0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4612 | `0x5f5a11` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x18, 4)` | Store value to memory address |
| 4613 | `0x5f5a11` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x22da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4614 | `0x5f5a17` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 4615 | `0x5f5a1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 4616 | `0x5f5a1e` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4617 | `0x5f5a22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4618 | `0x5f5a22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4619 | `0x5f5a22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4620 | `0x5f5a22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4621 | `0x5f5a22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4622 | `0x5f5a2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 4623 | `0x5f5a2b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 4624 | `0x5f5a2b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 4625 | `0x5f5a2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 4626 | `0x5f5a2b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 4627 | `0x5f5a2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 4628 | `0x5f5a2b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 4629 | `0x5f5a2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 4630 | `0x5f5a2b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(stack, 0xfffffffffffffe74, 4)` | Direct copy/assignment of a value |
| 4631 | `0x5f5a2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_AND** | Boolean AND |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |