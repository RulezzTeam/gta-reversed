# P-code Listing: `FUN_0052fe1d`

> **Function:** `FUN_0052fe1d` | **Entry:** `0x52fe1d` | **Total ops:** 442

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00719360` | `0x719360` | — | [method.md](../FUN_00719360_0x719360/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fe1d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb714bc, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x52fe1d` | **COPY** | `(unique, 0x10000361, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x52fe22` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x52fe22` | **CBRANCH** | `` | `(ram, 0x52fe24, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x52fe22` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x52fe22` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x52fe22` | **BRANCH** | `` | `(ram, 0x52fe22, 1)` | Unconditional jump to target address |
| 7 | `0x52fe22` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x52fe22` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000365, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x52fe22` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x52fe22` | **MULTIEQUAL** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (ram, 0xb714bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x52fe22` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x52fe22` | **MULTIEQUAL** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (ram, 0xb714bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x52fe22` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x52fe22` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x52fe22` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x52fe22` | **COPY** | `(unique, 0x10000365, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x52fe28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000369, 4), (register, 0x...` | Store value to memory address |
| 18 | `0x52fe28` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x52fe28` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x52fe28` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x52fe28` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x52fe28` | **CAST** | `(unique, 0x10000369, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x52fe2e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x52fe2e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x14, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 25 | `0x52fe31` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xb70, 4)` | Integer addition |
| 26 | `0x52fe31` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 27 | `0x52fe31` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 28 | `0x52fe31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 29 | `0x52fe31` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x52fe38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x52fe3e` | **CBRANCH** | `` | `(ram, 0x5302e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x52fe44` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x52fe46` | **CBRANCH** | `` | `(ram, 0x52ff10, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x52fe51` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 35 | `0x52fe51` | **CBRANCH** | `` | `(ram, 0x52ff10, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x52fe57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 37 | `0x52fe57` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x52fe5d` | **CBRANCH** | `` | `(ram, 0x52fe74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x52fe69` | **CALL** | `(unique, 0x10000371, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 40 | `0x52fe69` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x52fe69` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x52fe69` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x52fe69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x52fe71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x52fe71` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 46 | `0x52fe71` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 47 | `0x52fe71` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x52fe74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x52fe76` | **CBRANCH** | `` | `(ram, 0x52fe8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x52fe82` | **CALL** | `(unique, 0x10000375, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 51 | `0x52fe82` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x52fe82` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x52fe82` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x52fe82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x52fe8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x52fe8a` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 57 | `0x52fe8a` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 58 | `0x52fe8a` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x52fe8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x52fe8f` | **CBRANCH** | `` | `(ram, 0x52feb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x52fe91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x52fe98` | **CBRANCH** | `` | `(ram, 0x52fed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x52fe9a` | **COPY** | `(ram, 0xb714bc, 1)` | `(const, 0x7c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x52fea1` | **COPY** | `(ram, 0xb714bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x52fea8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb714bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x52feb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x52feb0` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 68 | `0x52feb0` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 69 | `0x52feb0` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x52feb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x52feb5` | **CBRANCH** | `` | `(ram, 0x52fed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x52feb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x52febe` | **CBRANCH** | `` | `(ram, 0x52fed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x52fec0` | **COPY** | `(ram, 0xb714bc, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x52fec7` | **COPY** | `(ram, 0xb714bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x52fece` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb714bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x52fed6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x52fed6` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 79 | `0x52fed6` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 80 | `0x52fed6` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x52fede` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x719360, 8)` | Direct function call |
| 82 | `0x52fede` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x52fede` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x52fede` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x52fee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x52feed` | **CBRANCH** | `` | `(ram, 0x52fefe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x52fef1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x719360, 8)` | Direct function call |
| 88 | `0x52fef1` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(register, 0x0, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x52fef1` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x52fef1` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x52fefe` | **COPY** | `(ram, 0xb714bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x52fefe` | **MULTIEQUAL** | `(ram, 0xb714bc, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x52fefe` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x52ff05` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb714bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x52ff0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x52ff0d` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 97 | `0x52ff0d` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 98 | `0x52ff0d` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x52ff1f` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 100 | `0x52ff35` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffc18, 4)` | Integer addition |
| | | | | | |
| 101 | `0x52ff3b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x863848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x52ff40` | **BRANCH** | `` | `(ram, 0x530162, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x52ff4f` | **CALL** | `(unique, 0x100003f9, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 104 | `0x52ff4f` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x52ff4f` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x52ff4f` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x52ff4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x52ff57` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x52ff57` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 110 | `0x52ff57` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 111 | `0x52ff57` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x52ff64` | **CALL** | `(unique, 0x100003f5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 113 | `0x52ff64` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x52ff64` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x52ff64` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x52ff64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x52ff6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x52ff6c` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 119 | `0x52ff6c` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 120 | `0x52ff6c` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x52ff79` | **CALL** | `(unique, 0x100003f1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 122 | `0x52ff79` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x52ff79` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x52ff79` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x52ff79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x52ff81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x52ff81` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 128 | `0x52ff81` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 129 | `0x52ff81` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x52ff8e` | **CALL** | `(unique, 0x100003ed, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 131 | `0x52ff8e` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x52ff8e` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x52ff8e` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x52ff8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x52ff96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x52ff96` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 137 | `0x52ff96` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 138 | `0x52ff96` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x52ffa3` | **CALL** | `(unique, 0x100003e9, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 140 | `0x52ffa3` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x52ffa3` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x52ffa3` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x52ffa3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x52ffab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x52ffab` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 146 | `0x52ffab` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 147 | `0x52ffab` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x52ffb8` | **CALL** | `(unique, 0x100003e5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 149 | `0x52ffb8` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x52ffb8` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x52ffb8` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x52ffb8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x52ffc0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 154 | `0x52ffc0` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 155 | `0x52ffc0` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 156 | `0x52ffc0` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x52ffcd` | **CALL** | `(unique, 0x100003e1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 158 | `0x52ffcd` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52ffcd` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x52ffcd` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x52ffcd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x52ffd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 163 | `0x52ffd5` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 164 | `0x52ffd5` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 165 | `0x52ffd5` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x52ffe2` | **CALL** | `(unique, 0x100003dd, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 167 | `0x52ffe2` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x52ffe2` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x52ffe2` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x52ffe2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x52ffea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 172 | `0x52ffea` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 173 | `0x52ffea` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 174 | `0x52ffea` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x52fff7` | **CALL** | `(unique, 0x100003d9, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 176 | `0x52fff7` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x52fff7` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x52fff7` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x52fff7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x52ffff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x52ffff` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 182 | `0x52ffff` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 183 | `0x52ffff` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x53000c` | **CALL** | `(unique, 0x100003d5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 185 | `0x53000c` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53000c` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53000c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53000c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x530014` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 190 | `0x530014` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 191 | `0x530014` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 192 | `0x530014` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x530021` | **CALL** | `(unique, 0x100003d1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 194 | `0x530021` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x530021` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x530021` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x530021` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x530029` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 199 | `0x530029` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 200 | `0x530029` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 201 | `0x530029` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x530036` | **CALL** | `(unique, 0x100003cd, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 203 | `0x530036` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x530036` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x530036` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x530036` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x53003e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 208 | `0x53003e` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 209 | `0x53003e` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 210 | `0x53003e` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x53004b` | **CALL** | `(unique, 0x100003c9, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 212 | `0x53004b` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x53004b` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53004b` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53004b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x530053` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 217 | `0x530053` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 218 | `0x530053` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 219 | `0x530053` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x530060` | **CALL** | `(unique, 0x100003c5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 221 | `0x530060` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x530060` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x530060` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x530060` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x530068` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 226 | `0x530068` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 227 | `0x530068` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 228 | `0x530068` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x530075` | **CALL** | `(unique, 0x100003c1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 230 | `0x530075` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x530075` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x530075` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x530075` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x53007d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x53007d` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 236 | `0x53007d` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 237 | `0x53007d` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x53008f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x530091` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x5300a5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5300a7` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x5300bb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x5300bd` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x5300d1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5300d3` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x5300e7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5300e9` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x5300f5` | **CALL** | `(unique, 0x100003bd, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 249 | `0x5300f5` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5300f5` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5300f5` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5300f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5300fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 254 | `0x5300fd` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 255 | `0x5300fd` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 256 | `0x5300fd` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x53010f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x530111` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x530122` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x530124` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x530135` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x530137` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x530148` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x53014a` | **BRANCH** | `` | `(ram, 0x53015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x53015b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x53015d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x8637c0, 4)` | Direct copy/assignment of a value |
| 267 | `0x53015d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x530162` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x530162` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x530167` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 271 | `0x530167` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x530167` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x530167` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x53016d` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4)` | Direct function call |
| 275 | `0x53016d` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53016d` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x53016d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x530175` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb7149c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x53017d` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100003fd, 4)` | Return from current function |
| 280 | `0x53017d` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 281 | `0x53017d` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 282 | `0x53017d` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| 283 | `0x53017d` | **CAST** | `(unique, 0x100003fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x53018a` | **CALL** | `(unique, 0x100003b9, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 285 | `0x53018a` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x53018a` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x53018a` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x53018a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x530192` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x530192` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 291 | `0x530192` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 292 | `0x530192` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x53019f` | **CALL** | `(unique, 0x100003b5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 294 | `0x53019f` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x53019f` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x53019f` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x53019f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5301a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 299 | `0x5301a7` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 300 | `0x5301a7` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 301 | `0x5301a7` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x5301b4` | **CALL** | `(unique, 0x100003b1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 303 | `0x5301b4` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5301b4` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5301b4` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5301b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5301bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 308 | `0x5301bc` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 309 | `0x5301bc` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 310 | `0x5301bc` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x5301c9` | **CALL** | `(unique, 0x100003ad, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 312 | `0x5301c9` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5301c9` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5301c9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5301c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x5301d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x5301d1` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 318 | `0x5301d1` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 319 | `0x5301d1` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x5301de` | **CALL** | `(unique, 0x100003a9, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 321 | `0x5301de` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5301de` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5301de` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5301de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5301e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x5301e6` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 327 | `0x5301e6` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 328 | `0x5301e6` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x5301f3` | **CALL** | `(unique, 0x100003a5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 330 | `0x5301f3` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5301f3` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5301f3` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5301f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x5301fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 335 | `0x5301fb` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 336 | `0x5301fb` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 337 | `0x5301fb` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x530208` | **CALL** | `(unique, 0x100003a1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 339 | `0x530208` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x530208` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x530208` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x530208` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x530210` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 344 | `0x530210` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 345 | `0x530210` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 346 | `0x530210` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x53021d` | **CALL** | `(unique, 0x1000039d, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 348 | `0x53021d` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x53021d` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x53021d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x53021d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x530225` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 353 | `0x530225` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 354 | `0x530225` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 355 | `0x530225` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x530232` | **CALL** | `(unique, 0x10000399, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 357 | `0x530232` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x530232` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x530232` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x530232` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x53023a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x53023a` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 363 | `0x53023a` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 364 | `0x53023a` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x530247` | **CALL** | `(unique, 0x10000391, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 366 | `0x530247` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x530247` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x530247` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x530247` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x53024f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 371 | `0x53024f` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 372 | `0x53024f` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 373 | `0x53024f` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x53025c` | **CALL** | `(unique, 0x1000038d, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 375 | `0x53025c` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x53025c` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x53025c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x53025c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x530264` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 380 | `0x530264` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 381 | `0x530264` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 382 | `0x530264` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x530271` | **CALL** | `(unique, 0x10000389, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 384 | `0x530271` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x530271` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x530271` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x530271` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x530279` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 389 | `0x530279` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 390 | `0x530279` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 391 | `0x530279` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x530286` | **CALL** | `(unique, 0x10000385, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 393 | `0x530286` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x530286` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x530286` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x530286` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x53028e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x53028e` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 399 | `0x53028e` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 400 | `0x53028e` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x53029b` | **CALL** | `(unique, 0x10000381, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 402 | `0x53029b` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x53029b` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x53029b` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x53029b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x5302a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x5302a3` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 408 | `0x5302a3` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 409 | `0x5302a3` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5302b0` | **CALL** | `(unique, 0x1000037d, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 411 | `0x5302b0` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5302b0` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5302b0` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5302b0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5302b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 416 | `0x5302b8` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 417 | `0x5302b8` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 418 | `0x5302b8` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5302c5` | **CALL** | `(unique, 0x10000379, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 420 | `0x5302c5` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5302c5` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5302c5` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5302c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x5302cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x5302cd` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 426 | `0x5302cd` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 427 | `0x5302cd` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x5302da` | **CALL** | `(unique, 0x10000395, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 429 | `0x5302da` | **INDIRECT** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5302da` | **INDIRECT** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5302da` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5302da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x5302e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 434 | `0x5302e2` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 435 | `0x5302e2` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 436 | `0x5302e2` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x5302e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x5302ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 439 | `0x5302ea` | **COPY** | `(ram, 0xb714bc, 1)` | `(ram, 0xb714bc, 1)` | Direct copy/assignment of a value |
| 440 | `0x5302ea` | **COPY** | `(ram, 0xb714bd, 1)` | `(ram, 0xb714bd, 1)` | Direct copy/assignment of a value |
| 441 | `0x5302ea` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |