# P-code Listing: `FUN_01024750`

> **Function:** `FUN_01024750` | **Entry:** `0x1024750` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3b2c0` | `0xe3b2c0` | — | [method.md](../FUN_00e3b2c0_0xe3b2c0/method.md) | No |
| `FUN_00e3c240` | `0xe3c240` | — | [method.md](../FUN_00e3c240_0xe3c240/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_010245e0` | `0x10245e0` | — | [method.md](../FUN_010245e0_0x10245e0/method.md) | No |
| `FUN_00e3b520` | `0xe3b520` | — | [method.md](../FUN_00e3b520_0xe3b520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1024753` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1024755` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c101a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1024760` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1024760` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1024784` | **CALL** | `` | `(ram, 0xe3b2c0, 8)` | Direct function call |
| 5 | `0x1024784` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000132, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1024784` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1024784` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1024784` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1024784` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1024789` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1024796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x102479b` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x10247a1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x10247a1` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 15 | `0x10247a1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x10247b3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000013a, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x10247b3` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x10247bd` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x4, 4), (const, 0x20, 4)` | Direct function call |
| 19 | `0x10247bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x10247bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x10247bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10247bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x10247ca` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000013e, 4), (const, 0x50, 4)` | Integer addition |
| 24 | `0x10247ca` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x10247d4` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 26 | `0x10247d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x10247d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x10247d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x10247d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x10247e1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000142, 4), (const, 0x70, 4)` | Integer addition |
| 31 | `0x10247e1` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x10247eb` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x0, 4), (const, 0x20, 4)` | Direct function call |
| 33 | `0x10247eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x10247eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10247eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10247eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x10247f8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000146, 4), (const, 0x90, 4)` | Integer addition |
| 38 | `0x10247f8` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1024805` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x4, 4), (const, 0x20, 4)` | Direct function call |
| 40 | `0x1024805` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1024805` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1024805` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1024805` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1024812` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000014a, 4), (const, 0xb0, 4)` | Integer addition |
| 45 | `0x1024812` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x102481f` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 47 | `0x102481f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x102481f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x102481f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x102481f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x102482c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4), (const, 0xd0, 4)` | Integer addition |
| 52 | `0x102482c` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1024838` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x0, 4), (const, 0x20, 4)` | Direct function call |
| 54 | `0x1024838` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1024838` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1024838` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1024838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1024845` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000152, 4), (const, 0xf0, 4)` | Integer addition |
| 59 | `0x1024845` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1024852` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x4, 4), (const, 0x20, 4)` | Direct function call |
| 61 | `0x1024852` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1024852` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1024852` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1024852` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x102485f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000156, 4), (const, 0x110, 4)` | Integer addition |
| 66 | `0x102485f` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x102486c` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 68 | `0x102486c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x102486c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x102486c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x102486c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1024879` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000015a, 4), (const, 0x130, 4)` | Integer addition |
| 73 | `0x1024879` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1024885` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x0, 4), (const, 0x20, 4)` | Direct function call |
| 75 | `0x1024885` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1024885` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1024885` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1024885` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1024892` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000015e, 4), (const, 0x150, 4)` | Integer addition |
| 80 | `0x1024892` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x102489c` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x4, 4), (const, 0x20, 4)` | Direct function call |
| 82 | `0x102489c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x102489c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x102489c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x102489c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x10248a9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000162, 4), (const, 0x170, 4)` | Integer addition |
| 87 | `0x10248a9` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x10248b3` | **CALL** | `` | `(ram, 0xe3c240, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 89 | `0x10248b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10248b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10248b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10248b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x10248c1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffd80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x10248c8` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (unique, 0x7400...` | Direct function call |
| 95 | `0x10248c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10248c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10248c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x10248c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x10248d0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffd80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x10248da` | **CALL** | `` | `(ram, 0x10245e0, 8), (unique, 0x6800, 4)` | Direct function call |
| 101 | `0x10248da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x10248da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x10248da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x10248da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x10248ee` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x10248f8` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 107 | `0x10248f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10248f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x10248f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x10248f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x10248fd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1024903` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x102490d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x102490d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |