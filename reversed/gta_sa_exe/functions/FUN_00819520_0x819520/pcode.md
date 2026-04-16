# P-code Listing: `FUN_00819520`

> **Function:** `FUN_00819520` | **Entry:** `0x819520` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0081dae0` | `0x81dae0` | — | [method.md](../FUN_0081dae0_0x81dae0/method.md) | No |
| `?` | `0x85806c` | — | — | No |
| `?` | `0x858110` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x819526` | **COPY** | `(unique, 0x10000094, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x819528` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x81952a` | **CBRANCH** | `` | `(ram, 0x819547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x819531` | **CALL** | `(unique, 0x100000a6, 4)` | `(ram, 0x81dae0, 8), (unique, 0x100000a2, 4)` | Direct function call |
| 4 | `0x819531` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x819531` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x819531` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x819531` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x819531` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x819531` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x8e2a64, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x819531` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x81953e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x819540` | **CBRANCH** | `` | `(ram, 0x8195b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x819542` | **COPY** | `(unique, 0x10000093, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x819547` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x819547` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x819547` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x819547` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x819547` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x819547` | **MULTIEQUAL** | `(unique, 0x10000091, 1)` | `(unique, 0x10000094, 1), (unique, 0x10000093, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x819554` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (ram, 0xc9abdc, 4), (unique, 0x100000...` | Direct function call |
| 21 | `0x819554` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x819554` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x819554` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x819554` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x819554` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x819554` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0x8e2a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x819556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x819556` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x81955d` | **CBRANCH** | `` | `(ram, 0x819596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x81956a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (ram, 0xc9abdc, 4), (unique, 0x100000...` | Direct function call |
| 31 | `0x81956a` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x81956a` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x81956a` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x81956a` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(register, 0x0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x81956a` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x81956a` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0x8e2a30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x81956c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x81956c` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x819573` | **CBRANCH** | `` | `(ram, 0x819596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x819581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (ram, 0xc9abdc, 4), (unique, 0x100000...` | Direct function call |
| 41 | `0x819581` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x819581` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x819581` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x819581` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x819581` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x819581` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0x8e2a18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x819583` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x819583` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x81958a` | **CBRANCH** | `` | `(ram, 0x819596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x81958c` | **COPY** | `(ram, 0x8e2a08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x819596` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x819596` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x819596` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (register, 0x0, 4), (ram, 0x8e2a10, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x819596` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(register, 0x0, 4), (ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x819596` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x819599` | **CBRANCH** | `` | `(ram, 0x8195b2, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x8195a2` | **CALL** | `` | `(ram, 0x858110, 8), (ram, 0xc9abdc, 4)` | Direct function call |
| 58 | `0x8195a2` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8195a2` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8195a2` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8195a2` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8195a2` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x8195a8` | **COPY** | `(ram, 0xc9abdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x8195b2` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x8195b2` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x8195b2` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x8195b2` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x8195b2` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x8195b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x8195b3` | **COPY** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4)` | Direct copy/assignment of a value |
| 71 | `0x8195b3` | **COPY** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4)` | Direct copy/assignment of a value |
| 72 | `0x8195b3` | **COPY** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4)` | Direct copy/assignment of a value |
| 73 | `0x8195b3` | **COPY** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4)` | Direct copy/assignment of a value |
| 74 | `0x8195b3` | **COPY** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4)` | Direct copy/assignment of a value |
| 75 | `0x8195b3` | **COPY** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4)` | Direct copy/assignment of a value |
| 76 | `0x8195b3` | **COPY** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4)` | Direct copy/assignment of a value |
| 77 | `0x8195b3` | **COPY** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4)` | Direct copy/assignment of a value |
| 78 | `0x8195b3` | **COPY** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4)` | Direct copy/assignment of a value |
| 79 | `0x8195b3` | **COPY** | `(ram, 0xc9abdc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x8195b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |