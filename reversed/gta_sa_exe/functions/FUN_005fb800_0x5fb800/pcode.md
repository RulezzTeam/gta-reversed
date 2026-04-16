# P-code Listing: `FUN_005fb800`

> **Function:** `FUN_005fb800` | **Entry:** `0x5fb800` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `0x5f80d0` | — | [method.md](../FUN_005f80d0_0x5f80d0/method.md) | No |
| `FUN_005f7350` | `0x5f7350` | — | [method.md](../FUN_005f7350_0x5f7350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb801` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fb804` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5fb806` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5fb806` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5fb806` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5fb806` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5fb80c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5fb80e` | **CBRANCH** | `` | `(ram, 0x5fb818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5fb810` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x5fb814` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 10 | `0x5fb814` | **CBRANCH** | `` | `(ram, 0x5fb806, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5fb817` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x5fb81c` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0xc, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x5fb829` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5fb829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x5fb829` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5fb830` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5fb832` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xc0992c, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5fb832` | **INT_MULT** | `(unique, 0x1000004b, 4)` | `(register, 0xc, 4), (const, 0xb5, 4)` | Integer multiplication |
| 19 | `0x5fb832` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000004b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5fb835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 21 | `0x5fb835` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5fb835` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5fb835` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x5fb839` | **CBRANCH** | `` | `(ram, 0x5fb844, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5fb83f` | **CALL** | `` | `(ram, 0x5f80d0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 26 | `0x5fb844` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x5fb845` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5fb84b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 29 | `0x5fb84b` | **CBRANCH** | `` | `(ram, 0x5fb835, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5fb850` | **CALL** | `` | `(ram, 0x5f7350, 8)` | Direct function call |
| | | | | | |
| 31 | `0x5fb856` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x5fb856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x5fb856` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xc09bf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5fb85f` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5fb862` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |