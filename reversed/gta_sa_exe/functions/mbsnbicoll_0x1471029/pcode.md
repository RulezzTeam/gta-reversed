# P-code Listing: `__mbsnbicoll`

> **Function:** `__mbsnbicoll` | **Entry:** `0x1471029` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtCompareStringA` | `0x14713cc` | — | [method.md](../crtCompareStringA_0x14713cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uchar * | uchar | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x147102c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1471030` | **CBRANCH** | `` | `(ram, 0x1471036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1471032` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1471035` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x1471035` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 5 | `0x1471035` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1471050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14713cc, 8), (ram, 0x4279e4, 4), (const, 0x1, 4),...` | Direct function call |
| 7 | `0x1471050` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1471050` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1471050` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x1471050` | **CAST** | `(unique, 0x1000006e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 11 | `0x1471050` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 12 | `0x1471050` | **CAST** | `(unique, 0x10000076, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1471058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x147105a` | **CBRANCH** | `` | `(ram, 0x1471063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x147105c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1471062` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x1471062` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 18 | `0x1471062` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1471063` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 20 | `0x1471067` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x1471067` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 22 | `0x1471067` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |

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