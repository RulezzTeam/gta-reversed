# P-code Listing: `FUN_00542809`

> **Function:** `FUN_00542809` | **Entry:** `0x542809` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005523c0` | `0x5523c0` | — | [method.md](../FUN_005523c0_0x5523c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x54280b` | **CBRANCH** | `` | `(ram, 0x542852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54280b` | **COPY** | `(unique, 0x1000001c, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x54280d` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x54280d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x54280d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 6 | `0x54280d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x54280d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x542814` | **CBRANCH** | `` | `(ram, 0x542852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x542818` | **CALL** | `(unique, 0x10000034, 4)` | `(ram, 0x5523c0, 8), (const, 0xc, 4)` | Direct function call |
| 10 | `0x542818` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x542818` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x542820` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x542822` | **CBRANCH** | `` | `(ram, 0x542828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x542824` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x18, 4)` | Store value to memory address |
| 15 | `0x542824` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x542826` | **BRANCH** | `` | `(ram, 0x54282a, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x542828` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x54282a` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 19 | `0x54282a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 20 | `0x54282a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x54282a` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x54282a` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x54282a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x542830` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x542830` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x542830` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x54283d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x54283d` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x54283d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x54283d` | **CAST** | `(unique, 0x1000003c, 4)` | `(ram, 0xb9acc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x542846` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x542848` | **CBRANCH** | `` | `(ram, 0x54284d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x542848` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x54284a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 35 | `0x54284a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb9acc8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x54284a` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x54284a` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x542852` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000001c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x542852` | **COPY** | `(ram, 0xb9acc8, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x542853` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x542853` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |