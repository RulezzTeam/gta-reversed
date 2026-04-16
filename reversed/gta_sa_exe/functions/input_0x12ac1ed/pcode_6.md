_Part 6 of 6_ | [Previous part](pcode_5.md)

---

| | | | | | |
| 4283 | `0x12acff5` | **CBRANCH** | `` | `(ram, 0x12ac233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4284 | `0x12acffb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 4285 | `0x12acffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4286 | `0x12acffe` | **CBRANCH** | `` | `(ram, 0x12ad00d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4287 | `0x12ad003` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4288 | `0x12ad003` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4289 | `0x12ad003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4290 | `0x12ad007` | **CBRANCH** | `` | `(ram, 0x12ac230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4291 | `0x12ad00d` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 4292 | `0x12ad00d` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 4293 | `0x12ad00d` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 4294 | `0x12ad00d` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 4295 | `0x12ad00d` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 4296 | `0x12ad00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4297 | `0x12ad00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4298 | `0x12ad00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4299 | `0x12ad022` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 4300 | `0x12ad022` | **COPY** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1)` | Direct copy/assignment of a value |
| 4301 | `0x12ad022` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 4302 | `0x12ad022` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 4303 | `0x12ad022` | **COPY** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4304 | `0x12ad028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4305 | `0x12ad02f` | **CBRANCH** | `` | `(ram, 0x12ad040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4306 | `0x12ad031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4307 | `0x12ad033` | **CBRANCH** | `` | `(ram, 0x12ad040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4308 | `0x12ad035` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4309 | `0x12ad03b` | **CBRANCH** | `` | `(ram, 0x12ad040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4310 | `0x12ad03d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4311 | `0x12ad040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4312 | `0x12ad053` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4313 | `0x12ad053` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 4314 | `0x12ad053` | **COPY** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1)` | Direct copy/assignment of a value |
| 4315 | `0x12ad053` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 4316 | `0x12ad053` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 4317 | `0x12ad053` | **COPY** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |