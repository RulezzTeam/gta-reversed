# P-code Listing: `FUN_007c70c0`

> **Function:** `FUN_007c70c0` | **Entry:** `0x7c70c0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c70c0` | **COPY** | `(unique, 0x1000002c, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c70c0` | **COPY** | `(unique, 0x10000030, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7c70ca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7c70d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c70d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x7c70db` | **CBRANCH** | `` | `(ram, 0x7c718a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7c70f0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7c70f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7c70f4` | **COPY** | `(register, 0x1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7c70f6` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7c70fa` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x7c70fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7c70fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7c70fd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7c70fd` | **CBRANCH** | `` | `(ram, 0x7c7167, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7c7103` | **COPY** | `(stack, 0x14, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| 16 | `0x7c7103` | **CAST** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7c7107` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7c7107` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7c7107` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(register, 0x1c, 1), (register, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7c710b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 21 | `0x7c710b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7c710e` | **CBRANCH** | `` | `(ram, 0x7c7145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7c7118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7c711b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7c711b` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7c711b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7c711b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7c7120` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x1c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 29 | `0x7c7120` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x7c7122` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7c7124` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x7c7129` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7c712b` | **CBRANCH** | `` | `(ram, 0x7c713b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7c712d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7c712f` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x8, 4), (unique, 0x1000002c, 4)` | Integer addition |
| 36 | `0x7c712f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x7c712f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7c712f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7c7132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7c7134` | **CBRANCH** | `` | `(ram, 0x7c7145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7c7136` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7c7137` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x7c7139` | **CBRANCH** | `` | `(ram, 0x7c712d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7c713b` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002c, 4)` | Integer addition |
| 45 | `0x7c713b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 46 | `0x7c713b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7c713b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7c713e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x7c7141` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x7c7142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000030, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 51 | `0x7c7151` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x7c7152` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x7c7152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7c7152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7c7155` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7c7158` | **INT_ADD** | `(register, 0x1c, 1)` | `(register, 0x1c, 1), (const, 0x8, 1)` | Integer addition |
| | | | | | |
| 57 | `0x7c715b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 58 | `0x7c7165` | **CBRANCH** | `` | `(ram, 0x7c7107, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7c7173` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x7c7174` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7c7177` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x7c7181` | **CBRANCH** | `` | `(ram, 0x7c70f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7c718c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |