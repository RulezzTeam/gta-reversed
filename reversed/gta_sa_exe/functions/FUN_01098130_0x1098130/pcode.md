# P-code Listing: `FUN_01098130`

> **Function:** `FUN_01098130` | **Entry:** `0x1098130` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109813c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1098143` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x109814a` | **BRANCH** | `` | `(ram, 0x1098155, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x109814f` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x1098155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1098155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1098158` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x109815b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x109815e` | **CBRANCH** | `` | `(ram, 0x1098171, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1098166` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x1098166` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 11 | `0x1098166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x1098166` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1098169` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 14 | `0x1098171` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1098177` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |