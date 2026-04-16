# P-code Listing: `FUN_00464dcf`

> **Function:** `FUN_00464dcf` | **Entry:** `0x464dcf` | **Total ops:** 204

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_00536be0` | `0x536be0` | — | [method.md](../FUN_00536be0_0x536be0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_005f7ad0` | `0x5f7ad0` | — | [method.md](../FUN_005f7ad0_0x5f7ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| int * | int | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464dcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x464dcf` | **INT_AND** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x464dd2` | **CBRANCH** | `` | `(ram, 0x464ddc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x464dd4` | **LOAD** | `(unique, 0x100000b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x464dd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x464dd4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x464dda` | **BRANCH** | `` | `(ram, 0x464dde, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x464ddc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x464dde` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x464de2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b9, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 10 | `0x464de2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000bd, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| 11 | `0x464de2` | **CAST** | `(unique, 0x100000b9, 4)` | `(stack, 0x24, 4)` | Type cast without changing bit representation |
| 12 | `0x464de2` | **CAST** | `(unique, 0x100000bd, 4)` | `(stack, 0x24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x464dea` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x464ded` | **CBRANCH** | `` | `(ram, 0x464e05, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x464df8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x464df9` | **CALL** | `(unique, 0x100000c1, 10)` | `(ram, 0x569660, 8)` | Direct function call |
| 17 | `0x464df9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x464df9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x464df9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x464df9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x464df9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x464df9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x464df9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x464df9` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x464df9` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x464df9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x464df9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x464dfe` | **FLOAT2FLOAT** | `(unique, 0x100000cb, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 29 | `0x464dfe` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x464e05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x464e05` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x464e05` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x464e05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x464e07` | **CBRANCH** | `` | `(ram, 0x464e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x464e0b` | **CALL** | `(unique, 0x100000e5, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 43 | `0x464e0b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x464e0b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x464e0b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x464e0b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x464e0b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x464e0b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x464e0b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x464e0b` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x464e0b` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x464e0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x464e0b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x464e10` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x100000ef, 4)` | P-code operation |
| 55 | `0x464e10` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 56 | `0x464e10` | **CAST** | `(unique, 0x100000ef, 4)` | `(stack, 0x24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x464e22` | **FLOAT2FLOAT** | `(unique, 0x100000f3, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 58 | `0x464e22` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x464e28` | **FLOAT2FLOAT** | `(unique, 0x100000f7, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 60 | `0x464e28` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x464e2c` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x464e44` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x464e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x464e4f` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 65 | `0x464e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x464e4f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x1c, 4), (stack, 0x20, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x464e4f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x464e4f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x464e4f` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0xa900, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x464e4f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x464e4f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x464e4f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x464e4f` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0xa900, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x464e4f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x464e4f` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x464e4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000b1, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x464e4f` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 78 | `0x464e4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x464e5e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x464e62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x464e70` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 82 | `0x464e70` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x464e70` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x464e70` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x464e70` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x464e70` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x464e70` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x464e70` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x464e70` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x464e70` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x464e70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x464e7d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 93 | `0x464e84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x464e86` | **CBRANCH** | `` | `(ram, 0x464e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x464e8a` | **CALL** | `(unique, 0x100000cf, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 96 | `0x464e8a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x464e8a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x464e8a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x464e8a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x464e8a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x464e8a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x464e8a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x464e8a` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x464e8a` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x464e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x464e8a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x464e8f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x100000d9, 4)` | P-code operation |
| 108 | `0x464e8f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 109 | `0x464e8f` | **CAST** | `(unique, 0x100000d9, 4)` | `(stack, 0x24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x464e93` | **FLOAT2FLOAT** | `(unique, 0x100000dd, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 111 | `0x464e93` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x464e97` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x464e97` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x464e97` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x464e97` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x464e97` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x464e97` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x464ea3` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x464ea7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x464ead` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x464eb1` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x464eb5` | **CALL** | `` | `(ram, 0x486b00, 8)` | Direct function call |
| 123 | `0x464eb5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x464eb5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x464eb5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x464eb5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x464eb5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x464eb5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x464eb5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x464eb5` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x464eb5` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x464eb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7600, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x464ebb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8)` | Direct function call |
| 134 | `0x464ebb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x464ebb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x464ebb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x464ebb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x464ebb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x464ebb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x464ebb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x464ebb` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x464ebb` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x464ebb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x464ec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x464ec7` | **CBRANCH** | `` | `(ram, 0x464f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x464ecd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x464ed2, 4)` | Direct copy/assignment of a value |
| 147 | `0x464ecd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8)` | Direct function call |
| 148 | `0x464ecd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x464ecd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x464ecd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x464ecd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x464ecd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x464ecd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x464ecd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x464ecd` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x464ecd` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x464ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x464ed2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x464ed4` | **CBRANCH** | `` | `(ram, 0x464f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x464eda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x464edc` | **CBRANCH** | `` | `(ram, 0x464f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x464eea` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x464ef5` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x464ef9` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x464efd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x464f02, 4)` | Direct copy/assignment of a value |
| 166 | `0x464efd` | **CALL** | `` | `(ram, 0x5f7ad0, 8)` | Direct function call |
| 167 | `0x464efd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x464efd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x464efd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x464efd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x464efd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x464efd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x464efd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x464efd` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x464efd` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x464efd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x464f07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 178 | `0x464f0a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x464f0a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x464f0a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x464f0a` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x464f0a` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x464f0a` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x464f16` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x464f1a` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x464f20` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x464f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x464f3c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x464f41` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 190 | `0x464f41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x464f41` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x1c, 4), (stack, 0x20, 4)` | Indirect (virtual/computed) function call |
| 192 | `0x464f41` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x464f41` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x464f41` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x464f41` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x464f41` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x464f41` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x464f41` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x464f41` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x464f41` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x464f41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x464f41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x464f49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |