# P-code Listing: `___sbh_find_block`

> **Function:** `___sbh_find_block` | **Entry:** `0x146cf28` | **Total ops:** 24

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146cf35` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000000d, 4), (const, 0x14, 4)` | Integer multiplication |
| 1 | `0x146cf35` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x427c28, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x146cf35` | **CAST** | `(unique, 0x1000000d, 4)` | `(ram, 0x427c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x146cf38` | **BRANCH** | `` | `(ram, 0x146cf4c, 1)` | Unconditional jump to target address |
| 4 | `0x146cf38` | **COPY** | `(unique, 0x10000009, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x146cf3e` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x146cf3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x146cf3e` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 8 | `0x146cf3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x146cf41` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000015, 4), (const, 0x100000, 4)` | Unsigned integer less-than (<) |
| 10 | `0x146cf41` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146cf47` | **CBRANCH** | `` | `(ram, 0x146cf52, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146cf49` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 13 | `0x146cf4c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 14 | `0x146cf4c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x146cf4e` | **CBRANCH** | `` | `(ram, 0x146cf3a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x146cf52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x146cf52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x146cf52` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 19 | `0x146cf52` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 20 | `0x146cf52` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x146cf52` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 22 | `0x146cf52` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 23 | `0x146cf52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |