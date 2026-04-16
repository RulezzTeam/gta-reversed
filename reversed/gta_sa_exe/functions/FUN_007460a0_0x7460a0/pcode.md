# P-code Listing: `FUN_007460a0`

> **Function:** `FUN_007460a0` | **Entry:** `0x7460a0` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `Direct3DCreate9` | `0x807c2b` | D3D9.DLL | [method.md](../D3D9.DLL_Direct3DCreate9_0x807c2b/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7460a9` | **CALL** | `(unique, 0x100000b1, 4)` | `(ram, 0x807c2b, 8), (const, 0x1f, 4)` | Direct function call |
| 1 | `0x7460a9` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7460a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7460b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7460b7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7460bc` | **CBRANCH** | `` | `(ram, 0x7460c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7460be` | **COPY** | `(register, 0xc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7460c3` | **BRANCH** | `` | `(ram, 0x7460d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x7460c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7460ca` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x7460cd` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x7460ce` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x7460d1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x17, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7460d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x7460da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7460df` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x7460df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7460df` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (ram, 0xc920f4,...` | Indirect (virtual/computed) function call |
| 18 | `0x7460df` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7460df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7460e2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7460ea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x7460ea` | **CBRANCH** | `` | `(ram, 0x74613a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7460f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7460f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7460f0` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7460f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7460f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x746101` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x746101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x746101` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (ram, 0xc920f4,...` | Indirect (virtual/computed) function call |
| 31 | `0x746101` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x746101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x746108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x74610c` | **CBRANCH** | `` | `(ram, 0x746131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x74610c` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x746112` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x746116` | **CBRANCH** | `` | `(ram, 0x746131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x746116` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x746118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x74611c` | **CBRANCH** | `` | `(ram, 0x746131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x74611c` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x746122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x746124` | **CBRANCH** | `` | `(ram, 0x746153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x746126` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x746128` | **CBRANCH** | `` | `(ram, 0x746131, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x746128` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x74612a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3b, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x74612d` | **CBRANCH** | `` | `(ram, 0x746131, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x74612d` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x74612f` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x746131` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x746135` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x746138` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 54 | `0x746138` | **CBRANCH** | `` | `(ram, 0x7460f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x74613a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 56 | `0x74613a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x74613a` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x74613d` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x74613d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x74613d` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x74613d` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74613d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x746140` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x7fffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x746146` | **CBRANCH** | `` | `(ram, 0x746163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x74614b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x746152` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x746152` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x746153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x746156` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x746156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x746156` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x746156` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x746156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x74615c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x746162` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x746162` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x746165` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x74616c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x74616c` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |