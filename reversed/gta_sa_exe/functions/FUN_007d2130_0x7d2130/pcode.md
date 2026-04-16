# P-code Listing: `FUN_007d2130`

> **Function:** `FUN_007d2130` | **Entry:** `0x7d2130` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |
| `FUN_007d2da0` | `0x7d2da0` | — | [method.md](../FUN_007d2da0_0x7d2da0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d2138` | **CBRANCH** | `` | `(ram, 0x7d21b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d213e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d2140` | **CBRANCH** | `` | `(ram, 0x7d21b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d214d` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 5 | `0x7d215a` | **CALL** | `(unique, 0x10000090, 4)` | `(ram, 0x7d2da0, 8), (stack, 0x4, 4), (stack, 0x10, 4), (c...` | Direct function call |
| 6 | `0x7d215a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d215f` | **INT_MULT** | `(unique, 0x10000060, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x7d2166` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 9 | `0x7d2166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x7d2166` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d2173` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000098, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7d2173` | **COPY** | `(unique, 0x10000078, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 13 | `0x7d2173` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d2173` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d2176` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7d2176` | **CBRANCH** | `` | `(ram, 0x7d2178, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7d2176` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x7d2176` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x7d2176` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 20 | `0x7d2176` | **BRANCH** | `` | `(ram, 0x7d2176, 1)` | Unconditional jump to target address |
| 21 | `0x7d2176` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7d2176` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7d2176` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7d2176` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7d2176` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7d2176` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 27 | `0x7d2176` | **COPY** | `(unique, 0x1000008c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7d217e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000060, 4), (const, 0x3, 4)` | Bitwise AND |
| 29 | `0x7d217e` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 30 | `0x7d217e` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7d2181` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x7d2181` | **CBRANCH** | `` | `(ram, 0x7d2183, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7d2181` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 34 | `0x7d2181` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x7d2181` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x7d2181` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| 37 | `0x7d2181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4), (unique, 0x12...` | Store value to memory address |
| 38 | `0x7d2181` | **BRANCH** | `` | `(ram, 0x7d2181, 1)` | Unconditional jump to target address |
| 39 | `0x7d2181` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7d2181` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7d2181` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7d2181` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x7d2181` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 44 | `0x7d2181` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 45 | `0x7d2181` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| 46 | `0x7d2181` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 47 | `0x7d2181` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| 48 | `0x7d2181` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 49 | `0x7d2181` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7d2183` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 51 | `0x7d2183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x7d2183` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d218a` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x7d218a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x7d218a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7d218d` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 57 | `0x7d218d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 58 | `0x7d218d` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7d218d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7d2194` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 61 | `0x7d2194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x7d2194` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7d219a` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x7d219a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 65 | `0x7d219a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7d219e` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x7d219e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7d219e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7d21a1` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 70 | `0x7d21a4` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x7d21a6` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 72 | `0x7d21a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 73 | `0x7d21a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7d21ac` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x7d21ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 76 | `0x7d21ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d21b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |