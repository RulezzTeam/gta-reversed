# P-code Listing: `FUN_005eacc0`

> **Function:** `FUN_005eacc0` | **Entry:** `0x5eacc0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eacc8` | **INT_NOTEQUAL** | `(unique, 0x10000035, 1)` | `(stack, 0x8, 4), (unique, 0x10000036, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eacce` | **CBRANCH** | `` | `(ram, 0x5eacf4, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eacce` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eacce` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5eacce` | **COPY** | `(unique, 0x1000003e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 5 | `0x5eacce` | **COPY** | `(unique, 0x10000046, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5eacd3` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5eacd6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000003a, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5eacdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5eace1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x5eace3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5eace3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5eace6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x5eace6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5eace9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5eace9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5eacec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x5eacec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5eacef` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5eacef` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5eacf8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000003a, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x5eacfa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |