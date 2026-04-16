# P-code Listing: `FUN_00640145`

> **Function:** `FUN_00640145` | **Entry:** `0x640145` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00601bc0` | `0x601bc0` | — | [method.md](../FUN_00601bc0_0x601bc0/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640145` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1 | `0x640145` | **CBRANCH** | `` | `(ram, 0x6402cc, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x64014b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x640150` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x640150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x640150` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x640150` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x640150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x640153` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 9 | `0x640153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x640153` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x640156` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x640158` | **CBRANCH** | `` | `(ram, 0x640202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x640165` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x640165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x64016a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x64016c` | **CBRANCH** | `` | `(ram, 0x6401ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x640176` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8)` | Direct function call |
| 18 | `0x640176` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x64017e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x640180` | **CBRANCH** | `` | `(ram, 0x6401ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x640182` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 22 | `0x640182` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6401a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x6401a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x6401a5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1770, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6401aa` | **BRANCH** | `` | `(ram, 0x6401d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x6401ac` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 28 | `0x6401ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6401ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x6401ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x6401ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6401cf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6401d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6401d4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6401d4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6401e8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x6401eb` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x6401eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6401eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6401ee` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 41 | `0x6401ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x6401ee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6401fd` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100000fb, 4), (unique, 0x1...` | Direct function call |
| 44 | `0x6401fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6401fd` | **COPY** | `(unique, 0x100000fb, 4)` | `(const, 0x86ea98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x640202` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x640202` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x64020b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x484, 4)` | Signed integer less-than (<) |
| 49 | `0x64020b` | **CBRANCH** | `` | `(ram, 0x640150, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x640211` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x640211` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x640211` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x640214` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 54 | `0x640214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x640214` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x64021a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x64021c` | **CBRANCH** | `` | `(ram, 0x6402cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x640229` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 59 | `0x640229` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x64022e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x640230` | **CBRANCH** | `` | `(ram, 0x640273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x64023d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8)` | Direct function call |
| 63 | `0x64023d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x640245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x640247` | **CBRANCH** | `` | `(ram, 0x640273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x640249` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 67 | `0x640249` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x640267` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 69 | `0x640267` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x64026c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1770, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x640271` | **BRANCH** | `` | `(ram, 0x64029b, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x640273` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 73 | `0x640273` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x640273` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x640291` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 76 | `0x640291` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x640296` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x64029b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x64029b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x64029b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x6402ad` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 82 | `0x6402af` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 83 | `0x6402af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6402af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6402b5` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 86 | `0x6402b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x6402b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6402c7` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100000ff, 4), (unique, 0x1...` | Direct function call |
| 89 | `0x6402c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6402c7` | **COPY** | `(unique, 0x100000ff, 4)` | `(const, 0x86ea98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6402cc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 92 | `0x6402cc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 93 | `0x6402cc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6402d8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6402e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x6402e2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 97 | `0x6402e2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x5c, 4)` | Direct copy/assignment of a value |
| 98 | `0x6402e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 99 | `0x6402e2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x5c, 4)` | Direct copy/assignment of a value |
| 100 | `0x6402e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |