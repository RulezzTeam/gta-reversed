# P-code Listing: `FUN_0080a510`

> **Function:** `FUN_0080a510` | **Entry:** `0x80a510` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed0f0` | `0x7ed0f0` | — | [method.md](../FUN_007ed0f0_0x7ed0f0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint[3] | uint[3 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a510` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x80a516` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x80a51e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x80a533` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed0f0, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 4 | `0x80a533` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x80a533` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x80a533` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x80a533` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x80a53b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x80a53d` | **CBRANCH** | `` | `(ram, 0x80a62a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x80a543` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x80a543` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x80a543` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x80a543` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x80a547` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x80a54c` | **CBRANCH** | `` | `(ram, 0x80a5a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x80a553` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffff70, 4)` | Unsigned integer less-than (<) |
| 17 | `0x80a553` | **CBRANCH** | `` | `(ram, 0x80a5a6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x80a559` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x80a55c` | **CBRANCH** | `` | `(ram, 0x80a5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x80a55e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x80a561` | **CBRANCH** | `` | `(ram, 0x80a693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x80a56d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecd00, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 23 | `0x80a56d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x80a56d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x80a56d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x80a56d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x80a575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x80a577` | **CBRANCH** | `` | `(ram, 0x80a62a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x80a57d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x80a583` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x80a588` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x80a58f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed0f0, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 33 | `0x80a58f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x80a58f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x80a58f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x80a58f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x80a597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x80a599` | **CBRANCH** | `` | `(ram, 0x80a543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x80a5a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x80a5a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x80a5a5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x80a5ab` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x80a5b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 44 | `0x80a5b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x80a5b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x80a5b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x80a5c1` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 48 | `0x80a5c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x80a5c1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x80a5c1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x80a5c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x80a5d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x80a5d5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x80a5e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x80a5e3` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x80a5e7` | **CBRANCH** | `` | `(ram, 0x80a637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x80a5f5` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 58 | `0x80a5f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x80a5f5` | **CALLIND** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff64, 4), (co...` | Indirect (virtual/computed) function call |
| 60 | `0x80a5f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x80a5f5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x80a5f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| 63 | `0x80a5f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x80a602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x80a604` | **CBRANCH** | `` | `(ram, 0x80a637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x80a60c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x80a614` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (stack, 0xfff...` | Direct function call |
| 68 | `0x80a614` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x80a614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x80a614` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x80a622` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x100001aa, 4)` | Direct function call |
| 72 | `0x80a622` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x80a622` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x80a622` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x80a622` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x80a622` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x80a622` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x80a622` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x80a622` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x80a62a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x80a62d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x80a62d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x80a62d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x80a62d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x80a62d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x80a636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x80a636` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 88 | `0x80a636` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 89 | `0x80a636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x80a636` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 91 | `0x80a636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x80a636` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 93 | `0x80a636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x80a636` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 95 | `0x80a636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x80a637` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x80a637` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x80a63b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x80a63d` | **CBRANCH** | `` | `(ram, 0x80a684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x80a63d` | **COPY** | `(unique, 0x100001ca, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 101 | `0x80a63d` | **COPY** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x80a63f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ca, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x80a63f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001ce, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x80a63f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x80a63f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x80a642` | **COPY** | `(register, 0x18, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x80a647` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x14, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 108 | `0x80a647` | **CBRANCH** | `` | `(ram, 0x80a64b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x80a647` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x80a649` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x80a64b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x80a652` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x80a659` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 114 | `0x80a659` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x80a659` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x80a661` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x80a663` | **CBRANCH** | `` | `(ram, 0x80a62a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x80a665` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 119 | `0x80a667` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x80a669` | **CBRANCH** | `` | `(ram, 0x80a67e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x80a671` | **INT_2COMP** | `(unique, 0x100000e9, 4)` | `(unique, 0x100001f2, 4)` | Two's complement negation (unary minus) |
| 122 | `0x80a671` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x80a671` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000016b, 4), (unique, 0x100000e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 124 | `0x80a671` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x80a673` | **COPY** | `(unique, 0x100001c2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 126 | `0x80a673` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x80a675` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100001f6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x80a675` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 129 | `0x80a675` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c2, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x80a675` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e2, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x80a675` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x80a675` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x80a678` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 134 | `0x80a678` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x80a67a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x80a67b` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 137 | `0x80a67b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x80a67c` | **CBRANCH** | `` | `(ram, 0x80a675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x80a67e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x80a67e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x80a680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x80a682` | **CBRANCH** | `` | `(ram, 0x80a63f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x80a684` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 144 | `0x80a684` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 145 | `0x80a684` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x80a692` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x80a692` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 148 | `0x80a692` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 149 | `0x80a692` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 150 | `0x80a69e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x80a6a2` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x80a6aa` | **CBRANCH** | `` | `(ram, 0x80a6ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x80a6b7` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 154 | `0x80a6b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x80a6b7` | **CALLIND** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff64, 4), (co...` | Indirect (virtual/computed) function call |
| 156 | `0x80a6b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x80a6b7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x80a6b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| 159 | `0x80a6b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x80a6c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x80a6c4` | **CBRANCH** | `` | `(ram, 0x80a6e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x80a6cc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x80a6d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (stack, 0xfff...` | Direct function call |
| 164 | `0x80a6d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x80a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x80a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x80a6d9` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x80a6d9` | **PTRADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001b6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x80a6e2` | **BRANCH** | `` | `(ram, 0x80a622, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x80a6e7` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x80a6ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x80a6ef` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x80a6ef` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x80a6ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x80a6f3` | **CBRANCH** | `` | `(ram, 0x80a73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 176 | `0x80a6f3` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 177 | `0x80a6f3` | **COPY** | `(unique, 0x100001e6, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x80a6f5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c6, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x80a6f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e6, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x80a6f5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x80a6f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x80a6fb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x80a700` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (const, 0x81, 4)` | Unsigned integer less-than (<) |
| 184 | `0x80a700` | **CBRANCH** | `` | `(ram, 0x80a704, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x80a700` | **COPY** | `(unique, 0x100001d2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x80a702` | **COPY** | `(unique, 0x100001d6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x80a704` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x80a70b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x80a712` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 190 | `0x80a712` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x80a712` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x80a71a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x80a71c` | **CBRANCH** | `` | `(ram, 0x80a748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x80a71e` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 195 | `0x80a720` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x80a725` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x80a725` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x80a727` | **CBRANCH** | `` | `(ram, 0x80a735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x80a729` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 200 | `0x80a729` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 201 | `0x80a729` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x80a729` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x80a729` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x80a729` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000183, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x80a72d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x80a72d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 207 | `0x80a72d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x80a730` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 209 | `0x80a731` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 210 | `0x80a733` | **CBRANCH** | `` | `(ram, 0x80a729, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x80a735` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x80a735` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x80a737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x80a739` | **CBRANCH** | `` | `(ram, 0x80a6f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x80a73b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x80a73c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 217 | `0x80a73c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x80a747` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x80a747` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 220 | `0x80a747` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 221 | `0x80a747` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 222 | `0x80a74c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x80a74e` | **CBRANCH** | `` | `(ram, 0x80a62a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x80a75b` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 225 | `0x80a75b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x80a75b` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Indirect (virtual/computed) function call |
| 227 | `0x80a75b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x80a75b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x80a75b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x80a764` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x80a770` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 232 | `0x80a770` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |