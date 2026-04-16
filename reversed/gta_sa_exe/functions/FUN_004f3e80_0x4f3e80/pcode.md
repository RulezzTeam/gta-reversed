# P-code Listing: `FUN_004f3e80`

> **Function:** `FUN_004f3e80` | **Entry:** `0x4f3e80` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008211fd` | `0x8211fd` | — | [method.md](../FUN_008211fd_0x8211fd/method.md) | No |
| `FUN_004f3db0` | `0x4f3db0` | — | [method.md](../FUN_004f3db0_0x4f3db0/method.md) | No |
| `FUN_004f3bd0` | `0x4f3bd0` | — | [method.md](../FUN_004f3bd0_0x4f3bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3e87` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4f3e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f3e8f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x4f3e93` | **CBRANCH** | `` | `(ram, 0x4f3e9a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f3e95` | **CALL** | `` | `(ram, 0x8211fd, 8)` | Direct function call |
| | | | | | |
| 6 | `0x4f3e9a` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4f3e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4f3e9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f3ea1` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x4f3ea3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x4f3ea5` | **CBRANCH** | `` | `(ram, 0x4f3ea9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f3ea5` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4f3ea7` | **COPY** | `(unique, 0x10000089, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f3ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4f3ea9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4f3ead` | **CBRANCH** | `` | `(ram, 0x4f3ecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f3eb1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x4f3eb4` | **CALL** | `` | `(ram, 0x4f3db0, 8), (register, 0x14, 4), (const, 0xffffff...` | Direct function call |
| | | | | | |
| 19 | `0x4f3ebe` | **CALL** | `` | `(ram, 0x4f3db0, 8), (const, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 20 | `0x4f3ec9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x4f3ecf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f3bd0, 8), (register, 0x14, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 22 | `0x4f3ed4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4f3ed6` | **CBRANCH** | `` | `(ram, 0x4f3f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4f3ed8` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 25 | `0x4f3ed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4f3ed8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4f3ee0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x4f3ee2` | **CBRANCH** | `` | `(ram, 0x4f3ee9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4f3ee4` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x4f3ee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4f3ee4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4f3ee7` | **BRANCH** | `` | `(ram, 0x4f3eec, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x4f3ee9` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4f3eec` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x4f3eec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4f3eec` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 37 | `0x4f3eec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4f3eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f3eef` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x4f3eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f3ef2` | **CBRANCH** | `` | `(ram, 0x4f3ef8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4f3ef2` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4f3ef4` | **LOAD** | `(unique, 0x100000c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4f3ef4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4f3ef6` | **BRANCH** | `` | `(ram, 0x4f3efa, 1)` | Unconditional jump to target address |
| 46 | `0x4f3ef6` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4f3efa` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 48 | `0x4f3efa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4f3efa` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4f3f02` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x4f3f02` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 52 | `0x4f3f02` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4f3f05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x4f3f05` | **CBRANCH** | `` | `(ram, 0x4f3f07, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4f3f05` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x4f3f05` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x4f3f05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 58 | `0x4f3f05` | **BRANCH** | `` | `(ram, 0x4f3f05, 1)` | Unconditional jump to target address |
| 59 | `0x4f3f05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f3f05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000099, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4f3f05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4f3f05` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4f3f05` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4f3f05` | **COPY** | `(unique, 0x10000099, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 65 | `0x4f3f05` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4f3f09` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 67 | `0x4f3f09` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 68 | `0x4f3f09` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4f3f0c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4f3f0c` | **CBRANCH** | `` | `(ram, 0x4f3f0e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4f3f0c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x4f3f0c` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x4f3f0c` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x4f3f0c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4)` | Load value from memory address |
| 75 | `0x4f3f0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e1, 4), (unique, 0x12...` | Store value to memory address |
| 76 | `0x4f3f0c` | **BRANCH** | `` | `(ram, 0x4f3f0c, 1)` | Unconditional jump to target address |
| 77 | `0x4f3f0c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4f3f0c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4f3f0c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4f3f0c` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 81 | `0x4f3f0c` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 82 | `0x4f3f0c` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 83 | `0x4f3f0c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| 84 | `0x4f3f0c` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 85 | `0x4f3f0c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| 86 | `0x4f3f0c` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 87 | `0x4f3f0c` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4f3f0e` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 89 | `0x4f3f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4f3f0e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 91 | `0x4f3f0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4f3f12` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x4f3f12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 94 | `0x4f3f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4f3f15` | **CBRANCH** | `` | `(ram, 0x4f3f19, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4f3f17` | **LOAD** | `(unique, 0x100000ed, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4f3f17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4f3f19` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (register, 0x14, 4)` | Integer addition |
| 99 | `0x4f3f19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x4f3f19` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4f3f19` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 102 | `0x4f3f19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4f3f23` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |