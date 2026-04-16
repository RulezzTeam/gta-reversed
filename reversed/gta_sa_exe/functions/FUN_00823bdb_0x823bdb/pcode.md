# P-code Listing: `FUN_00823bdb`

> **Function:** `FUN_00823bdb` | **Entry:** `0x823bdb` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `?` | `0x858204` | — | — | No |
| `?` | `0x858208` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |
| `___crtExitProcess` | `0x823afe` | — | [method.md](../crtExitProcess_0x823afe/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| typedef HANDLE void * | typedef HANDLE void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823be2` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x8, 4)` | Direct function call |
| 1 | `0x823be2` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x823be2` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x823be2` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x823be2` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x823be2` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x823bea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac48, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x823bf1` | **CBRANCH** | `` | `(ram, 0x823c03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x823bf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858204, 8)` | Direct function call |
| 9 | `0x823bf6` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x823bf6` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x823bf6` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x823bf6` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x823bf6` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x823bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000b0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x823bf6` | **COPY** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x823bfd` | **CALL** | `` | `(ram, 0x858208, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 17 | `0x823bfd` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x823bfd` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x823bfd` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x823bfd` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x823bfd` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x823c03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x823c03` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x823c03` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x823c03` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x823c07` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x823c0a` | **COPY** | `(ram, 0xc9ac44, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x823c10` | **COPY** | `(ram, 0xc9ac40, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x823c15` | **CBRANCH** | `` | `(ram, 0x823c69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x823c1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9d42c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x823c1f` | **CBRANCH** | `` | `(ram, 0x823c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x823c26` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc9d428, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x823c29` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xc9d42c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x823c2b` | **BRANCH** | `` | `(ram, 0x823c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x823c2d` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x823c2d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x823c2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x823c31` | **CBRANCH** | `` | `(ram, 0x823c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x823c33` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x823c33` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x823c33` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x823c33` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x823c33` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x823c33` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x823c35` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x823c35` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x823c35` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x823c35` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(register, 0x0, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x823c35` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x823c3a` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc9d428, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x823c3d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xc9d42c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x823c43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x823c43` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x823c43` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x823c43` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x823c43` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x823c43` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x823c48` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 59 | `0x823c48` | **CBRANCH** | `` | `(ram, 0x823c2d, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x823c4a` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x823c4a` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x823c4a` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x823c4a` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x823c4a` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x823c56` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8a5a34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x823c5a` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 67 | `0x823c5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x823c5a` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x823c5a` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x823c5a` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x823c5a` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x823c5a` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x823c5a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x823c5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x823c5e` | **CBRANCH** | `` | `(ram, 0x823c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x823c60` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x823c60` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x823c60` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x823c60` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x823c60` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x823c60` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x823c62` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x823c62` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x823c62` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x823c62` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x823c62` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x823c62` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x823c65` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000098, 4)` | Unsigned integer less-than (<) |
| 89 | `0x823c65` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x8a5a3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x823c67` | **CBRANCH** | `` | `(ram, 0x823c5a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x823c69` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x823c69` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x823c69` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x823c69` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x823c69` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x823c75` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8a5a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x823c79` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 98 | `0x823c79` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x823c79` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x823c79` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x823c79` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x823c79` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x823c79` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x823c79` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x823c7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x823c7d` | **CBRANCH** | `` | `(ram, 0x823c81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x823c7f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x823c7f` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x823c7f` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x823c7f` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x823c7f` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x823c7f` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x823c81` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x823c81` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x823c81` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x823c81` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x823c81` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x823c81` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x823c84` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x1000009c, 4)` | Unsigned integer less-than (<) |
| 120 | `0x823c84` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x8a5a48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x823c86` | **CBRANCH** | `` | `(ram, 0x823c79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x823c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x823c8e` | **CBRANCH** | `` | `(ram, 0x823c99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x823c92` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0x8, 4)` | Direct function call |
| 125 | `0x823c92` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x823c92` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x823c92` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x823c92` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x823c92` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x823c97` | **BRANCH** | `` | `(ram, 0x823cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x823c9c` | **COPY** | `(ram, 0xc9ac48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x823ca6` | **CALL** | `` | `(ram, 0x823afe, 8), (stack, 0x4, 4)` | Direct function call |
| 133 | `0x823ca6` | **INDIRECT** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x823ca6` | **INDIRECT** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x823ca6` | **INDIRECT** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x823ca6` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x823ca6` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x823cab` | **MULTIEQUAL** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1), (ram, 0xc9ac40, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x823cab` | **MULTIEQUAL** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4), (ram, 0xc9ac44, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x823cab` | **MULTIEQUAL** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4), (ram, 0xc9ac48, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x823cab` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x823cab` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x823cad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x823cad` | **COPY** | `(ram, 0xc9ac40, 1)` | `(ram, 0xc9ac40, 1)` | Direct copy/assignment of a value |
| 145 | `0x823cad` | **COPY** | `(ram, 0xc9ac44, 4)` | `(ram, 0xc9ac44, 4)` | Direct copy/assignment of a value |
| 146 | `0x823cad` | **COPY** | `(ram, 0xc9ac48, 4)` | `(ram, 0xc9ac48, 4)` | Direct copy/assignment of a value |
| 147 | `0x823cad` | **COPY** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4)` | Direct copy/assignment of a value |
| 148 | `0x823cad` | **COPY** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |