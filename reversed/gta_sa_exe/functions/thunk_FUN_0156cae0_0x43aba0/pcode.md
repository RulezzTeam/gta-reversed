# P-code Listing: `thunk_FUN_0156cae0`

> **Function:** `thunk_FUN_0156cae0` | **Entry:** `0x43aba0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_004ab650` | `0x4ab650` | — | [method.md](../FUN_004ab650_0x4ab650/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156cae3` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x156cae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156cae3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156cae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x156cae9` | **INT_AND** | `(unique, 0x10000013, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x156caec` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156caf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 7 | `0x156caf8` | **INDIRECT** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x156cafd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x156caff` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156cb09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x156cb0b` | **CBRANCH** | `` | `(ram, 0x156cb49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156cb23` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 13 | `0x156cb23` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x156cb2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x156cb2e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x156cb2e` | **COPY** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x156cb49` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 18 | `0x156cb49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x156cb49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156cb4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x156cb52` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x156cb54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x156cb57` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x156cb59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x156cb5c` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x156cb5e` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 27 | `0x156cb5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x156cb5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 29 | `0x156cb5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x156cb65` | **CBRANCH** | `` | `(ram, 0x156cb8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x156cb65` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x156cb72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4b4, 4)` | Direct function call |
| 33 | `0x156cb72` | **INDIRECT** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x156cb77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x156cb79` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x156cb86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x13, 4)` | Direct function call |
| 37 | `0x156cb86` | **INDIRECT** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x156cb8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x156cb8d` | **CBRANCH** | `` | `(ram, 0x156cb95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x156cb8d` | **COPY** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x156cb8f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x156cb8f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 43 | `0x156cb8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x156cb8f` | **MULTIEQUAL** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4), (ram, 0x1560580, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x156cb8f` | **INT_RIGHT** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x156cb92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x156cb92` | **COPY** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4)` | Direct copy/assignment of a value |
| 48 | `0x156cb92` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x156cb95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x156cb95` | **MULTIEQUAL** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4), (ram, 0x1560580, 4), (ram, 0x1560580...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x156cb98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x156cb98` | **COPY** | `(ram, 0x1560580, 4)` | `(ram, 0x1560580, 4)` | Direct copy/assignment of a value |
| 53 | `0x156cb98` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |