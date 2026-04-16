# P-code Listing: `FUN_00499500`

> **Function:** `FUN_00499500` | **Entry:** `0x499500` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499500` | **COPY** | `(unique, 0x100000e9, 4)` | `(ram, 0xa957fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49950d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xa957fc, 4), (const, 0xd2, 4)` | Signed integer less-than (<) |
| 2 | `0x49950d` | **CBRANCH** | `` | `(ram, 0x499687, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x499522` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xa957fc, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x499525` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x499525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 1)` | Store value to memory address |
| 6 | `0x499525` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x499525` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0xa95834, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x49955b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 9 | `0x49955b` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x499566` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x499566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ed, 4), (register, 0x...` | Store value to memory address |
| 12 | `0x499566` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x499566` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xa9581c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x499566` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x49956d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 16 | `0x49956d` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x49957a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x49957a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4), (register, 0x...` | Store value to memory address |
| 19 | `0x49957a` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x49957a` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xa9581e, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x49957a` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4995b1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 23 | `0x4995b1` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4995bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x4995bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4), (register, 0x...` | Store value to memory address |
| 26 | `0x4995bc` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4995bc` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xa95820, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4995bc` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4995c3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 30 | `0x4995c3` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4995d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x4995d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4), (register, 0x...` | Store value to memory address |
| 33 | `0x4995d2` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4995d2` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xa95822, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4995d2` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4995d9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 37 | `0x4995d9` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4995e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x4995e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4), (register, 0x...` | Store value to memory address |
| 40 | `0x4995e8` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4995e8` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xa95824, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4995e8` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4995ef` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 44 | `0x4995ef` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4995fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 46 | `0x4995fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000101, 4), (register, 0x...` | Store value to memory address |
| 47 | `0x4995fe` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4995fe` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xa95826, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4995fe` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x499605` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 51 | `0x499605` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x499614` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 53 | `0x499614` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000105, 4), (register, 0x...` | Store value to memory address |
| 54 | `0x499614` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x499614` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xa9582c, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x499614` | **CAST** | `(unique, 0x10000105, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x49961b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 58 | `0x49961b` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x49962a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 60 | `0x49962a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000109, 4), (register, 0x...` | Store value to memory address |
| 61 | `0x49962a` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x49962a` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xa9582e, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x49962a` | **CAST** | `(unique, 0x10000109, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x499631` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 65 | `0x499631` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x499640` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 67 | `0x499640` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4), (register, 0x...` | Store value to memory address |
| 68 | `0x499640` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x499640` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xa95828, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x499640` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x499647` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 72 | `0x499647` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x499656` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 74 | `0x499656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000111, 4), (register, 0x...` | Store value to memory address |
| 75 | `0x499656` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x499656` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xa9582a, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x499656` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x49965d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 79 | `0x49965d` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x49966c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 81 | `0x49966c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000115, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x49966c` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x49966c` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xa95830, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x49966c` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x499673` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 86 | `0x499673` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x499678` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000e9, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x499679` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 89 | `0x499679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000119, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x499679` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xa95832, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x499679` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x499687` | **MULTIEQUAL** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x499688` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x499688` | **COPY** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |