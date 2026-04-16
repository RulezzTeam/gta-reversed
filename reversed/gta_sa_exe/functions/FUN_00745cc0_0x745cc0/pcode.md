# P-code Listing: `FUN_00745cc0`

> **Function:** `FUN_00745cc0` | **Entry:** `0x745cc0` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582d4` | — | — | No |
| `?` | `0x8582dc` | — | — | No |
| `FUN_00745920` | `0x745920` | — | [method.md](../FUN_00745920_0x745920/method.md) | No |
| `thunk_FUN_00402012` | `0x745af0` | — | [method.md](../thunk_FUN_00402012_0x745af0/method.md) | No |
| `FUN_007f2cc0` | `0x7f2cc0` | — | [method.md](../FUN_007f2cc0_0x7f2cc0/method.md) | No |
| `FUN_007f2d20` | `0x7f2d20` | — | [method.md](../FUN_007f2d20_0x7f2d20/method.md) | No |
| `?` | `0x8582d8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |
| int | int | — |
| typedef LRESULT LONG_PTR | typedef LRESULT LONG_PTR | — |
| undefined * | undefined | — |
| typedef WPARAM UINT_PTR | typedef WPARAM UINT_PTR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745cd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582d4, 8), (register, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 1 | `0x745cd3` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x745cd3` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x745cd3` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x745cd3` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x745cdd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582d4, 8), (register, 0x0, 4), (const, 0x3e9, 4)` | Direct function call |
| 6 | `0x745cdd` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x745cdd` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x745cdd` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x745cdd` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x745cee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x745cf2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc920f0, 4)` | Signed integer less-than (<) |
| 12 | `0x745cf2` | **CBRANCH** | `` | `(ram, 0x745d22, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x745cf4` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc8cfc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x745d00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x745d00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x745d00` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x745d00` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x745d00` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x745d00` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x745d09` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x143, 4)...` | Direct function call |
| 21 | `0x745d09` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x745d09` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x745d09` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x745d09` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x745d09` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x745d13` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x151, 4)...` | Direct function call |
| 27 | `0x745d13` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x745d13` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x745d13` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x745d13` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x745d1a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x745d1b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x745d20` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001f6, 4), (ram, 0xc920f0, 4)` | Signed integer less-than (<) |
| 34 | `0x745d20` | **CBRANCH** | `` | `(ram, 0x745d00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 35 | `0x745d20` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x745d22` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x745d22` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x745d22` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x745d22` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x745d30` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x14e, 4)...` | Direct function call |
| 41 | `0x745d30` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x745d30` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x745d30` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x745d30` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x745d36` | **CALL** | `` | `(ram, 0x745920, 8)` | Direct function call |
| 46 | `0x745d36` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x745d36` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x745d36` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x745d36` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x745d3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745af0, 8)` | Direct function call |
| 51 | `0x745d3b` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x745d3b` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x745d3b` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x745d3b` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x745d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6220, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x745d49` | **CBRANCH** | `` | `(ram, 0x745d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x745d4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 58 | `0x745d4b` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x745d4b` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x745d4b` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x745d4b` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x745d58` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xba6820, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 63 | `0x745d58` | **CBRANCH** | `` | `(ram, 0x745d97, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x745d5a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xba6820, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x745d5a` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x745d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x745d5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x745d5a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x745d5e` | **CBRANCH** | `` | `(ram, 0x745d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x745d60` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x745d62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 72 | `0x745d62` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x745d62` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x745d62` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x745d62` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x745d69` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 77 | `0x745d69` | **CBRANCH** | `` | `(ram, 0x745da1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x745d69` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x745d70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x745d70` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x745d70` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x745d70` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x745d70` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x745d79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x150, 4)...` | Direct function call |
| 85 | `0x745d79` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x745d79` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x745d79` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x745d79` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x745d7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xba6820, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x745d81` | **CBRANCH** | `` | `(ram, 0x745d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x745d81` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x745d83` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x745d84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 94 | `0x745d84` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x745d84` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x745d84` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x745d84` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x745d8b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001fe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x745d8b` | **CBRANCH** | `` | `(ram, 0x745d70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 100 | `0x745d8b` | **COPY** | `(unique, 0x100001ea, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 101 | `0x745d8b` | **CAST** | `(unique, 0x100001fe, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x745d97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2d20, 8)` | Direct function call |
| 103 | `0x745d97` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x745d97` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x745d97` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x745d97` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x745d97` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x745d97` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x745d97` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x745d97` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x745d9c` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x745da1` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x745da1` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4), (ram, 0xba6820, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x745da1` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4), (ram, 0xc920f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x745da1` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4), (ram, 0xc920f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x745da1` | **COPY** | `(ram, 0x8d6220, 4)` | `(unique, 0x100001ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x745db0` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x14e, 4)...` | Direct function call |
| 118 | `0x745db0` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x745db0` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x745db0` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x745db0` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x745db3` | **CALL** | `` | `(ram, 0x8582d8, 8), (register, 0x0, 4)` | Direct function call |
| 123 | `0x745db3` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x745db3` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x745db3` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x745db3` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x745dbe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x745dbe` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 129 | `0x745dbe` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 130 | `0x745dbe` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 131 | `0x745dbe` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |