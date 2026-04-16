# P-code Listing: `FUN_00734a70`

> **Function:** `FUN_00734a70` | **Entry:** `0x734a70` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c5160` | `0x7c5160` | — | [method.md](../FUN_007c5160_0x7c5160/method.md) | No |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734a76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5160, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x734a7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x734a80` | **CBRANCH** | `` | `(ram, 0x734a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x734a8d` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (stack, 0x4, 4), (unique, 0x10000027,...` | Direct function call |
| 4 | `0x734a8d` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x734a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x734a95` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x734a98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x734a9d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x734a9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x734aa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |