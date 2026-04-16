# P-code Listing: `FUN_00562f60`

> **Function:** `FUN_00562f60` | **Entry:** `0x562f60` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00562b00` | `0x562b00` | — | [method.md](../FUN_00562b00_0x562b00/method.md) | No |
| `FUN_00562300` | `0x562300` | — | [method.md](../FUN_00562300_0x562300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562f65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x562f67` | **CBRANCH** | `` | `(ram, 0x562f97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x562f78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 3 | `0x562f78` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x562f7a` | **CBRANCH** | `` | `(ram, 0x562f9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x562f7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x562b00, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 6 | `0x562f86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x562f88` | **CBRANCH** | `` | `(ram, 0x562fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x562f8d` | **CALL** | `` | `(ram, 0x562300, 8), (register, 0x0, 4), (stack, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 9 | `0x562f95` | **BRANCH** | `` | `(ram, 0x562f78, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x562f97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x562f9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x562f9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x562fa1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x562fa5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x562fa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |