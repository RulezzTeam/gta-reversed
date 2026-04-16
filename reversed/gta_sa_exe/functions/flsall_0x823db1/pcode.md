# P-code Listing: `flsall`

> **Function:** `flsall` | **Entry:** `0x823db1` | **Total ops:** 82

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
| `__lock_file2` | `0x823fd1` | — | [method.md](../lock_file2_0x823fd1/method.md) | No |
| `__fflush_lk` | `0x823d83` | — | [method.md](../fflush_lk_0x823d83/method.md) | No |
| `FUN_00823e51` | `0x823e51` | — | [method.md](../FUN_00823e51_0x823e51/method.md) | No |
| `FUN_00823e7d` | `0x823e7d` | — | [method.md](../FUN_00823e7d_0x823e7d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823dbf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x823dc2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x823dc7` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x823dc7` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x823dc7` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x823dd0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x823dd2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x823dd2` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x823dd2` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x823dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x823dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x823ddb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (ram, 0xc9d420, 4)` | Signed integer less-than (<) |
| 12 | `0x823ddb` | **CBRANCH** | `` | `(ram, 0x823e62, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x823de6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x823de6` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(ram, 0xc9c418, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x823de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x823de6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x823de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x823deb` | **CBRANCH** | `` | `(ram, 0x823e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x823ded` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (const, 0xc, 4)` | Integer addition |
| 20 | `0x823ded` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x823ded` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x83, 1)` | Bitwise AND |
| 22 | `0x823ded` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x823ded` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 24 | `0x823ded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x823df1` | **CBRANCH** | `` | `(ram, 0x823e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x823df5` | **CALL** | `` | `(ram, 0x823fd1, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 27 | `0x823df5` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x823df5` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x823e07` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x823e07` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(ram, 0xc9c418, 4), (unique, 0x6a00, 4)` | Integer addition |
| 31 | `0x823e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 32 | `0x823e07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x823e0a` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x823e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x823e0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x823e0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x823e0d` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x823e10` | **CBRANCH** | `` | `(ram, 0x823e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x823e12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x823e15` | **CBRANCH** | `` | `(ram, 0x823e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x823e18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823d83, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x823e18` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x823e18` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x823e1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x823e21` | **CBRANCH** | `` | `(ram, 0x823e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x823e23` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x823e26` | **BRANCH** | `` | `(ram, 0x823e41, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x823e28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x823e2b` | **CBRANCH** | `` | `(ram, 0x823e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x823e2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x823e2d` | **INT_AND** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x823e30` | **CBRANCH** | `` | `(ram, 0x823e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x823e33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823d83, 8), (unique, 0x17200, 4)` | Direct function call |
| 54 | `0x823e33` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x823e33` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x823e39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x823e3c` | **CBRANCH** | `` | `(ram, 0x823e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x823e3e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x823e41` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4), (ram, 0xc9c418, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x823e41` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4), (ram, 0xc9d420, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x823e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x823e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x823e44` | **CALL** | `` | `(ram, 0x823e51, 8)` | Direct function call |
| 64 | `0x823e44` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x823e44` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x823e49` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x823e49` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x823e49` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x823e49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x823e49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x823e4a` | **BRANCH** | `` | `(ram, 0x823dd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x823e66` | **CALL** | `` | `(ram, 0x823e7d, 8)` | Direct function call |
| 73 | `0x823e66` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x823e66` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x823e6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x823e72` | **CBRANCH** | `` | `(ram, 0x823e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x823e74` | **COPY** | `(unique, 0x100000e1, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x823e77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x823e7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x823e7c` | **COPY** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4)` | Direct copy/assignment of a value |
| 81 | `0x823e7c` | **COPY** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |