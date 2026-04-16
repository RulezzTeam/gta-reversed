# P-code Listing: `___sbh_find_block`

> **Function:** `___sbh_find_block` | **Entry:** `0x82c59e` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPVOID void * | typedef LPVOID void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c5ab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x14, 4)` | Integer multiplication |
| 1 | `0x82c5ab` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(unique, 0x1000000d, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x82c5ab` | **CAST** | `(unique, 0x1000000d, 4)` | `(ram, 0xc9c2e0, 4)` | Type cast without changing bit representation |
| 3 | `0x82c5ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x82c5ae` | **BRANCH** | `` | `(ram, 0x82c5c2, 1)` | Unconditional jump to target address |
| 5 | `0x82c5ae` | **COPY** | `(unique, 0x10000009, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x82c5b4` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x82c5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x82c5b4` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 9 | `0x82c5b4` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 10 | `0x82c5b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82c5b7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000001d, 4), (const, 0x100000, 4)` | Unsigned integer less-than (<) |
| 12 | `0x82c5b7` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82c5bd` | **CBRANCH** | `` | `(ram, 0x82c5c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82c5bf` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x82c5bf` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 16 | `0x82c5bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x82c5c2` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 18 | `0x82c5c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x82c5c4` | **CBRANCH** | `` | `(ram, 0x82c5b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x82c5c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x82c5c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x82c5c8` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 23 | `0x82c5c8` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 24 | `0x82c5c8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x82c5c8` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 26 | `0x82c5c8` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x82c5c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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