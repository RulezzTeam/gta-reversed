# P-code Listing: `FUN_005371f0`

> **Function:** `FUN_005371f0` | **Entry:** `0x5371f0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c75a0` | `0x4c75a0` | — | [method.md](../FUN_004c75a0_0x4c75a0/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0074b420` | `0x74b420` | — | [method.md](../FUN_0074b420_0x74b420/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_004c75c0` | `0x4c75c0` | — | [method.md](../FUN_004c75c0_0x4c75c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5371f6` | **LOAD** | `(unique, 0x100000a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x5371f6` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5371f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009f, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5371f6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5371fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x537201` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x537201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x537201` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x537201` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x537201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x537206` | **COPY** | `(unique, 0x10000090, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x537208` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x53720a` | **CBRANCH** | `` | `(ram, 0x537219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x53720c` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer addition |
| 14 | `0x53720c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x53720c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 16 | `0x53720c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x53720c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x537210` | **CBRANCH** | `` | `(ram, 0x537219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x537212` | **COPY** | `(unique, 0x1000008f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x537214` | **CALL** | `` | `(ram, 0x4c75a0, 8)` | Direct function call |
| 21 | `0x537214` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x537219` | **MULTIEQUAL** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (ram, 0xb71840, 4), (ram, 0xb71840, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x537219` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x10000090, 1), (unique, 0x10000090, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x537224` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x10, 4), (c...` | Direct function call |
| 25 | `0x537224` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x53722c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x53722e` | **CBRANCH** | `` | `(ram, 0x53725a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x537231` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b420, 8), (stack, 0x4, 4)` | Direct function call |
| 29 | `0x537231` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x53723b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x53723d` | **CBRANCH** | `` | `(ram, 0x537271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x537246` | **COPY** | `(ram, 0xb71840, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x53724c` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 34 | `0x53724c` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53724c` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x537150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x537252` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| 37 | `0x537252` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x53725a` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 39 | `0x53725a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x53725a` | **MULTIEQUAL** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (ram, 0xb71840, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x53725a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x53725d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x53725f` | **CBRANCH** | `` | `(ram, 0x53727a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x537263` | **CBRANCH** | `` | `(ram, 0x53726a, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x537265` | **CALL** | `` | `(ram, 0x4c75c0, 8)` | Direct function call |
| 46 | `0x537265` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x53726a` | **MULTIEQUAL** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (ram, 0xb71840, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x53726d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x537270` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x537270` | **COPY** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x537273` | **CBRANCH** | `` | `(ram, 0x53727a, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| 52 | `0x537273` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x1000008c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 53 | `0x537275` | **CALL** | `` | `(ram, 0x4c75c0, 8)` | Direct function call |
| 54 | `0x537275` | **INDIRECT** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x53727a` | **COPY** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x53727d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x53727d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x53727d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x537280` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x537280` | **COPY** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4)` | Direct copy/assignment of a value |
| 61 | `0x537280` | **COPY** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4)` | Direct copy/assignment of a value |
| 62 | `0x537280` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x537280` | **COPY** | `(ram, 0xb71840, 4)` | `(ram, 0xb71840, 4)` | Direct copy/assignment of a value |
| 64 | `0x537280` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |