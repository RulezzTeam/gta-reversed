# P-code Listing: `FUN_007dd020`

> **Function:** `FUN_007dd020` | **Entry:** `0x7dd020` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd020` | **COPY** | `(unique, 0x100000fe, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7dd030` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 2 | `0x7dd030` | **CBRANCH** | `` | `(ram, 0x7dd040, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7dd038` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100000c6, 4)` | Direct function call |
| 4 | `0x7dd038` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7dd038` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0x8e01b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7dd04d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7dd04d` | **INT_RIGHT** | `(unique, 0x100000da, 4)` | `(unique, 0x10000102, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7dd04d` | **CAST** | `(unique, 0x10000102, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7dd056` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x7dd05e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7dd05e` | **INT_RIGHT** | `(unique, 0x100000de, 4)` | `(unique, 0x10000106, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7dd05e` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7dd06a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7dd06a` | **INT_RIGHT** | `(unique, 0x100000e2, 4)` | `(unique, 0x1000010a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x7dd06a` | **CAST** | `(unique, 0x1000010a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7dd06e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7dd06e` | **INT_RIGHT** | `(unique, 0x100000e6, 4)` | `(unique, 0x1000010e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7dd06e` | **CAST** | `(unique, 0x1000010e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7dd076` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x7dd088` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7dd094` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x7dd094` | **INT_RIGHT** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000112, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x7dd094` | **CAST** | `(unique, 0x10000112, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7dd098` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x7dd098` | **INT_RIGHT** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000116, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7dd098` | **CAST** | `(unique, 0x10000116, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7dd09c` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x7dd0a0` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x9000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7dd0a5` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 30 | `0x7dd0a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7dd0a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0xc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7dd0b2` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x100000be,...` | Direct function call |
| 41 | `0x7dd0b2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7dd0b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7dd0b2` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0x883134, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x7dd0b8` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 53 | `0x7dd0b8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7dd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7dd0c5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x100000c2,...` | Direct function call |
| 64 | `0x7dd0c5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7dd0c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7dd0c5` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x883134, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7dd0ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x7dd0d2` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 77 | `0x7dd0d2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7dd0d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7dd0d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x7dd0df` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 89 | `0x7dd0df` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7dd0df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x7dd0e4` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 100 | `0x7dd0e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7dd0e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7dd0f7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000f2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x7dd0f7` | **INT_RIGHT** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000011e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7dd0f7` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7dd0fb` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x7dd0fb` | **PIECE** | `(stack, 0x10, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 107 | `0x7dd0fb` | **INT_RIGHT** | `(unique, 0x100000f6, 4)` | `(unique, 0x10000122, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x7dd0fb` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7dd101` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x7dd10c` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7dd10c` | **PIECE** | `(stack, 0x10, 3)` | `(register, 0x4, 1), (stack, 0x10, 2)` | Concatenate two values into a larger one |
| 112 | `0x7dd10c` | **INT_RIGHT** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000126, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x7dd10c` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7dd110` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x7dd110` | **PIECE** | `(stack, 0x10, 4)` | `(register, 0x0, 1), (stack, 0x10, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 116 | `0x7dd114` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 117 | `0x7dd114` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7dd114` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x7dd121` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |