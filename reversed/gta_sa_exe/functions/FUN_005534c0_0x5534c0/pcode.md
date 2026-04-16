# P-code Listing: `FUN_005534c0`

> **Function:** `FUN_005534c0` | **Entry:** `0x5534c0` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734570` | `0x734570` | — | [method.md](../FUN_00734570_0x734570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5534c0` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 1 | `0x5534c0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5534c0` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 3 | `0x5534c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 4 | `0x5534c0` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5534c0` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5534c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5534c4` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x5534c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5534c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5534c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 11 | `0x5534c7` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x5534c7` | **INT_RIGHT** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x5534c9` | **CBRANCH** | `` | `(ram, 0x553501, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5534d1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x734570, 8)` | Direct function call |
| 15 | `0x5534d1` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5534d1` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x5534d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5534db` | **CBRANCH** | `` | `(ram, 0x553533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5534dd` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 20 | `0x5534dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5534dd` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5534dd` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5534dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5534e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5534e2` | **CBRANCH** | `` | `(ram, 0x553521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5534e4` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 27 | `0x5534e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5534e4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 29 | `0x5534e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x5534e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5534eb` | **CBRANCH** | `` | `(ram, 0x553521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5534f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 33 | `0x5534f2` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5534f2` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xb748f8, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x5534f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002a, 4), (ram, 0xb76840, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5534f9` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb76840, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x5534fa` | **COPY** | `(ram, 0xb76840, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x553500` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x553500` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 40 | `0x553500` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x553501` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x553501` | **INT_AND** | `(unique, 0x10000016, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x553504` | **CBRANCH** | `` | `(ram, 0x5534dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x55350c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x734570, 8)` | Direct function call |
| 45 | `0x55350c` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x55350c` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x553514` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x553516` | **CBRANCH** | `` | `(ram, 0x5534dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x553518` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 50 | `0x553518` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x553518` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| 52 | `0x553518` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 53 | `0x553518` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x553518` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x553518` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x553520` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x553520` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 58 | `0x553520` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x553526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 60 | `0x553526` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x553526` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xb75898, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x553526` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002e, 4), (ram, 0xb76844, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x55352d` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb76844, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x553533` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 65 | `0x553533` | **COPY** | `(ram, 0xb76844, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x553534` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x553534` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 68 | `0x553534` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| 69 | `0x553534` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 70 | `0x553534` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| 71 | `0x553534` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |