# P-code Listing: `__close`

> **Function:** `__close` | **Entry:** `0x14b601c` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x14b5ddf` | — | [method.md](../get_osfhandle_0x14b5ddf/method.md) | No |
| `?` | `(const, 0xc483204e, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `__free_osfhnd` | `0x14b5d65` | — | [method.md](../free_osfhnd_0x14b5d65/method.md) | No |
| `__dosmaperr` | `0x14b5d06` | — | [method.md](../dosmaperr_0x14b5d06/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ulong | ulong | — |
| typedef intptr_t int | typedef intptr_t int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b6024` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfea63ae8, 4), (unique, 0x100000a3, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b6024` | **CAST** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14b602a` | **CBRANCH** | `` | `(ram, 0x14b60b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b6032` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x14b6037` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x14b603a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x14b603a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000097, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x14b603a` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14b6041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4)` | Load value from memory address |
| 9 | `0x14b6041` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14b6043` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x14b6046` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x14b6046` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 13 | `0x14b6046` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x14b6046` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x14b6046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x14b6046` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b604b` | **CBRANCH** | `` | `(ram, 0x14b60b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14b604e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x14b604e` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14b604e` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14b6053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x14b6057` | **CBRANCH** | `` | `(ram, 0x14b6095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14b6059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x14b605c` | **CBRANCH** | `` | `(ram, 0x14b6063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14b605e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14b6061` | **CBRANCH** | `` | `(ram, 0x14b6079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b6065` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x14b6065` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b6065` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14b606e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (const, 0x1, 4)` | Direct function call |
| 31 | `0x14b606e` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b606e` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x14b6073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x14b6077` | **CBRANCH** | `` | `(ram, 0x14b6095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b6079` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14b6079` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x14b607a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5ddf, 8), (stack, 0x4, 4)` | Direct function call |
| 38 | `0x14b607a` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14b607a` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14b6081` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xc483204e, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x14b6081` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14b6081` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14b6087` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x14b6089` | **CBRANCH** | `` | `(ram, 0x14b6095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14b608b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x14b608b` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b608b` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14b6093` | **BRANCH** | `` | `(ram, 0x14b6097, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x14b6095` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x14b6095` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14b6095` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x14b6097` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14b6097` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14b6097` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x14b6098` | **CALL** | `` | `(ram, 0x14b5d65, 8), (stack, 0x4, 4)` | Direct function call |
| 56 | `0x14b6098` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b6098` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x14b609d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x14b609f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 60 | `0x14b609f` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x14b60a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x14b60a2` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 63 | `0x14b60a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x14b60a2` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14b60a2` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14b60a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14b60a7` | **CBRANCH** | `` | `(ram, 0x14b60b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14b60aa` | **CALL** | `` | `(ram, 0x14b5d06, 8), (register, 0x14, 4)` | Direct function call |
| 69 | `0x14b60aa` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b60aa` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x14b60ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 72 | `0x14b60ca` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 73 | `0x14b60ca` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x14b60ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x14b60ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 76 | `0x14b60ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x14b60ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x14b60ce` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 79 | `0x14b60ce` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 80 | `0x14b60ce` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 81 | `0x14b60ce` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 82 | `0x14b60ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x14b60ce` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 84 | `0x14b60ce` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 85 | `0x14b60ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x14b60ce` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 87 | `0x14b60ce` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x14b60ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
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