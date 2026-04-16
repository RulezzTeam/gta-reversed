# P-code Listing: `FUN_01135980`

> **Function:** `FUN_01135980` | **Entry:** `0x1135980` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x113598a` | **CBRANCH** | `` | `(ram, 0x1135991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1135994` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x44646441, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x113599d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x113599d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x11359a0` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x11359a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 7 | `0x11359a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x11359af` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x56, 4)` | Integer addition |
| 9 | `0x11359af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x11359af` | **CAST** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x11359af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x11359b2` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xacddddca, 4)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x11359bb` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (const, 0x56, 4)` | Integer addition |
| 14 | `0x11359bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 15 | `0x11359bb` | **CAST** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 16 | `0x11359bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x11359c4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x11359cb` | **BRANCH** | `` | `(ram, 0x11359d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x11359d0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x11359d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x11359da` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Signed integer less-than (<) |
| 22 | `0x11359da` | **CBRANCH** | `` | `(ram, 0x1135a11, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x11359e5` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 24 | `0x11359ec` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 25 | `0x11359ec` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 26 | `0x11359ec` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x11359ff` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 28 | `0x11359ff` | **CAST** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x11359ff` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1135a02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x1135a05` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x10000016, 1)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x1135a0a` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 33 | `0x1135a0a` | **CAST** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x1135a0a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1135a0d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| 36 | `0x1135a0d` | **SUBPIECE** | `(unique, 0x10000016, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x1135a14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |