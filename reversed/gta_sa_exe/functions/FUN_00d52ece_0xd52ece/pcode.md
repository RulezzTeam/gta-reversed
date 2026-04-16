# P-code Listing: `FUN_00d52ece`

> **Function:** `FUN_00d52ece` | **Entry:** `0xd52ece` | **Total ops:** 28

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
| `?` | `0x1725879e` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd52ee2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0xd52ee2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0xd52eea` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0xd52eea` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0xd52eea` | **INT_OR** | `(unique, 0x100002fd, 2)` | `(unique, 0x10000309, 2), (unique, 0x1000030b, 2)` | Bitwise OR |
| 7 | `0xd52eea` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0xd52eea` | **INT_OR** | `(unique, 0x100002f9, 2)` | `(unique, 0x100002fd, 2), (unique, 0x10000307, 2)` | Bitwise OR |
| 10 | `0xd52eea` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0xd52eea` | **INT_OR** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100002f9, 2), (unique, 0x10000305, 2)` | Bitwise OR |
| 13 | `0xd52eea` | **INT_MULT** | `(unique, 0x10000305, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0xd52eea` | **INT_MULT** | `(unique, 0x10000307, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0xd52eea` | **INT_MULT** | `(unique, 0x10000309, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0xd52eea` | **INT_MULT** | `(unique, 0x1000030b, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0xd52efc` | **CALL** | `` | `(ram, 0x1725879e, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 18 | `0xd52f00` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff2, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0xd52f22` | **COPY** | `(unique, 0x10000059, 2)` | `(const, 0x36, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xd52f3d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 21 | `0xd52f3d` | **MULTIEQUAL** | `(unique, 0x10000055, 2)` | `(unique, 0x10000059, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0xd52f4e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000055, 2), (const, 0xffff, 2)` | Integer addition |
| 23 | `0xd52f4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0xd52f53` | **CBRANCH** | `` | `(ram, 0xd52f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0xd52f64` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 26 | `0xd52f64` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0xd52f6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |