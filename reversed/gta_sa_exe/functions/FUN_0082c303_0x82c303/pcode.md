# P-code Listing: `FUN_0082c303`

> **Function:** `FUN_0082c303` | **Entry:** `0x82c303` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `_fclose` | `0x82318b` | — | [method.md](../fclose_0x82318b/method.md) | No |
| `?` | `0x8580e0` | — | — | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_0082c395` | `0x82c395` | — | [method.md](../FUN_0082c395_0x82c395/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c311` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82c316` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x82c316` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82c316` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x82c321` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x82c322` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x82c322` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82c322` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x82c322` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x82c32b` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc9d420, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 10 | `0x82c32b` | **CBRANCH** | `` | `(ram, 0x82c383, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82c32f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x82c337` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 13 | `0x82c337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x82c337` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x82c33a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x82c33c` | **CBRANCH** | `` | `(ram, 0x82c380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x82c33e` | **LOAD** | `(unique, 0x100000ba, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x82c33e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100000ba, 4), (const, 0x83, 4)` | Bitwise AND |
| 19 | `0x82c33e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x82c33e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x82c342` | **CBRANCH** | `` | `(ram, 0x82c353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x82c345` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82318b, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0x82c345` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x82c345` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x82c34b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x82c34e` | **CBRANCH** | `` | `(ram, 0x82c353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82c350` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x82c353` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x82c353` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x82c353` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x82c356` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 32 | `0x82c356` | **CBRANCH** | `` | `(ram, 0x82c380, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82c35d` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 34 | `0x82c35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x82c35d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x82c360` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x82c360` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x82c364` | **CALL** | `` | `(ram, 0x8580e0, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x82c364` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x82c364` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x82c36f` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 42 | `0x82c36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x82c36f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x82c372` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 45 | `0x82c372` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x82c372` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x82c372` | **COPY** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4)` | Direct copy/assignment of a value |
| 48 | `0x82c372` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82c372` | **COPY** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x82c380` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x82c380` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x82c380` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x82c380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x82c381` | **BRANCH** | `` | `(ram, 0x82c322, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x82c387` | **CALL** | `` | `(ram, 0x82c395, 8)` | Direct function call |
| 56 | `0x82c387` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82c387` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x82c38c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x82c394` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x82c394` | **COPY** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4)` | Direct copy/assignment of a value |
| 61 | `0x82c394` | **COPY** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |