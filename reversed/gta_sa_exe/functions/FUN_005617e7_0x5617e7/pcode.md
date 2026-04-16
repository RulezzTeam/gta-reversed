# P-code Listing: `FUN_005617e7`

> **Function:** `FUN_005617e7` | **Entry:** `0x5617e7` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858114` | — | — | No |
| `?` | `(register, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| typedef BOOL int | typedef BOOL int | — |
| undefined4 | undefined4 | — |
| typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5617e7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x561828` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x561830` | **COPY** | `(ram, 0xb7cb80, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x56183a` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x561844` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x56184e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x561858` | **COPY** | `(ram, 0xb7cb54, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x561862` | **COPY** | `(ram, 0xb7cb60, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x56186c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858114, 8), (register, 0x10, 4)` | Direct function call |
| 9 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(register, 0x0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb44, 4)` | `(unique, 0x1000002e, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(unique, 0x10000032, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000033, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb50, 4)` | `(unique, 0x10000037, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb60, 4)` | `(ram, 0xb7cb60, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb68, 4)` | `(unique, 0x1000003b, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(unique, 0x1000003f, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(unique, 0x10000043, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(unique, 0x10000047, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(unique, 0x1000004b, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000004f, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(unique, 0x10000053, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x56186c` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(unique, 0x10000054, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x56186c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x56186c` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x56186c` | **COPY** | `(unique, 0x10000032, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x56186c` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x56186c` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x56186c` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x56186c` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x56186c` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x56186c` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x56186c` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x56186c` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x56186c` | **COPY** | `(unique, 0x10000053, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x56186c` | **COPY** | `(unique, 0x10000054, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x561872` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x561874` | **CBRANCH** | `` | `(ram, 0x56188f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x56187f` | **INT_DIV** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| | | | | | |
| 48 | `0x561882` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x5617a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x56188d` | **BRANCH** | `` | `(ram, 0x56189e, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x56188f` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x5617c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x561894` | **COPY** | `(ram, 0xb7cb2c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x56189e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x56189e` | **MULTIEQUAL** | `(ram, 0xb7cb2c, 4)` | `(register, 0x8, 4), (ram, 0xb7cb2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5618a4` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(register, 0x4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb50, 4)` | `(ram, 0xb7cb50, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb60, 4)` | `(ram, 0xb7cb60, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5618a4` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5618a4` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x5618a4` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000026, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x5618a4` | **INT_RIGHT** | `(unique, 0x10000026, 8)` | `(unique, 0x10000055, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x5618a4` | **CAST** | `(unique, 0x10000055, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5618a6` | **COPY** | `(ram, 0xb7cb38, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5618ab` | **COPY** | `(ram, 0xb7cb3c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5618b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x5618b4` | **COPY** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4)` | Direct copy/assignment of a value |
| 86 | `0x5618b4` | **COPY** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4)` | Direct copy/assignment of a value |
| 87 | `0x5618b4` | **COPY** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4)` | Direct copy/assignment of a value |
| 88 | `0x5618b4` | **COPY** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4)` | Direct copy/assignment of a value |
| 89 | `0x5618b4` | **COPY** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1)` | Direct copy/assignment of a value |
| 90 | `0x5618b4` | **COPY** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4)` | Direct copy/assignment of a value |
| 91 | `0x5618b4` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 92 | `0x5618b4` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 93 | `0x5618b4` | **COPY** | `(ram, 0xb7cb50, 4)` | `(ram, 0xb7cb50, 4)` | Direct copy/assignment of a value |
| 94 | `0x5618b4` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| 95 | `0x5618b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 96 | `0x5618b4` | **COPY** | `(ram, 0xb7cb60, 4)` | `(ram, 0xb7cb60, 4)` | Direct copy/assignment of a value |
| 97 | `0x5618b4` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 98 | `0x5618b4` | **COPY** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4)` | Direct copy/assignment of a value |
| 99 | `0x5618b4` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4)` | Direct copy/assignment of a value |
| 100 | `0x5618b4` | **COPY** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4)` | Direct copy/assignment of a value |
| 101 | `0x5618b4` | **COPY** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4)` | Direct copy/assignment of a value |
| 102 | `0x5618b4` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 103 | `0x5618b4` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 104 | `0x5618b4` | **COPY** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| 105 | `0x5618b4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 106 | `0x5618b4` | **COPY** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1)` | Direct copy/assignment of a value |
| 107 | `0x5618b4` | **COPY** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |