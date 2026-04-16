# P-code Listing: `FUN_006c4560`

> **Function:** `FUN_006c4560` | **Entry:** `0x6c4560` | **Total ops:** 48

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
| 0 | `0x6c4562` | **COPY** | `(ram, 0xc1c964, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c4567` | **COPY** | `(ram, 0xc1c968, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6c456c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc1c998, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6c4573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x6c4573` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x6c4573` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6c4573` | **MULTIEQUAL** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (ram, 0xc1c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6c4573` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6c4573` | **MULTIEQUAL** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (ram, 0xc1c968, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6c4573` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6c4576` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6c4576` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6c4576` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6c4576` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6c4579` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6c4579` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6c4579` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6c457b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6c457b` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c457b` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c457b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6c457e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6c457e` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6c457e` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c457e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x6c4581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6c4581` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c4581` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c4581` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6c4584` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6c4584` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6c4584` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6c4584` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6c4587` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x6c4587` | **INDIRECT** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c4587` | **INDIRECT** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c4587` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x6c458a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6c4592` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000024, 4), (const, 0xc1ca30, 4)` | Signed integer less-than (<) |
| 39 | `0x6c4592` | **CBRANCH** | `` | `(ram, 0x6c4573, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6c4592` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6c4594` | **COPY** | `(ram, 0xc1c96c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6c459a` | **COPY** | `(ram, 0x8d338c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6c45a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x6c45a1` | **COPY** | `(ram, 0x8d338c, 1)` | `(ram, 0x8d338c, 1)` | Direct copy/assignment of a value |
| 45 | `0x6c45a1` | **COPY** | `(ram, 0xc1c964, 4)` | `(ram, 0xc1c964, 4)` | Direct copy/assignment of a value |
| 46 | `0x6c45a1` | **COPY** | `(ram, 0xc1c968, 4)` | `(ram, 0xc1c968, 4)` | Direct copy/assignment of a value |
| 47 | `0x6c45a1` | **COPY** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |