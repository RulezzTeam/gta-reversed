# P-code Listing: `thunk_FUN_01565090`

> **Function:** `thunk_FUN_01565090` | **Entry:** `0x445f50` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96ab8c` | `DAT_0096ab8c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096ab8c/code.c) | [references.md](../../data/globals/DAT_0096ab8c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565096` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x1565096` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x1565099` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x156509c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156509f` | **CBRANCH** | `` | `(ram, 0x15650b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x15650a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x15650a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x15650a2` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x15650a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x96ab8c, 4)` | Load value from memory address |
| 9 | `0x15650a7` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x15650aa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 11 | `0x15650b0` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x15650b0` | **CBRANCH** | `` | `(ram, 0x15650b6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x15650b2` | **COPY** | `(unique, 0x1000003b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x15650b4` | **BRANCH** | `` | `(ram, 0x15650b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x15650b6` | **COPY** | `(unique, 0x1000003a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x15650b8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Unsigned integer less-than (<) |
| 17 | `0x15650b8` | **MULTIEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x1000003b, 1), (unique, 0x1000003a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x15650bb` | **CBRANCH** | `` | `(ram, 0x15650d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x15650c1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x15650c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x36, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x15650c6` | **CBRANCH** | `` | `(ram, 0x15650cd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x15650c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x15650cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x15650cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 25 | `0x15650cd` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x15650cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x15650cd` | **INDIRECT** | `(ram, 0x665271, 4)` | `(ram, 0x665271, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x15650cd` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x15650cd` | **INDIRECT** | `(ram, 0x15604fc, 4)` | `(ram, 0x15604fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x15650d6` | **MULTIEQUAL** | `(ram, 0x665271, 4)` | `(ram, 0x665271, 4), (ram, 0x665271, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x15650d6` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x15650d6` | **MULTIEQUAL** | `(ram, 0x15604fc, 4)` | `(ram, 0x15604fc, 4), (ram, 0x15604fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x15650d9` | **CBRANCH** | `` | `(ram, 0x156510f, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 34 | `0x15650d9` | **BOOL_NEGATE** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000039, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 35 | `0x15650db` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x15650db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x15650db` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x15650df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x15650e1` | **CBRANCH** | `` | `(ram, 0x156510f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x15650e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x15650e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x15650e3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x15650e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x96ab8c, 4)` | Load value from memory address |
| 44 | `0x15650e7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x15650ea` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 46 | `0x15650ee` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x15650ee` | **CBRANCH** | `` | `(ram, 0x156510f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x15650f8` | **INT_SUB** | `(register, 0x1c, 4)` | `(ram, 0x15604fc, 4), (ram, 0x665271, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x15650ff` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 50 | `0x15650ff` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 51 | `0x1565107` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xea, 4), (register, 0x1c, 4)` | Direct function call |
| 52 | `0x1565107` | **INDIRECT** | `(ram, 0x665271, 4)` | `(ram, 0x665271, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1565107` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1565107` | **INDIRECT** | `(ram, 0x15604fc, 4)` | `(ram, 0x15604fc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x156510f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x156510f` | **COPY** | `(ram, 0x665271, 4)` | `(ram, 0x665271, 4)` | Direct copy/assignment of a value |
| 57 | `0x156510f` | **MULTIEQUAL** | `(ram, 0x665271, 4)` | `(ram, 0x665271, 4), (ram, 0x665271, 4), (ram, 0x665271, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x156510f` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 59 | `0x156510f` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x156510f` | **COPY** | `(ram, 0x15604fc, 4)` | `(ram, 0x15604fc, 4)` | Direct copy/assignment of a value |
| 61 | `0x156510f` | **MULTIEQUAL** | `(ram, 0x15604fc, 4)` | `(ram, 0x15604fc, 4), (ram, 0x15604fc, 4), (ram, 0x15604fc...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |