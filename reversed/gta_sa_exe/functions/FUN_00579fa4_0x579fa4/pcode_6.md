_Part 6 of 6_ | [Previous part](pcode_5.md)

---

| 4026 | `0x57b233` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4027 | `0x57b237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4028 | `0x57b239` | **CBRANCH** | `` | `(ram, 0x57b26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4029 | `0x57b241` | **CALL** | `` | `(ram, 0x409b33, 8), (stack, 0x1c, 4)` | Direct function call |
| 4030 | `0x57b241` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4031 | `0x57b241` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x57b241` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 4033 | `0x57b241` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x57b241` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 4035 | `0x57b241` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x57b241` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 4037 | `0x57b241` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x57b241` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 4039 | `0x57b241` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x57b241` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 4041 | `0x57b241` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x57b241` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 4043 | `0x57b241` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x57b241` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 4045 | `0x57b241` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x57b241` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x57b241` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x57b241` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x57b241` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4050 | `0x57b26e` | **INT_ADD** | `(unique, 0x1000148a, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 4051 | `0x57b26e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4052 | `0x57b26e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 4053 | `0x57b26e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000148a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4054 | `0x57b275` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 4055 | `0x57b283` | **COPY** | `(unique, 0x100012ea, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4056 | `0x57b293` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4057 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4058 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 4059 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 4060 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 4061 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 4062 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 4063 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4064 | `0x57b293` | **MULTIEQUAL** | `(unique, 0x100012ee, 4)` | `(unique, 0x100012e2, 4), (unique, 0x100012e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4065 | `0x57b293` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4066 | `0x57b293` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4067 | `0x57b293` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4068 | `0x57b293` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4069 | `0x57b293` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 4070 | `0x57b293` | **COPY** | `(stack, 0x24, 4)` | `(unique, 0x100012ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4071 | `0x57b297` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4072 | `0x57b29f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 4073 | `0x57b29f` | **CBRANCH** | `` | `(ram, 0x5798f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4074 | `0x57b2a5` | **INT_ADD** | `(unique, 0x1000148e, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 4075 | `0x57b2a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4076 | `0x57b2a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000148e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4077 | `0x57b2b8` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4078 | `0x57b2c3` | **CALL** | `` | `(ram, 0x57e240, 8), (const, 0x0, 4)` | Direct function call |
| 4079 | `0x57b2c3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x57b2c3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x57b2c3` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x57b2c3` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x57b2c3` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x57b2c3` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x57b2c3` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1989, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4091 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4092 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 4093 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 4094 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 4095 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 4096 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 4097 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4098 | `0x57b2d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4099 | `0x57b2d2` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 4100 | `0x57b2d2` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 4101 | `0x57b2d2` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 4102 | `0x57b2d2` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 4103 | `0x57b2d2` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 4104 | `0x57b2d2` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 4105 | `0x57b2d2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |