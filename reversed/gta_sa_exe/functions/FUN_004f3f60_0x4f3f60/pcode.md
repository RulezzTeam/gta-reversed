# P-code Listing: `FUN_004f3f60`

> **Function:** `FUN_004f3f60` | **Entry:** `0x4f3f60` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f3e80` | `0x4f3e80` | — | [method.md](../FUN_004f3e80_0x4f3e80/method.md) | No |
| `FUN_004f3bd0` | `0x4f3bd0` | — | [method.md](../FUN_004f3bd0_0x4f3bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3f63` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x4f3f63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f3f66` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x4f3f6b` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x4f3f6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f3f6e` | **CBRANCH** | `` | `(ram, 0x4f3f75, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4f3f6e` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f3f70` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4f3f70` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f3f73` | **BRANCH** | `` | `(ram, 0x4f3f77, 1)` | Unconditional jump to target address |
| 11 | `0x4f3f73` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4f3f77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x4f3f7d` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 14 | `0x4f3f7d` | **CBRANCH** | `` | `(ram, 0x4f3fb2, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f3f7f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x4f3f82` | **CBRANCH** | `` | `(ram, 0x4f3f89, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f3f82` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4f3f84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x4f3f87` | **BRANCH** | `` | `(ram, 0x4f3f8b, 1)` | Unconditional jump to target address |
| 20 | `0x4f3f87` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x100000ac, 4)` | Direct copy/assignment of a value |
| 21 | `0x4f3f87` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f3f8b` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x4f3f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4f3f8b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4f3f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4f3f8e` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (unique, 0x100000b4, 4)` | Integer addition |
| 27 | `0x4f3f8e` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 28 | `0x4f3f8e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f3f90` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 30 | `0x4f3f92` | **CBRANCH** | `` | `(ram, 0x4f3fb2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4f3f94` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x4f3f97` | **CBRANCH** | `` | `(ram, 0x4f3f9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4f3f99` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4f3f99` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f3f9c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4f3fa1` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4)` | Integer subtraction |
| 37 | `0x4f3fa1` | **CAST** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x4f3fa1` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f3fa7` | **CALL** | `` | `(ram, 0x4f3e80, 8), (register, 0x4, 4), (register, 0x18, ...` | Direct function call |
| | | | | | |
| 40 | `0x4f3faf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x4f3fbb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f3bd0, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 42 | `0x4f3fc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4f3fc2` | **CBRANCH** | `` | `(ram, 0x4f3ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4f3fc4` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x4f3fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4f3fc4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 47 | `0x4f3fc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4f3fc9` | **CBRANCH** | `` | `(ram, 0x4f3fd0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4f3fc9` | **COPY** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4f3fcb` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4f3fcb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4f3fce` | **BRANCH** | `` | `(ram, 0x4f3fd2, 1)` | Unconditional jump to target address |
| 53 | `0x4f3fce` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4f3fd2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x4f3fd8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x4f3fd8` | **COPY** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 57 | `0x4f3fd8` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4f3fdb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x4f3fdb` | **CBRANCH** | `` | `(ram, 0x4f3fdd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4f3fdb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x4f3fdb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 62 | `0x4f3fdb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 63 | `0x4f3fdb` | **BRANCH** | `` | `(ram, 0x4f3fdb, 1)` | Unconditional jump to target address |
| 64 | `0x4f3fdb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4f3fdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4f3fdb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4f3fdb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4f3fdb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4f3fdb` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 70 | `0x4f3fdb` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4f3fdf` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x4f3fdf` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 73 | `0x4f3fdf` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4f3fe2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x4f3fe2` | **CBRANCH** | `` | `(ram, 0x4f3fe4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4f3fe2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 77 | `0x4f3fe2` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x4f3fe2` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x4f3fe2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 80 | `0x4f3fe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4), (unique, 0x12...` | Store value to memory address |
| 81 | `0x4f3fe2` | **BRANCH** | `` | `(ram, 0x4f3fe2, 1)` | Unconditional jump to target address |
| 82 | `0x4f3fe2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4f3fe2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4f3fe2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4f3fe2` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 86 | `0x4f3fe2` | **COPY** | `(unique, 0x1000008c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 87 | `0x4f3fe2` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 88 | `0x4f3fe2` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 89 | `0x4f3fe2` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 90 | `0x4f3fe2` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| 91 | `0x4f3fe2` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x4f3fe2` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4f3fe4` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x4f3fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4f3fe4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 96 | `0x4f3fe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4f3fea` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x4f3fea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 99 | `0x4f3fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4f3fee` | **CBRANCH** | `` | `(ram, 0x4f3ff3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4f3ff0` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x4f3ff0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4f3ff3` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4), (unique, 0x100000f4, 4)` | Integer addition |
| 104 | `0x4f3ff3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x4f3ff3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4f3ff3` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 107 | `0x4f3ff3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4f3ffc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |