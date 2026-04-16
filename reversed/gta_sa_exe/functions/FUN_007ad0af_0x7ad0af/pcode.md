# P-code Listing: `FUN_007ad0af`

> **Function:** `FUN_007ad0af` | **Entry:** `0x7ad0af` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007859fe` | `0x7859fe` | — | [method.md](../FUN_007859fe_0x7859fe/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ad0b3` | **CALL** | `` | `(ram, 0x7859fe, 8)` | Direct function call |
| 1 | `0x7ad0b3` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7ad0ba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 3 | `0x7ad0ba` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x882218, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7ad0c0` | **COPY** | `(ram, 0xc9701c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7ad0c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 6 | `0x7ad0c9` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7ad0c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7ad0cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x7ad0cf` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7ad0cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7ad0d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x7ad0d5` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7ad0d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7ad0db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7ad0db` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7ad0db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7ad0e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7ad0e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 19 | `0x7ad0e7` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7ad0e7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ad0e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 22 | `0x7ad0e8` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7ad0e8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7ad0e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 25 | `0x7ad0e9` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x7ad0eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7ad0eb` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7ad0eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7ad0f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7ad0f1` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7ad0f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7ad0f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7ad0f7` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7ad0f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7ad0fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x7ad0fd` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7ad0fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7ad103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x7ad103` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ad103` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7ad109` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x7ad109` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7ad109` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7ad10f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x7ad10f` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7ad10f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7ad115` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7ad115` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7ad115` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7ad11b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x7ad11b` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7ad11b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7ad121` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x7ad121` | **INDIRECT** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7ad121` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7ad12a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x7ad12a` | **COPY** | `(ram, 0xc9701c, 4)` | `(ram, 0xc9701c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |