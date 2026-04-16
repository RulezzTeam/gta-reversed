# P-code Listing: `FUN_01138d90`

> **Function:** `FUN_01138d90` | **Entry:** `0x1138d90` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01137d70` | `0x1137d70` | — | [method.md](../FUN_01137d70_0x1137d70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1138d99` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1138da0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1138da7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d70, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 3 | `0x1138da7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1138da7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1138da7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1138da7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1138da7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1138da7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1138daf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1138db1` | **CBRANCH** | `` | `(ram, 0x1138dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1138db3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1138db8` | **BRANCH** | `` | `(ram, 0x1138ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1138dc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xfffffffffffffec...` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1138dc6` | **CBRANCH** | `` | `(ram, 0x1138de4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1138dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffffffec...` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1138dd4` | **CBRANCH** | `` | `(ram, 0x1138de4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1138ddc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffffffec...` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1138de2` | **CBRANCH** | `` | `(ram, 0x1138deb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1138de4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1138de9` | **BRANCH** | `` | `(ram, 0x1138ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1138deb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1138ded` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1138df0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |