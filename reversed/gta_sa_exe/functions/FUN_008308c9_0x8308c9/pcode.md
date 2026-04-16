# P-code Listing: `FUN_008308c9`

> **Function:** `FUN_008308c9` | **Entry:** `0x8308c9` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9af24, 4)` | — | — | Yes |
| `_LcidFromHexString` | `0x8307dd` | — | [method.md](../LcidFromHexString_0x8307dd/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_GetPrimaryLen` | `0x830812` | — | [method.md](../GetPrimaryLen_0x830812/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8308d4` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x8308dc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8308e3` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x8308ea` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x8308f0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (register, 0x0, 4), (const, 0x1, 4), ...` | Indirect (virtual/computed) function call |
| 5 | `0x8308f0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8308f0` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x8308f0` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8308f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x8308f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x8308f8` | **CBRANCH** | `` | `(ram, 0x83092c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8308fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8307dd, 8)` | Direct function call |
| 12 | `0x8308fd` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8308fd` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x8308fd` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8308fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x830902` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x830905` | **CBRANCH** | `` | `(ram, 0x830930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x830907` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x83090b` | **CBRANCH** | `` | `(ram, 0x830930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x830914` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af20, 4)` | Direct function call |
| 21 | `0x830914` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830914` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830914` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830914` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x830922` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830812, 8)` | Direct function call |
| 26 | `0x830922` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x830922` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x830922` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x830922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x830927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x83092a` | **CBRANCH** | `` | `(ram, 0x830930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x83092c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x83092c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x83092c` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x83092c` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x83092e` | **BRANCH** | `` | `(ram, 0x830933, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x830930` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x830930` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x830930` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x830932` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x830933` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x830933` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x830933` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x830933` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x83093f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x83093f` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 47 | `0x83093f` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 48 | `0x83093f` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |