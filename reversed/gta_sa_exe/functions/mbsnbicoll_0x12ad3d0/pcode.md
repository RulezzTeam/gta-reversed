# P-code Listing: `__mbsnbicoll`

> **Function:** `__mbsnbicoll` | **Entry:** `0x12ad3d0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtCompareStringA` | `0x12ad5e0` | — | [method.md](../crtCompareStringA_0x12ad5e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uchar * | uchar | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad3d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12ad3d7` | **CBRANCH** | `` | `(ram, 0x12ad3dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12ad3d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ad3dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x12ad3dc` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 5 | `0x12ad3dc` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12ad3f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad5e0, 8), (ram, 0x14242fc, 4), (const, 0x1, 4)...` | Direct function call |
| 7 | `0x12ad3f7` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12ad3f7` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12ad3f7` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x12ad3f7` | **CAST** | `(unique, 0x1000006e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 11 | `0x12ad3f7` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 12 | `0x12ad3f7` | **CAST** | `(unique, 0x10000076, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x12ad3ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x12ad401` | **CBRANCH** | `` | `(ram, 0x12ad40a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x12ad403` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x12ad409` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x12ad409` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 18 | `0x12ad409` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x12ad40a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 20 | `0x12ad40e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x12ad40e` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 22 | `0x12ad40e` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |