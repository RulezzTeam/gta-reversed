# P-code Listing: `FUN_00583670`

> **Function:** `FUN_00583670` | **Entry:** `0x583670` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ae90` | `0x50ae90` | — | [method.md](../FUN_0050ae90_0x50ae90/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583678` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x58367a` | **CBRANCH** | `` | `(ram, 0x583694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58367c` | **COPY** | `(ram, 0xba830c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x583686` | **COPY** | `(ram, 0xba8308, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x583693` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x583693` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 6 | `0x583693` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 7 | `0x583693` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 8 | `0x583693` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 9 | `0x583693` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 10 | `0x583693` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 11 | `0x583693` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x583699` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 13 | `0x583699` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x583699` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x583699` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x583699` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x583699` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x583699` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x583699` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x58369e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5836a1` | **CBRANCH** | `` | `(ram, 0x5837e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5836a7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x5836ae` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x5836b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5836b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 26 | `0x5836b4` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5836b4` | **INT_MULT** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 28 | `0x5836b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4), (unique, 0x100000af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5836bd` | **CBRANCH** | `` | `(ram, 0x583704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5836bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5836bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4)` | Load value from memory address |
| 32 | `0x5836bf` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xb6f3b8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x5836bf` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5836c5` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x5836c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5836c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5836c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5836ca` | **CBRANCH** | `` | `(ram, 0x5836df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5836ce` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 40 | `0x5836ce` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5836ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5836ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5836ce` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5836ce` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5836ce` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5836ce` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5836d3` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x5836d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5836d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5836da` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 51 | `0x5836da` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5836da` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5836da` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5836da` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5836da` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5836da` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5836da` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5836df` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x5836df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5836df` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5836df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5836e2` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x5836e2` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5836e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x5836eb` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x5836eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5836eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5836fd` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 75 | `0x5836fd` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5836fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5836fd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5836fd` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5836fd` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5836fd` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5836fd` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x583702` | **BRANCH** | `` | `(ram, 0x583757, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x583704` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x583704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e1, 4)` | Load value from memory address |
| 85 | `0x583704` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0xb6f3b8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x583704` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x58370a` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x58370a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x58370a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x58370d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x58370f` | **CBRANCH** | `` | `(ram, 0x583716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x583711` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x583711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x583714` | **BRANCH** | `` | `(ram, 0x583719, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x583716` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x583716` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x583719` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 98 | `0x583719` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x58371b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x58371b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| 101 | `0x58371b` | **FLOAT_SUB** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 102 | `0x58371b` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xb6f344, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x58371b` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x583725` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x583725` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x583728` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x583728` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4)` | Load value from memory address |
| 108 | `0x583728` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x583728` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xb6f348, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x583728` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x583757` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x583757` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x583757` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x583757` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x583757` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x583757` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x583757` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x583757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x583757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x58375c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 121 | `0x58375c` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58375c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58375c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58375c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58375c` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58375c` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58375c` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x583761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x583763` | **CBRANCH** | `` | `(ram, 0x5837b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x583765` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x58376c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 132 | `0x583772` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x583772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 134 | `0x583772` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xb6f3b8, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x583772` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x583778` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x583778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x583778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x58377b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x58377d` | **CBRANCH** | `` | `(ram, 0x583792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x583781` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 142 | `0x583781` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x583781` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x583781` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x583781` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x583781` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x583781` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x583781` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x583786` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x583786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x583786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x58378d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 153 | `0x58378d` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58378d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58378d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58378d` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58378d` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58378d` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58378d` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x583792` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 161 | `0x583792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x583792` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x583792` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x583792` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x583792` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x583792` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x583792` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x583792` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x583792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x583795` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 171 | `0x583795` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x583798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x58379e` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 174 | `0x58379e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x58379e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5837b0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 177 | `0x5837b0` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5837b0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5837b0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5837b0` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5837b0` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5837b0` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5837b0` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x5837b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 185 | `0x5837b5` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5837b5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5837b5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5837b5` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5837b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5837b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x5837ba` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 192 | `0x5837bc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 193 | `0x5837c0` | **CALLOTHER** | `(unique, 0x10000129, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 194 | `0x5837c0` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000129, 10)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5837c4` | **CALLOTHER** | `(unique, 0x10000133, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 196 | `0x5837c4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000133, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5837c6` | **FLOAT2FLOAT** | `(ram, 0xba830c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 198 | `0x5837ce` | **CALLOTHER** | `(unique, 0x1000013d, 10)` | `(const, 0x63, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 199 | `0x5837ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5837d0` | **FLOAT2FLOAT** | `(ram, 0xba8308, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 201 | `0x5837d6` | **FLOAT2FLOAT** | `(ram, 0xba8310, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 202 | `0x5837df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 203 | `0x5837df` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 204 | `0x5837df` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 205 | `0x5837df` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 206 | `0x5837df` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 207 | `0x5837df` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 208 | `0x5837df` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 209 | `0x5837df` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5837e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x5837e7` | **CBRANCH** | `` | `(ram, 0x5837f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5837e9` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Integer addition |
| 213 | `0x5837e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x5837e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 215 | `0x5837e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5837ec` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 217 | `0x5837ee` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Integer addition |
| 218 | `0x5837ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x5837ee` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 220 | `0x5837ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x5837f1` | **CALLOTHER** | `(unique, 0x100000c3, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 222 | `0x5837f1` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000c3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5837f3` | **BRANCH** | `` | `(ram, 0x5837fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x5837f5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 225 | `0x5837fb` | **FLOAT2FLOAT** | `(ram, 0xba8310, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 226 | `0x5837fb` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x583803` | **CALLOTHER** | `(unique, 0x100000cd, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 228 | `0x583803` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000cd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x583805` | **FLOAT2FLOAT** | `(ram, 0xba830c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 230 | `0x58380b` | **CALLOTHER** | `(unique, 0x100000d7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 231 | `0x58380b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x58380d` | **FLOAT2FLOAT** | `(ram, 0xba8308, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 233 | `0x583816` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 234 | `0x583816` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 235 | `0x583816` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 236 | `0x583816` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 237 | `0x583816` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 238 | `0x583816` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 239 | `0x583816` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 240 | `0x583816` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |