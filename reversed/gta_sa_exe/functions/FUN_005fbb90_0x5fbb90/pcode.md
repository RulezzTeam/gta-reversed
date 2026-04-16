# P-code Listing: `FUN_005fbb90`

> **Function:** `FUN_005fbb90` | **Entry:** `0x5fbb90` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005fb590` | `0x5fb590` | — | [method.md](../FUN_005fb590_0x5fb590/method.md) | No |
| `FUN_005fa130` | `0x5fa130` | — | [method.md](../FUN_005fa130_0x5fa130/method.md) | No |
| `FUN_005f9bd0` | `0x5f9bd0` | — | [method.md](../FUN_005f9bd0_0x5f9bd0/method.md) | No |
| `FUN_005f9d50` | `0x5f9d50` | — | [method.md](../FUN_005f9d50_0x5f9d50/method.md) | No |
| `FUN_005faa50` | `0x5faa50` | — | [method.md](../FUN_005faa50_0x5faa50/method.md) | No |
| `FUN_005f7a00` | `0x5f7a00` | — | [method.md](../FUN_005f7a00_0x5f7a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbb95` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5fbb95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5fbb95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fbb99` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 4 | `0x5fbb99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5fbb99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5fbb9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5fbba0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5fbba3` | **CBRANCH** | `` | `(ram, 0x5fbc3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5fbbad` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5fbbaf` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x5fbbaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5fbbb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 13 | `0x5fbbb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 14 | `0x5fbbb2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5fbbb2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5fbbb4` | **CBRANCH** | `` | `(ram, 0x5fbbc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5fbbb6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5fbbb7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5fbbbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 20 | `0x5fbbbd` | **CBRANCH** | `` | `(ram, 0x5fbbb2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5fbbbf` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 22 | `0x5fbbbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5fbbbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 24 | `0x5fbbbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5fbbc2` | **CBRANCH** | `` | `(ram, 0x5fbbcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5fbbc7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5fbbc7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5fbbca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x5fbbca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x5fbbdd` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x5fbbed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb590, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 32 | `0x5fbbf9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x5fbc03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fa130, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 34 | `0x5fbc0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x5fbc1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9bd0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 36 | `0x5fbc2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x5fbc34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9d50, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 38 | `0x5fbc3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5fbc40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x5fbc4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9d50, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 41 | `0x5fbc56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x5fbc5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5faa50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 43 | `0x5fbc6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x5fbc77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7a00, 8)` | Direct function call |
| 45 | `0x5fbc77` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |