# P-code Listing: `FUN_00619c90`

> **Function:** `FUN_00619c90` | **Entry:** `0x619c90` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00745510` | `0x745510` | — | [method.md](../FUN_00745510_0x745510/method.md) | No |
| `FUN_007f3170` | `0x7f3170` | — | [method.md](../FUN_007f3170_0x7f3170/method.md) | No |
| `FUN_0053ec10` | `0x53ec10` | — | [method.md](../FUN_0053ec10_0x53ec10/method.md) | No |
| `FUN_00745520` | `0x745520` | — | [method.md](../FUN_00745520_0x745520/method.md) | No |
| `FUN_007f2f70` | `0x7f2f70` | — | [method.md](../FUN_007f2f70_0x7f2f70/method.md) | No |
| `FUN_00746190` | `0x746190` | — | [method.md](../FUN_00746190_0x746190/method.md) | No |
| `FUN_007f2f00` | `0x7f2f00` | — | [method.md](../FUN_007f2f00_0x7f2f00/method.md) | No |
| `FUN_007f3130` | `0x7f3130` | — | [method.md](../FUN_007f3130_0x7f3130/method.md) | No |
| `FUN_007f2e70` | `0x7f2e70` | — | [method.md](../FUN_007f2e70_0x7f2e70/method.md) | No |
| `thunk_FUN_007f9c30` | `0x745530` | — | [method.md](../thunk_FUN_007f9c30_0x745530/method.md) | No |
| `FUN_007f3530` | `0x7f3530` | — | [method.md](../FUN_007f3530_0x7f3530/method.md) | No |
| `FUN_007f3560` | `0x7f3560` | — | [method.md](../FUN_007f3560_0x7f3560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619c98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745510, 8), (const, 0x0, 4), (const, 0x400000, 4)` | Direct function call |
| | | | | | |
| 1 | `0x619c9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3170, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x619ca6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x619ca8` | **CBRANCH** | `` | `(ram, 0x619ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x619cae` | **CALL** | `` | `(ram, 0x53ec10, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x619cb3` | **CALL** | `` | `(ram, 0x745520, 8)` | Direct function call |
| | | | | | |
| 6 | `0x619cbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53ec10, 8), (const, 0x9, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x619cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x619cc7` | **CBRANCH** | `` | `(ram, 0x619ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x619cc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x619ccb` | **CBRANCH** | `` | `(ram, 0x619ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x619cd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53ec10, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x619cd6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x619cd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x619cdc` | **CBRANCH** | `` | `(ram, 0x619ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x619cde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x619ce0` | **CBRANCH** | `` | `(ram, 0x619ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x619ce2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x619ce5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x619cf0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x619cf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2f70, 8), (register, 0x10, 4)` | Direct function call |
| 21 | `0x619cf4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x619cfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x619cfe` | **CBRANCH** | `` | `(ram, 0x619d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x619d03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53ec10, 8), (const, 0x17, 4), (stack, 0x4, 4)` | Direct function call |
| 25 | `0x619d03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x619d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x619d0e` | **CBRANCH** | `` | `(ram, 0x619d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x619d10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x746190, 8)` | Direct function call |
| 29 | `0x619d10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x619d15` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x619d17` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x619d1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x619d1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x619d1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x619d1d` | **CBRANCH** | `` | `(ram, 0x619d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x619d1f` | **CALL** | `` | `(ram, 0x7f2f00, 8)` | Direct function call |
| 37 | `0x619d1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x619d1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x619d24` | **CALL** | `` | `(ram, 0x7f3130, 8)` | Direct function call |
| 40 | `0x619d24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x619d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x619d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x619d2d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x619d2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2e70, 8)` | Direct function call |
| 45 | `0x619d2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x619d33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x619d35` | **CBRANCH** | `` | `(ram, 0x619d1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x619d3b` | **CALL** | `` | `(ram, 0x53ec10, 8), (const, 0xa, 4), (const, 0x0, 4)` | Direct function call |
| 49 | `0x619d3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x619d40` | **CALL** | `` | `(ram, 0x745530, 8)` | Direct function call |
| 51 | `0x619d40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x619d47` | **CALL** | `` | `(ram, 0x7f3530, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x619d47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x619d4e` | **CALL** | `` | `(ram, 0x7f3560, 8), (const, 0x0, 4)` | Direct function call |
| 55 | `0x619d4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x619d56` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x619d5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |