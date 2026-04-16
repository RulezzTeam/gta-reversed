# P-code Listing: `FUN_00cc0960`

> **Function:** `FUN_00cc0960` | **Entry:** `0xcc0960` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc0aa0` | `0xcc0aa0` | — | [method.md](../FUN_00cc0aa0_0xcc0aa0/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `FUN_00e3d3a0` | `0xe3d3a0` | — | [method.md](../FUN_00e3d3a0_0xe3d3a0/method.md) | No |
| `FUN_01244700` | `0x1244700` | — | [method.md](../FUN_01244700_0x1244700/method.md) | No |
| `FUN_00cc1340` | `0xcc1340` | — | [method.md](../FUN_00cc1340_0xcc1340/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc096d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc0974` | **CALL** | `` | `(ram, 0xcc0aa0, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 2 | `0xcc0979` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xcc0980` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 4 | `0xcc0989` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0xcc0991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0xcc0993` | **CBRANCH** | `` | `(ram, 0xcc09c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0xcc0998` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3d3a0, 8)` | Direct function call |
| | | | | | |
| 8 | `0xcc099e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1244700, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0xcc09ae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1340, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0xcc09b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0xcc09b8` | **CBRANCH** | `` | `(ram, 0xcc09c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xcc09ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xcc09c0` | **BRANCH** | `` | `(ram, 0xcc09d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0xcc09c2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0xcc09c9` | **CALL** | `(unique, 0x10000079, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 16 | `0xcc09c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0xcc09d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0xcc09da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0xcc09df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0xcc09e1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xcc09e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |