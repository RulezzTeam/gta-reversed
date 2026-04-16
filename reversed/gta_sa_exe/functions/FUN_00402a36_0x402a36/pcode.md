# P-code Listing: `FUN_00402a36`

> **Function:** `FUN_00402a36` | **Entry:** `0x402a36` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e872, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e87a, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e86e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x402a3c` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xc9e1c0, 1), (const, 0x2, 1)` | Bitwise AND |
| 1 | `0x402a3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x402a43` | **CBRANCH** | `` | `(ram, 0x402aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x402a5f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e872, 4), (unique, 0x10000089, 4), (const, 0xc0...` | Indirect (virtual/computed) function call |
| 4 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e86e, 4)` | `(ram, 0xc9e86e, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e872, 4)` | `(ram, 0xc9e872, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e87a, 4)` | `(ram, 0xc9e87a, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e8ae, 2)` | `(ram, 0xc9e8ae, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e8b0, 4)` | `(ram, 0xc9e8b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x402a5f` | **INDIRECT** | `(ram, 0xc9e9b2, 4)` | `(ram, 0xc9e9b2, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x402a5f` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xc9e8b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x402a65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x402a68` | **CBRANCH** | `` | `(ram, 0x402af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x402a7b` | **COPY** | `(ram, 0xc9e8ae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x402a80` | **COPY** | `(ram, 0xc9e8b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x402aaf` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e87a, 4), (register, 0x0, 4), (const, 0x9c40245...` | Indirect (virtual/computed) function call |
| 17 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e86e, 4)` | `(ram, 0xc9e86e, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e872, 4)` | `(ram, 0xc9e872, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e87a, 4)` | `(ram, 0xc9e87a, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e8ae, 2)` | `(ram, 0xc9e8ae, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e8b0, 4)` | `(ram, 0xc9e8b0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x402aaf` | **INDIRECT** | `(ram, 0xc9e9b2, 4)` | `(unique, 0x10000091, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x402aaf` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xc9e8ae, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x402aaf` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xc9e8ae, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x402aaf` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc9e9bf, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x402aaf` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x402ab5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x402ab8` | **CBRANCH** | `` | `(ram, 0x402add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x402ac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e8b0, 2), (const, 0xfafa, 2)` | Integer equality comparison (==) |
| 31 | `0x402ac0` | **SUBPIECE** | `(ram, 0xc9e8b0, 2)` | `(ram, 0xc9e8b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x402ac6` | **CBRANCH** | `` | `(ram, 0x402add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x402ace` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3ff, 2), (ram, 0xc9e8b2, 2)` | Unsigned integer less-than (<) |
| 34 | `0x402ace` | **SUBPIECE** | `(ram, 0xc9e8b2, 2)` | `(ram, 0xc9e8b0, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x402ad4` | **CBRANCH** | `` | `(ram, 0x402add, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x402ad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x402adb` | **BRANCH** | `` | `(ram, 0x402b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x402ae5` | **CALLIND** | `` | `(ram, 0xc9e86e, 4), (ram, 0xc9e9b2, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e86e, 4)` | `(ram, 0xc9e86e, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e872, 4)` | `(ram, 0xc9e872, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e87a, 4)` | `(ram, 0xc9e87a, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e8ae, 2)` | `(ram, 0xc9e8ae, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e8b0, 4)` | `(ram, 0xc9e8b0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x402ae5` | **INDIRECT** | `(ram, 0xc9e9b2, 4)` | `(ram, 0xc9e9b2, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x402aeb` | **BRANCH** | `` | `(ram, 0x402af4, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x402aed` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x402af2` | **BRANCH** | `` | `(ram, 0x402b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x402af4` | **INT_OR** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1), (const, 0x2, 1)` | Bitwise OR |
| 50 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1), (ram, 0xc9e1c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e86e, 4)` | `(ram, 0xc9e86e, 4), (ram, 0xc9e86e, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e872, 4)` | `(ram, 0xc9e872, 4), (ram, 0xc9e872, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e87a, 4)` | `(ram, 0xc9e87a, 4), (ram, 0xc9e87a, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e8ae, 2)` | `(ram, 0xc9e8ae, 2), (ram, 0xc9e8ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e8b0, 4)` | `(ram, 0xc9e8b0, 4), (ram, 0xc9e8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x402af4` | **MULTIEQUAL** | `(ram, 0xc9e9b2, 4)` | `(ram, 0xc9e9b2, 4), (ram, 0xc9e9b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x402afb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x402b00` | **BRANCH** | `` | `(ram, 0x402b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x402b02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1), (ram, 0xc9e1c0, 1), (ram, 0xc9e1c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e86e, 4)` | `(ram, 0xc9e86e, 4), (ram, 0xc9e86e, 4), (ram, 0xc9e86e, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e872, 4)` | `(ram, 0xc9e872, 4), (ram, 0xc9e872, 4), (ram, 0xc9e872, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e87a, 4)` | `(ram, 0xc9e87a, 4), (ram, 0xc9e87a, 4), (ram, 0xc9e87a, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e8ae, 2)` | `(ram, 0xc9e8ae, 2), (ram, 0xc9e8ae, 2), (ram, 0xc9e8ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e8b0, 4)` | `(ram, 0xc9e8b0, 4), (ram, 0xc9e8b0, 4), (ram, 0xc9e8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x402b02` | **MULTIEQUAL** | `(ram, 0xc9e9b2, 4)` | `(ram, 0xc9e9b2, 4), (ram, 0xc9e9b2, 4), (ram, 0xc9e9b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x402b08` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 68 | `0x402b08` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 69 | `0x402b08` | **COPY** | `(ram, 0xc9e1c0, 1)` | `(ram, 0xc9e1c0, 1)` | Direct copy/assignment of a value |
| 70 | `0x402b08` | **COPY** | `(ram, 0xc9e86e, 4)` | `(ram, 0xc9e86e, 4)` | Direct copy/assignment of a value |
| 71 | `0x402b08` | **COPY** | `(ram, 0xc9e872, 4)` | `(ram, 0xc9e872, 4)` | Direct copy/assignment of a value |
| 72 | `0x402b08` | **COPY** | `(ram, 0xc9e87a, 4)` | `(ram, 0xc9e87a, 4)` | Direct copy/assignment of a value |
| 73 | `0x402b08` | **COPY** | `(ram, 0xc9e8ae, 2)` | `(ram, 0xc9e8ae, 2)` | Direct copy/assignment of a value |
| 74 | `0x402b08` | **COPY** | `(ram, 0xc9e8b0, 4)` | `(ram, 0xc9e8b0, 4)` | Direct copy/assignment of a value |
| 75 | `0x402b08` | **COPY** | `(ram, 0xc9e9b2, 4)` | `(ram, 0xc9e9b2, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |