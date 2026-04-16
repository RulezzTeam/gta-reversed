# P-code Listing: `___sbh_find_block`

> **Function:** `___sbh_find_block` | **Entry:** `0x14b22f3` | **Total ops:** 23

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
| 0 | `0x14b2300` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x41cba4, 4), (const, 0x14, 4)` | Integer multiplication |
| 1 | `0x14b2300` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x41cba8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2 | `0x14b2303` | **BRANCH** | `` | `(ram, 0x14b2317, 1)` | Unconditional jump to target address |
| 3 | `0x14b2303` | **COPY** | `(unique, 0x10000009, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b2309` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x14b2309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x14b2309` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 7 | `0x14b2309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b230c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000011, 4), (const, 0x100000, 4)` | Unsigned integer less-than (<) |
| 9 | `0x14b230c` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14b2312` | **CBRANCH** | `` | `(ram, 0x14b231d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14b2314` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 12 | `0x14b2317` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x14b2317` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x14b2319` | **CBRANCH** | `` | `(ram, 0x14b2305, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14b231d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x14b231d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x14b231d` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 18 | `0x14b231d` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 19 | `0x14b231d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x14b231d` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 21 | `0x14b231d` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 22 | `0x14b231d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |