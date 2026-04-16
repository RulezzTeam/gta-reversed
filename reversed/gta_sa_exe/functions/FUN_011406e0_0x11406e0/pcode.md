# P-code Listing: `FUN_011406e0`

> **Function:** `FUN_011406e0` | **Entry:** `0x11406e0` | **Total ops:** 57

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11406e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x11406ea` | **CBRANCH** | `` | `(ram, 0x11406f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11406f0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 3 | `0x11406f0` | **CBRANCH** | `` | `(ram, 0x11406f8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11406f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x11406f6` | **CBRANCH** | `` | `(ram, 0x11406ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x11406ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1140706` | **BRANCH** | `` | `(ram, 0x1140711, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x114070b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1140711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1140717` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 11 | `0x1140717` | **CBRANCH** | `` | `(ram, 0x114077e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x114071f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x114071f` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x114071f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x114071f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1140728` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x1140728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1140728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x114072b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| 20 | `0x114072b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x114072e` | **CBRANCH** | `` | `(ram, 0x1140732, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1140735` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x1140735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x1140735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x114073b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x114073f` | **CBRANCH** | `` | `(ram, 0x114075c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1140744` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x1140744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x1140744` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x1140744` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1140748` | **CBRANCH** | `` | `(ram, 0x114075c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x114074d` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x114074d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x114074d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x114074d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1140751` | **CBRANCH** | `` | `(ram, 0x114075c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1140756` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x1140756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x1140756` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x114075c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x1140762` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x1140762` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x1140762` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x1140762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1140765` | **CBRANCH** | `` | `(ram, 0x114077c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x114076a` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 47 | `0x114076a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x114076a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x114076d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 50 | `0x1140770` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (unique, 0x1000004a, 4)` | Unsigned integer less-than (<) |
| 51 | `0x1140770` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1140773` | **CBRANCH** | `` | `(ram, 0x114077c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1140780` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x1140780` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1140783` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x1140783` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |