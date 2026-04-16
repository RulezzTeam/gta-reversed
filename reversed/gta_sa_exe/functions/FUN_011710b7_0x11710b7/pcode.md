# P-code Listing: `FUN_011710b7`

> **Function:** `FUN_011710b7` | **Entry:** `0x11710b7` | **Total ops:** 28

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
| `?` | `0x17676987` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11710cb` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x11710cb` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x11710d3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x11710d3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x11710d3` | **INT_OR** | `(unique, 0x10000309, 2)` | `(unique, 0x10000315, 2), (unique, 0x10000317, 2)` | Bitwise OR |
| 7 | `0x11710d3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x11710d3` | **INT_OR** | `(unique, 0x10000305, 2)` | `(unique, 0x10000309, 2), (unique, 0x10000313, 2)` | Bitwise OR |
| 10 | `0x11710d3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x11710d3` | **INT_OR** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x10000305, 2), (unique, 0x10000311, 2)` | Bitwise OR |
| 13 | `0x11710d3` | **INT_MULT** | `(unique, 0x10000311, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0x11710d3` | **INT_MULT** | `(unique, 0x10000313, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0x11710d3` | **INT_MULT** | `(unique, 0x10000315, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0x11710d3` | **INT_MULT** | `(unique, 0x10000317, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0x11710e5` | **CALL** | `` | `(ram, 0x17676987, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x11710e9` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff2, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x117110b` | **COPY** | `(stack, 0xfffffffffffffff0, 2)` | `(const, 0x67, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1171126` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x1171137` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0xffff, 2)` | Integer addition |
| 22 | `0x1171137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x117113c` | **CBRANCH** | `` | `(ram, 0x1171126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1171145` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x117114f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 26 | `0x117114f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x1171156` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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