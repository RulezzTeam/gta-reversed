# P-code Listing: `FUN_00752060`

> **Function:** `FUN_00752060` | **Entry:** `0x752060` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752060` | **COPY** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x752066` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x752070` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x752070` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x752070` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x752070` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x752070` | **COPY** | `(unique, 0x10000066, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x752078` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x75207a` | **CBRANCH** | `` | `(ram, 0x75207f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x75207e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x75207e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x752084` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x752090` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x752091` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x752091` | **CBRANCH** | `` | `(ram, 0x752093, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x752091` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x752091` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x752091` | **BRANCH** | `` | `(ram, 0x752091, 1)` | Unconditional jump to target address |
| 18 | `0x752091` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x752091` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x752091` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x752091` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x752093` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x10000062, 4), (stack, 0x8,...` | Direct function call |
| 23 | `0x752093` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x752093` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x752093` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x75209b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x75209f` | **CBRANCH** | `` | `(ram, 0x7520a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7520a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7520a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x7520ae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 31 | `0x7520b1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffe8, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7520b6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x7520b8` | **CALL** | `` | `(ram, 0x7ecd00, 8), (unique, 0x10000062, 4), (register, 0...` | Direct function call |
| 34 | `0x7520b8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7520b8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7520b8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7520c0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7520c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |