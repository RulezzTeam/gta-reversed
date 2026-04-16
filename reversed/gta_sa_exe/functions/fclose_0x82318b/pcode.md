# P-code Listing: `_fclose`

> **Function:** `_fclose` | **Entry:** `0x82318b` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock_file` | `0x823fa2` | — | [method.md](../lock_file_0x823fa2/method.md) | No |
| `FUN_0082313f` | `0x82313f` | — | [method.md](../FUN_0082313f_0x82313f/method.md) | No |
| `FUN_008231d4` | `0x8231d4` | — | [method.md](../FUN_008231d4_0x8231d4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823197` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82319e` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x82319e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000006e, 4), (const, 0x40, 4)` | Bitwise AND |
| 3 | `0x82319e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x82319e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x8231a2` | **CBRANCH** | `` | `(ram, 0x8231b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8231a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x8231a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x8231a8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 9 | `0x8231a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x8231b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x8231b2` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x8231bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82313f, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x8231ca` | **CALL** | `` | `(ram, 0x8231d4, 8)` | Direct function call |
| | | | | | |
| 14 | `0x8231cf` | **BRANCH** | `` | `(ram, 0x8231a8, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |