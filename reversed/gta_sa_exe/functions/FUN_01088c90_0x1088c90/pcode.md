# P-code Listing: `FUN_01088c90`

> **Function:** `FUN_01088c90` | **Entry:** `0x1088c90` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01135e70` | `0x1135e70` | — | [method.md](../FUN_01135e70_0x1135e70/method.md) | No |
| `_atol` | `0x115d302` | — | [method.md](../atol_0x115d302/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| long * | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088c9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x1088ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1088ca6` | **CBRANCH** | `` | `(ram, 0x1088cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1088ca8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1088caa` | **BRANCH** | `` | `(ram, 0x1088cdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1088cac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1088cb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135e70, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1088cbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1088cc1` | **CBRANCH** | `` | `(ram, 0x1088cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1088cc3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1088cca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 11 | `0x1088cd5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x1088cd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1088cd9` | **BRANCH** | `` | `(ram, 0x1088cdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1088cdb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1088cdd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1088ce0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |