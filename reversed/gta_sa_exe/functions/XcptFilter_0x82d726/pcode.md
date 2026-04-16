# P-code Listing: `__XcptFilter`

> **Function:** `__XcptFilter` | **Entry:** `0x82d726` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `0x85819c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulong * | ulong | — |
| int | int | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |
| undefined * | undefined | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d72d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x82d72d` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x82d72d` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82d72d` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x82d737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x82d737` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x82d73f` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82d741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x82d741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x82d741` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000fc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x82d743` | **CBRANCH** | `` | `(ram, 0x82d752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82d748` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x82d74b` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(ram, 0x8e3594, 4), (const, 0x3, 4)` | Integer multiplication |
| 13 | `0x82d74b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a2, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x82d74e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x82d750` | **CBRANCH** | `` | `(ram, 0x82d741, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82d752` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82d755` | **INT_MULT** | `(unique, 0x100000aa, 4)` | `(ram, 0x8e3594, 4), (const, 0x3, 4)` | Integer multiplication |
| 18 | `0x82d755` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000aa, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x82d758` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 20 | `0x82d75a` | **CBRANCH** | `` | `(ram, 0x82d760, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82d75c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 22 | `0x82d75c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x82d75e` | **CBRANCH** | `` | `(ram, 0x82d762, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82d760` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x82d762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x82d762` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x82d764` | **CBRANCH** | `` | `(ram, 0x82d87c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82d76a` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x82d76a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x82d76a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x82d76d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x82d772` | **CBRANCH** | `` | `(ram, 0x82d87c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82d778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x82d77b` | **CBRANCH** | `` | `(ram, 0x82d789, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x82d77d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x82d77d` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82d77d` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x82d77d` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82d77d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x82d783` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x82d784` | **BRANCH** | `` | `(ram, 0x82d885, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x82d789` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x82d78c` | **CBRANCH** | `` | `(ram, 0x82d877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x82d792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x82d792` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x82d79b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 47 | `0x82d79b` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82d79b` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82d79b` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82d79b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x82d79e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x82d79e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x82d7a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x82d7a4` | **CBRANCH** | `` | `(ram, 0x82d869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x82d7b5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e3588, 4)` | Integer addition |
| | | | | | |
| 56 | `0x82d7b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x8e3588, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 57 | `0x82d7b9` | **CBRANCH** | `` | `(ram, 0x82d7e2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x82d7be` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x8e3588, 4), (const, 0xc, 4)` | Integer multiplication |
| 59 | `0x82d7be` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x82d7c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x82d7c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x82d7c1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000100, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x82d7c1` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x82d7c1` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x82d7c1` | **MULTIEQUAL** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (ram, 0x8e3594, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x82d7c1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x82d7c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 68 | `0x82d7c4` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000108, 4)` | Integer addition |
| 69 | `0x82d7c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x82d7c4` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82d7c4` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x82d7c4` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x82d7c4` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 74 | `0x82d7c4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x82d7d5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x82d7d6` | **INT_ADD** | `(register, 0xc, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e3588, 4)` | Integer addition |
| | | | | | |
| 77 | `0x82d7d8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 78 | `0x82d7dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 79 | `0x82d7dd` | **CBRANCH** | `` | `(ram, 0x82d7c1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x82d7e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 81 | `0x82d7e2` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x82d7e2` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x82d7e2` | **MULTIEQUAL** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (ram, 0x8e3594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x82d7e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x82d7ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x82d7ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x82d7ed` | **CBRANCH** | `` | `(ram, 0x82d7f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x82d7ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x83, 4)` | Store value to memory address |
| 89 | `0x82d7ef` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x82d7ef` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x82d7ef` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x82d7ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x82d7f6` | **BRANCH** | `` | `(ram, 0x82d85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x82d7f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000090, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x82d7fe` | **CBRANCH** | `` | `(ram, 0x82d809, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x82d800` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x81, 4)` | Store value to memory address |
| 97 | `0x82d800` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x82d800` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82d800` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x82d800` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x82d807` | **BRANCH** | `` | `(ram, 0x82d85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x82d809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000091, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x82d80f` | **CBRANCH** | `` | `(ram, 0x82d81a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x82d811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x84, 4)` | Store value to memory address |
| 105 | `0x82d811` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x82d811` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x82d811` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x82d811` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x82d818` | **BRANCH** | `` | `(ram, 0x82d85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x82d81a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000093, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x82d820` | **CBRANCH** | `` | `(ram, 0x82d82b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x82d822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x85, 4)` | Store value to memory address |
| 113 | `0x82d822` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82d822` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82d822` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x82d822` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x82d829` | **BRANCH** | `` | `(ram, 0x82d85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x82d82b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x82d831` | **CBRANCH** | `` | `(ram, 0x82d83c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x82d833` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x82, 4)` | Store value to memory address |
| 121 | `0x82d833` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82d833` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x82d833` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82d833` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x82d83a` | **BRANCH** | `` | `(ram, 0x82d85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x82d83c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x82d842` | **CBRANCH** | `` | `(ram, 0x82d84d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x82d844` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x86, 4)` | Store value to memory address |
| 129 | `0x82d844` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82d844` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x82d844` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x82d844` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x82d84b` | **BRANCH** | `` | `(ram, 0x82d85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x82d84d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000092, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x82d853` | **CBRANCH** | `` | `(ram, 0x82d85c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x82d855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8a, 4)` | Store value to memory address |
| 137 | `0x82d855` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x82d855` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x82d855` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x82d855` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x82d85c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x82d85c` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4), (ram, 0x8e3588, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x82d85c` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4), (ram, 0x8e358c, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x82d85c` | **MULTIEQUAL** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (ram, 0x8e3594, 4), (ram, 0x8e3594, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x82d85c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x82d861` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x82d861` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x82d861` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x82d861` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x82d864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 151 | `0x82d864` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82d864` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x82d864` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82d864` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x82d867` | **BRANCH** | `` | `(ram, 0x82d870, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x82d869` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x82d869` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x82d869` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x82d869` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x82d869` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x82d86e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 162 | `0x82d86e` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x82d86e` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x82d86e` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x82d870` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x82d870` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x82d870` | **MULTIEQUAL** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (ram, 0x8e3594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x82d874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 169 | `0x82d874` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x82d874` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x82d874` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82d874` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x82d877` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 174 | `0x82d877` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x82d877` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x82d877` | **MULTIEQUAL** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (ram, 0x8e3594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x82d87a` | **BRANCH** | `` | `(ram, 0x82d885, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x82d87f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85819c, 8), (stack, 0x8, 4)` | Direct function call |
| 179 | `0x82d87f` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x82d87f` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x82d87f` | **INDIRECT** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x82d885` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x82d885` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x82d885` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x82d885` | **MULTIEQUAL** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4), (ram, 0x8e3594, 4), (ram, 0x8e3594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x82d889` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 187 | `0x82d889` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 188 | `0x82d889` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 189 | `0x82d889` | **COPY** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |