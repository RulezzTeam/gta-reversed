# P-code Listing: `FUN_00597430`

> **Function:** `FUN_00597430` | **Entry:** `0x597430` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_005934e0` | `0x5934e0` | — | [method.md](../FUN_005934e0_0x5934e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597431` | **INT2FLOAT** | `(unique, 0x10000012, 4)` | `(unique, 0x1000009f, 4)` | P-code operation |
| 1 | `0x597431` | **CAST** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x597442` | **INT2FLOAT** | `(unique, 0x10000016, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 3 | `0x597446` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000a3, 4), (const, 0x3, 4)` | Bitwise AND |
| 4 | `0x597446` | **CAST** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x597449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x597453` | **CBRANCH** | `` | `(ram, 0x597474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x597455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x597458` | **CBRANCH** | `` | `(ram, 0x597474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x59745a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x59745d` | **CBRANCH** | `` | `(ram, 0x597464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x59745f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x597462` | **CBRANCH** | `` | `(ram, 0x597482, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x597462` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000016, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x597468` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000016, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x597472` | **BRANCH** | `` | `(ram, 0x597482, 1)` | Unconditional jump to target address |
| 16 | `0x597472` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x1000002a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x597478` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000012, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x59747e` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x10000016, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x597482` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x597482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x597482` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x597482` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000012, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x597482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x597487` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 25 | `0x597487` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x597487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x597496` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x2, 4), (const, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 28 | `0x59749b` | **INT2FLOAT** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 29 | `0x5974a2` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000005e, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x5974b7` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x5974c5` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x8, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x5974d1` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x1, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 33 | `0x5974d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |