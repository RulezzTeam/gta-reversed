# P-code Listing: `__getstream`

> **Function:** `__getstream` | **Entry:** `0x116106c` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1161079` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x116107d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14256a0, 4)` | Signed integer less-than (<) |
| 2 | `0x116107d` | **CBRANCH** | `` | `(ram, 0x11610d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1161085` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x1161085` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(ram, 0x1424684, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x1161085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x1161085` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1161085` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1161088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x116108a` | **CBRANCH** | `` | `(ram, 0x116109e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x116108c` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x116108c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x116108c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x83, 1)` | Bitwise AND |
| 13 | `0x116108c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x116108c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1161090` | **CBRANCH** | `` | `(ram, 0x1161099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1161092` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1161095` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0x14256a0, 4)` | Signed integer less-than (<) |
| 18 | `0x1161095` | **CBRANCH** | `` | `(ram, 0x1161085, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1161099` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x1161099` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(ram, 0x1424684, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x1161099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x1161099` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x116109c` | **BRANCH** | `` | `(ram, 0x11610c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x11610a2` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x11610a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x20, 4)` | Direct function call |
| 26 | `0x11610a5` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11610a5` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x11610b1` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x1c, 4), (ram, 0x1424684, 4)` | Integer addition |
| 29 | `0x11610b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x11610b1` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11610b1` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11610b1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x11610b9` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x1c, 4), (ram, 0x1424684, 4)` | Integer addition |
| 34 | `0x11610b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x11610b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x11610bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x11610be` | **CBRANCH** | `` | `(ram, 0x11610d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x11610c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x11610c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x11610c2` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x11610c2` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x11610c4` | **CBRANCH** | `` | `(ram, 0x11610d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x11610c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 44 | `0x11610c6` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11610c6` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11610c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x11610ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x11610ca` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11610ca` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11610ca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x11610cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x11610cd` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11610cd` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11610cd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x11610d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x11610d0` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11610d0` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11610d0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x11610d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000043, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x11610d3` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11610d3` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11610d3` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(register, 0x18, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x11610d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x11610d5` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11610d5` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11610d5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x11610d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x11610d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x11610d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 70 | `0x11610d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x11610dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x11610dd` | **COPY** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4)` | Direct copy/assignment of a value |
| 73 | `0x11610dd` | **COPY** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4)` | Direct copy/assignment of a value |
| 74 | `0x11610dd` | **COPY** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4)` | Direct copy/assignment of a value |
| 75 | `0x11610dd` | **COPY** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4)` | Direct copy/assignment of a value |
| 76 | `0x11610dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x11610dd` | **COPY** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4)` | Direct copy/assignment of a value |
| 78 | `0x11610dd` | **COPY** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x11610dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x11610dd` | **COPY** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4)` | Direct copy/assignment of a value |
| 81 | `0x11610dd` | **COPY** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4)` | Direct copy/assignment of a value |
| 82 | `0x11610dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |