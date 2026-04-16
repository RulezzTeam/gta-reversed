# P-code Listing: `__mbschr`

> **Function:** `__mbschr` | **Entry:** `0x836697` | **Total ops:** 66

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
| `FUN_0083312f` | `0x83312f` | — | [method.md](../FUN_0083312f_0x83312f/method.md) | No |
| `_strchr` | `0x8213d0` | — | [method.md](../strchr_0x8213d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| uchar * | uchar | — |
| byte | byte | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83669a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x83669a` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x83669f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x83669f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x8366a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c084, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x8366a8` | **CBRANCH** | `` | `(ram, 0x8366af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8366aa` | **CALL** | `(unique, 0x1000005c, 4)` | `(ram, 0x83312f, 8)` | Direct function call |
| 7 | `0x8366aa` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8366aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x8366af` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x8366af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x8366af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x8366af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x8366af` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x8366af` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 15 | `0x8366af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x8366b3` | **CBRANCH** | `` | `(ram, 0x8366bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x8366b6` | **CALL** | `(unique, 0x1000006c, 4)` | `(ram, 0x8213d0, 8), (unique, 0x10000068, 4), (stack, 0x8, 4)` | Direct function call |
| 18 | `0x8366b6` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 19 | `0x8366b6` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8366b6` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| 21 | `0x8366b6` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x8366b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x8366c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x1d, 4)` | Integer addition |
| 24 | `0x8366c5` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x7100, 4), (unique, 0x10000070, 4)` | Integer addition |
| 25 | `0x8366c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x8366c5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 27 | `0x8366c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x8366c5` | **CAST** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 29 | `0x8366c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x8366ca` | **CBRANCH** | `` | `(ram, 0x8366e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x8366cc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x8366cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x8366cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x8366d1` | **CBRANCH** | `` | `(ram, 0x83670e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x8366dc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000004a, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x8366dc` | **PIECE** | `(unique, 0x1000004a, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x8366de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x8366e1` | **CBRANCH** | `` | `(ram, 0x8366f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x8366e1` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x8366eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x8366ee` | **CBRANCH** | `` | `(ram, 0x8366fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x8366ee` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x8366f0` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x8366f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x8366f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 46 | `0x8366f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x8366f1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x8366f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x8366f8` | **CBRANCH** | `` | `(ram, 0x8366c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x836702` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x836704` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x836704` | **INT_2COMP** | `(unique, 0x10000046, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 53 | `0x836706` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 54 | `0x836708` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4), (unique, 0x10000078, 4)` | Bitwise AND |
| 55 | `0x836708` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x836708` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x83670a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x83670a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 59 | `0x83670a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x83670d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x83670d` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| 62 | `0x83670d` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| 63 | `0x83670d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x83670d` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| 65 | `0x83670d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |