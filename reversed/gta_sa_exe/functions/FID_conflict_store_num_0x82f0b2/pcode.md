# P-code Listing: `FID_conflict:__store_num`

> **Function:** `FID_conflict:__store_num` | **Entry:** `0x82f0b2` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint * | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82f0bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82f0bf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82f0c2` | **CBRANCH** | `` | `(ram, 0x82f0f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82f0c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x82f0c7` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 5 | `0x82f0c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82f0c9` | **INT_LESS** | `(unique, 0x10000066, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x82f0c9` | **CBRANCH** | `` | `(ram, 0x82f0e4, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 8 | `0x82f0c9` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x82f0c9` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x82f0c9` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x82f0c9` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x82f0cf` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4), (const, 0xa, 4)` | Signed integer division |
| 13 | `0x82f0cf` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000067, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 14 | `0x82f0d1` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| 15 | `0x82f0d1` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x82f0d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000062, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 17 | `0x82f0d6` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000062, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x82f0d7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 19 | `0x82f0d7` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x82f0d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x82f0db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x82f0dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x82f0dd` | **CBRANCH** | `` | `(ram, 0x82f0e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x82f0dd` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x82f0e4` | **LOAD** | `(unique, 0x10000085, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 26 | `0x82f0e4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000062, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x82f0e4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x82f0e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x82f0e6` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x82f0e8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x82f0e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x82f0e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x82f0e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x82f0eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x82f0ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x82f0ef` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x82f0f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x82f0f2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x82f0f3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x82f0f5` | **CBRANCH** | `` | `(ram, 0x82f0e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x82f0f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 42 | `0x82f0f9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x82f0fb` | **CBRANCH** | `` | `(ram, 0x82f125, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x82f0fd` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x82f101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x82f103` | **CBRANCH** | `` | `(ram, 0x82f11c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x82f103` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x82f105` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x82f105` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x82f105` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x82f109` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer division |
| 52 | `0x82f109` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 53 | `0x82f10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x82f10d` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| 55 | `0x82f10d` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 56 | `0x82f110` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x82f113` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 58 | `0x82f113` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| 59 | `0x82f113` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x82f116` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 61 | `0x82f117` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x82f11a` | **CBRANCH** | `` | `(ram, 0x82f105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x82f11a` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x82f11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x82f11f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 66 | `0x82f11f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 67 | `0x82f11f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x82f121` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 69 | `0x82f121` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Integer subtraction |
| 70 | `0x82f121` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x82f123` | **BRANCH** | `` | `(ram, 0x82f127, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x82f125` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x82f12a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |