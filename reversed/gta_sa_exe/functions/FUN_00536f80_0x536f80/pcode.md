# P-code Listing: `FUN_00536f80`

> **Function:** `FUN_00536f80` | **Entry:** `0x536f80` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| byte * | byte | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536f8a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb71848, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x536f91` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (stack, 0x4, 4), (unique, 0x10000028,...` | Direct function call |
| 2 | `0x536f91` | **INDIRECT** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x536f91` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xb71848, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x536f99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x536f9b` | **CBRANCH** | `` | `(ram, 0x536fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x536f9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x536fa0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x536fa0` | **COPY** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x536fa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb71848, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x536fa8` | **CBRANCH** | `` | `(ram, 0x536fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x536fa8` | **COPY** | `(unique, 0x1000002e, 1)` | `(ram, 0xb71848, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x536faa` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb71848, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x536fb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x536fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x536fb0` | **MULTIEQUAL** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1), (ram, 0xb71848, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x536fb2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x536fb5` | **CBRANCH** | `` | `(ram, 0x536fbc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x536fb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x536fba` | **CBRANCH** | `` | `(ram, 0x536fbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x536fbc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x20, 1)` | Store value to memory address |
| 21 | `0x536fbc` | **INDIRECT** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x536fbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x536fbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x536fbf` | **MULTIEQUAL** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1), (ram, 0xb71848, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x536fc2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x536fc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x536fc5` | **CBRANCH** | `` | `(ram, 0x536fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x536fc5` | **COPY** | `(unique, 0x1000002f, 1)` | `(ram, 0xb71848, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x536fce` | **INT_LESS** | `(unique, 0x10000024, 1)` | `(unique, 0x10000025, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 30 | `0x536fce` | **CBRANCH** | `` | `(ram, 0x536fdc, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 31 | `0x536fce` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x536fce` | **MULTIEQUAL** | `(unique, 0x10000025, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x536fce` | **MULTIEQUAL** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1), (ram, 0xb71848, 1), (ram, 0xb71848, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x536fd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x536fd2` | **CBRANCH** | `` | `(ram, 0x536fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x536fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x536fd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x536fd7` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000020, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x536fda` | **COPY** | `(unique, 0x1000002d, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x536fdc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x536fdf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x536fdf` | **COPY** | `(ram, 0xb71848, 1)` | `(ram, 0xb71848, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |