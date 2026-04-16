# P-code Listing: `FUN_00cbf050`

> **Function:** `FUN_00cbf050` | **Entry:** `0xcbf050` | **Total ops:** 311

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_01139ca0` | `0x1139ca0` | — | [method.md](../FUN_01139ca0_0x1139ca0/method.md) | No |
| `FUN_01139cb0` | `0x1139cb0` | — | [method.md](../FUN_01139cb0_0x1139cb0/method.md) | No |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `?` | `(ram, 0x13018b0, 4)` | — | — | Yes |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `?` | `(ram, 0x15576ca, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `__stricmp` | `0x12aa551` | — | [method.md](../stricmp_0x12aa551/method.md) | No |
| `_strrchr` | `0x115b5f0` | — | [method.md](../strrchr_0x115b5f0/method.md) | No |
| `FUN_0115b560` | `0x115b560` | — | [method.md](../FUN_0115b560_0x115b560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| bool | bool | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbf05b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x400, 4)` | Direct function call |
| 1 | `0xcbf05b` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbf05b` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf05b` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbf05b` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbf05b` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbf071` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139ca0, 8), (const, 0x0, 4), (register, 0x0, 4),...` | Direct function call |
| 7 | `0xcbf071` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbf071` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbf071` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbf071` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbf071` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0xcbf077` | **CALL** | `` | `(ram, 0x1139cb0, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0xcbf077` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf077` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbf077` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbf077` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbf077` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xcbf07c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x13018b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0xcbf083` | **CBRANCH** | `` | `(ram, 0xcbf0ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcbf08a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000025b, 4)` | Direct function call |
| 21 | `0xcbf08a` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbf08a` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcbf08a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbf08a` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcbf08a` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbf08a` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0x1535d84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0xcbf093` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 28 | `0xcbf093` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcbf093` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbf093` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbf093` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbf093` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0xcbf0a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000025f, 4)` | Direct function call |
| 34 | `0xcbf0a1` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcbf0a1` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcbf0a1` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xcbf0a1` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcbf0a1` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xcbf0a1` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0x1535d98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0xcbf0ae` | **CALLIND** | `(unique, 0x10000273, 4)` | `(ram, 0x1557626, 4), (register, 0x0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 41 | `0xcbf0ae` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcbf0ae` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcbf0ae` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcbf0ae` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcbf0ae` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xcbf0ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0xcbf0b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0xcbf0c0` | **CBRANCH** | `` | `(ram, 0xcbf0ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0xcbf0c8` | **COPY** | `(ram, 0x13018b0, 4)` | `(ram, 0x1557822, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0xcbf0ce` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (register, 0x0, 4), (ram, 0x13018b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0xcbf0ce` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0xcbf0ce` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0xcbf0ce` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4), (ram, 0x15576ca...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0xcbf0ce` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4), (ram, 0x1557822...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0xcbf0ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0xcbf0d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x400, 4)` | Direct function call |
| 57 | `0xcbf0d3` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xcbf0d3` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xcbf0d3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xcbf0d3` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcbf0d3` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0xcbf0eb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x13018b0, 4), (stack, 0x4, 4), (register, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 63 | `0xcbf0eb` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcbf0eb` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcbf0eb` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcbf0eb` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcbf0eb` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0xcbf0f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0xcbf0f8` | **CBRANCH** | `` | `(ram, 0xcbf103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0xcbf101` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 71 | `0xcbf101` | **CBRANCH** | `` | `(ram, 0xcbf12c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0xcbf107` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 73 | `0xcbf107` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xcbf107` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcbf107` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcbf107` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcbf107` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0xcbf113` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 79 | `0xcbf113` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcbf113` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0xcbf113` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0xcbf113` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0xcbf113` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0xcbf11f` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 85 | `0xcbf11f` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcbf11f` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xcbf11f` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcbf11f` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xcbf11f` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0xcbf131` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x400, 4)` | Direct function call |
| 91 | `0xcbf131` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xcbf131` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0xcbf131` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0xcbf131` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0xcbf131` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0xcbf149` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x13018b0, 4), (register, 0x0, 4), (register, 0x0, ...` | Indirect (virtual/computed) function call |
| 97 | `0xcbf149` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcbf149` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xcbf149` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xcbf149` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0xcbf149` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0xcbf152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0xcbf156` | **CBRANCH** | `` | `(ram, 0xcbf161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0xcbf15f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 105 | `0xcbf15f` | **CBRANCH** | `` | `(ram, 0xcbf196, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0xcbf165` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0xcbf165` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcbf165` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xcbf165` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xcbf165` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xcbf165` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0xcbf171` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 113 | `0xcbf171` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0xcbf171` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xcbf171` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xcbf171` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xcbf171` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0xcbf17d` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 119 | `0xcbf17d` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xcbf17d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xcbf17d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xcbf17d` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0xcbf17d` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0xcbf189` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 125 | `0xcbf189` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xcbf189` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xcbf189` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcbf189` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcbf189` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0xcbf19a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 131 | `0xcbf19a` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xcbf19a` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xcbf19a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xcbf19a` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xcbf19a` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0xcbf1a5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0xcbf1ac` | **BRANCH** | `` | `(ram, 0xcbf1b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0xcbf1ae` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (ram, 0x13018b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0xcbf1ae` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0xcbf1ae` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0xcbf1ae` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0xcbf1ae` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0xcbf1b1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 144 | `0xcbf1b7` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (ram, 0x13018b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0xcbf1b7` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0xcbf1b7` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0xcbf1b7` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0xcbf1b7` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0xcbf1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0xcbf1bd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000277, 4)` | Signed integer less-than (<) |
| 151 | `0xcbf1bd` | **CBRANCH** | `` | `(ram, 0xcbf1d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 152 | `0xcbf1bd` | **CAST** | `(unique, 0x10000277, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0xcbf1c2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0xcbf1c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0xcbf1c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0xcbf1cb` | **CBRANCH** | `` | `(ram, 0xcbf1d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0xcbf1d0` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0xcbf1d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x2f, 1)` | Store value to memory address |
| 159 | `0xcbf1d3` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xcbf1d3` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xcbf1d3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xcbf1d3` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xcbf1d3` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0xcbf1dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 165 | `0xcbf1dc` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0xcbf1dc` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0xcbf1dc` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xcbf1dc` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0xcbf1dc` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0xcbf1e7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0xcbf1ee` | **BRANCH** | `` | `(ram, 0xcbf1f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0xcbf1f0` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (ram, 0x13018b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0xcbf1f0` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0xcbf1f0` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0xcbf1f0` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0xcbf1f0` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0xcbf1f3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 178 | `0xcbf1f9` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (ram, 0x13018b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0xcbf1f9` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0xcbf1f9` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0xcbf1f9` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0xcbf1f9` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0xcbf1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0xcbf1ff` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000027b, 4)` | Signed integer less-than (<) |
| 185 | `0xcbf1ff` | **CBRANCH** | `` | `(ram, 0xcbf21a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 186 | `0xcbf1ff` | **CAST** | `(unique, 0x1000027b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0xcbf204` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0xcbf207` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0xcbf20a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0xcbf20d` | **CBRANCH** | `` | `(ram, 0xcbf218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0xcbf212` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0xcbf215` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x2f, 1)` | Store value to memory address |
| 193 | `0xcbf215` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0xcbf215` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0xcbf215` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0xcbf215` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0xcbf215` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0xcbf222` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 199 | `0xcbf222` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0xcbf222` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xcbf222` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xcbf222` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xcbf222` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0xcbf22a` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0xcbf22e` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 206 | `0xcbf232` | **CBRANCH** | `` | `(ram, 0xcbf2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0xcbf23a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b5f0, 8), (register, 0x0, 4), (const, 0x2f, 4)` | Direct function call |
| 208 | `0xcbf23a` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xcbf23a` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xcbf23a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xcbf23a` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0xcbf23a` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0xcbf24b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b5f0, 8), (register, 0x0, 4), (const, 0x2f, 4)` | Direct function call |
| 214 | `0xcbf24b` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0xcbf24b` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0xcbf24b` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0xcbf24b` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0xcbf24b` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0xcbf256` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0xcbf25a` | **CBRANCH** | `` | `(ram, 0xcbf2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0xcbf25c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0xcbf260` | **CBRANCH** | `` | `(ram, 0xcbf2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0xcbf26a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 224 | `0xcbf26a` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0xcbf26a` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0xcbf26a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0xcbf26a` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0xcbf26a` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0xcbf272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0xcbf274` | **CBRANCH** | `` | `(ram, 0xcbf2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0xcbf27f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b560, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 232 | `0xcbf27f` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0xcbf27f` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0xcbf27f` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0xcbf27f` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0xcbf27f` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0xcbf27f` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0x1535db0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0xcbf287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0xcbf289` | **CBRANCH** | `` | `(ram, 0xcbf2a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0xcbf294` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b560, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 241 | `0xcbf294` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0xcbf294` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xcbf294` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0xcbf294` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0xcbf294` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0xcbf294` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0x1535db8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0xcbf29c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0xcbf29e` | **CBRANCH** | `` | `(ram, 0xcbf2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0xcbf2a0` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (ram, 0x13018b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0xcbf2a0` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0xcbf2a0` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0xcbf2a0` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0xcbf2a0` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0xcbf2a0` | **COPY** | `(unique, 0x10000270, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0xcbf2a7` | **MULTIEQUAL** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (ram, 0x13018b0, 4), (ram, 0x13018b0...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0xcbf2a7` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0xcbf2a7` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0xcbf2a7` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4), (ram, 0x15576ca...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0xcbf2a7` | **MULTIEQUAL** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (ram, 0x1557822, 4), (ram, 0x1557822...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0xcbf2a7` | **MULTIEQUAL** | `(unique, 0x1000026f, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0xcbf2ab` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 262 | `0xcbf2ab` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0xcbf2ab` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0xcbf2ab` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0xcbf2ab` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0xcbf2ab` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0xcbf2b7` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 268 | `0xcbf2b7` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0xcbf2b7` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0xcbf2b7` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0xcbf2b7` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0xcbf2b7` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0xcbf2c3` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 274 | `0xcbf2c3` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0xcbf2c3` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0xcbf2c3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0xcbf2c3` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0xcbf2c3` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0xcbf2cf` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 280 | `0xcbf2cf` | **INDIRECT** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0xcbf2cf` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0xcbf2cf` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0xcbf2cf` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0xcbf2cf` | **INDIRECT** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0xcbf2d8` | **COPY** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4)` | Direct copy/assignment of a value |
| 286 | `0xcbf2d8` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 287 | `0xcbf2d8` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 288 | `0xcbf2d8` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| 289 | `0xcbf2d8` | **COPY** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4)` | Direct copy/assignment of a value |
| 290 | `0xcbf2d8` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000026f, 1)` | Direct copy/assignment of a value |
| 291 | `0xcbf2d8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 292 | `0xcbf2d8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0xcbf2db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 294 | `0xcbf2db` | **COPY** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4)` | Direct copy/assignment of a value |
| 295 | `0xcbf2db` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 296 | `0xcbf2db` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 297 | `0xcbf2db` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| 298 | `0xcbf2db` | **COPY** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4)` | Direct copy/assignment of a value |
| 299 | `0xcbf2db` | **COPY** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4)` | Direct copy/assignment of a value |
| 300 | `0xcbf2db` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 301 | `0xcbf2db` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 302 | `0xcbf2db` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| 303 | `0xcbf2db` | **COPY** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4)` | Direct copy/assignment of a value |
| 304 | `0xcbf2db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 305 | `0xcbf2db` | **COPY** | `(ram, 0x13018b0, 4)` | `(ram, 0x13018b0, 4)` | Direct copy/assignment of a value |
| 306 | `0xcbf2db` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 307 | `0xcbf2db` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 308 | `0xcbf2db` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| 309 | `0xcbf2db` | **COPY** | `(ram, 0x1557822, 4)` | `(ram, 0x1557822, 4)` | Direct copy/assignment of a value |
| 310 | `0xcbf2db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |