# P-code Listing: `FUN_00585960`

> **Function:** `FUN_00585960` | **Entry:** `0x585960` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00583670` | `0x583670` | — | [method.md](../FUN_00583670_0x583670/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585963` | **CALL** | `` | `(ram, 0x583670, 8)` | Direct function call |
| 1 | `0x585963` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x585963` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x585963` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x585963` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x585968` | **COPY** | `(register, 0x4, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58596f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba8318, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x58596f` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000047, 4)` | Direct copy/assignment of a value |
| 8 | `0x58596f` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x585974` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x585974` | **CBRANCH** | `` | `(ram, 0x585976, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x585974` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x585974` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x585974` | **BRANCH** | `` | `(ram, 0x585974, 1)` | Unconditional jump to target address |
| 14 | `0x585974` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x585974` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003f, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x585974` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x585974` | **COPY** | `(unique, 0x10000043, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x585976` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4), (const, 0x0, 2)` | Store value to memory address |
| 19 | `0x585976` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x585978` | **COPY** | `(ram, 0xbaa24c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x585982` | **COPY** | `(ram, 0xbaa248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x58598c` | **COPY** | `(ram, 0xba8314, 4)` | `(const, 0x453ae000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x585996` | **COPY** | `(ram, 0xba86b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x58599f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba86d6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5859a4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5859b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5859b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5859b0` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5859b0` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5859b0` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5859b0` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5859bc` | **CALL** | `(unique, 0x1000004f, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 33 | `0x5859bc` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5859bc` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5859bc` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5859bc` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5859bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5859c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5859c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5859c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 41 | `0x5859c3` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5859c3` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5859c3` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5859c3` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5859c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5859c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x5859c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5859c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 49 | `0x5859c9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5859c9` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5859c9` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5859c9` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5859cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5859cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5859cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 56 | `0x5859cf` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5859cf` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5859cf` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5859cf` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5859d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5859d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x5859d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5859d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 64 | `0x5859d4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5859d4` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5859d4` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5859d4` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5859d7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5859da` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x5859da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x5859db` | **CBRANCH** | `` | `(ram, 0x5859b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5859e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x5859e0` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 74 | `0x5859e0` | **COPY** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2)` | Direct copy/assignment of a value |
| 75 | `0x5859e0` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 76 | `0x5859e0` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |