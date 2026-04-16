# P-code Listing: `__close`

> **Function:** `__close` | **Entry:** `0x1491ca4` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x1492fef` | — | [method.md](../get_osfhandle_0x1492fef/method.md) | No |
| `?` | `(ram, 0x1001109c, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `__free_osfhnd` | `0x1492f75` | — | [method.md](../free_osfhnd_0x1492f75/method.md) | No |
| `__dosmaperr` | `0x1492e02` | — | [method.md](../dosmaperr_0x1492e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef intptr_t int | typedef intptr_t int | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491cac` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x10015e20, 4), (unique, 0x100000a3, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x1491cac` | **CAST** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1491cb2` | **CBRANCH** | `` | `(ram, 0x1491d3e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1491cba` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1491cbf` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1491cc2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x1491cc2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000097, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x1491cc2` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1491cc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4)` | Load value from memory address |
| 9 | `0x1491cc9` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1491ccb` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1491cce` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x1491cce` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 13 | `0x1491cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x1491cce` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x1491cce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x1491cce` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1491cd3` | **CBRANCH** | `` | `(ram, 0x1491d3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1491cd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x1491cd6` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1491cd6` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1491cd6` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1491cd6` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1491cd6` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1491cdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x1491cdf` | **CBRANCH** | `` | `(ram, 0x1491d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1491ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1491ce4` | **CBRANCH** | `` | `(ram, 0x1491ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1491ce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1491ce9` | **CBRANCH** | `` | `(ram, 0x1491d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1491ced` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (const, 0x2, 4)` | Direct function call |
| 31 | `0x1491ced` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1491ced` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1491ced` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1491ced` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1491ced` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1491cf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (const, 0x1, 4)` | Direct function call |
| 37 | `0x1491cf6` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1491cf6` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1491cf6` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1491cf6` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1491cf6` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1491cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1491cff` | **CBRANCH** | `` | `(ram, 0x1491d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1491d01` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1491d01` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1491d01` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1491d01` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1491d01` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x1491d02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (stack, 0x4, 4)` | Direct function call |
| 50 | `0x1491d02` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1491d02` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1491d02` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1491d02` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1491d02` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x1491d09` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001109c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x1491d09` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1491d09` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1491d09` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1491d09` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1491d09` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1491d0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x1491d11` | **CBRANCH** | `` | `(ram, 0x1491d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1491d13` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x1491d13` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1491d13` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1491d13` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1491d13` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1491d13` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1491d1b` | **BRANCH** | `` | `(ram, 0x1491d1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x1491d1d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x1491d1d` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1491d1d` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1491d1d` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1491d1d` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1491d1d` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1491d1f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1491d1f` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1491d1f` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1491d1f` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1491d1f` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1491d1f` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x1491d20` | **CALL** | `` | `(ram, 0x1492f75, 8), (stack, 0x4, 4)` | Direct function call |
| 83 | `0x1491d20` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1491d20` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1491d20` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1491d20` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1491d20` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x1491d25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x1491d27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 90 | `0x1491d27` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1491d2a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x1491d2a` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 93 | `0x1491d2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x1491d2a` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1491d2a` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1491d2a` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1491d2a` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1491d2a` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1491d2a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x1491d2f` | **CBRANCH** | `` | `(ram, 0x1491d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1491d32` | **CALL** | `` | `(ram, 0x1492e02, 8), (register, 0x14, 4)` | Direct function call |
| 102 | `0x1491d32` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1491d32` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1491d32` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1491d32` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1491d32` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x1491d52` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 108 | `0x1491d52` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 109 | `0x1491d52` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 110 | `0x1491d52` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 111 | `0x1491d52` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x1491d52` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 113 | `0x1491d52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x1491d52` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 115 | `0x1491d52` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x1491d56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x1491d56` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 118 | `0x1491d56` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 119 | `0x1491d56` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 120 | `0x1491d56` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 121 | `0x1491d56` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 122 | `0x1491d56` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 123 | `0x1491d56` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 124 | `0x1491d56` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 125 | `0x1491d56` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 126 | `0x1491d56` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 127 | `0x1491d56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x1491d56` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 129 | `0x1491d56` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 130 | `0x1491d56` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 131 | `0x1491d56` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 132 | `0x1491d56` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 133 | `0x1491d56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x1491d56` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 135 | `0x1491d56` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 136 | `0x1491d56` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 137 | `0x1491d56` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x1491d56` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 139 | `0x1491d56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |