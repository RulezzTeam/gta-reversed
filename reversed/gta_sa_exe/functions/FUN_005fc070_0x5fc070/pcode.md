# P-code Listing: `FUN_005fc070`

> **Function:** `FUN_005fc070` | **Entry:** `0x5fc070` | **Total ops:** 27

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
| `FUN_005fb670` | `0x5fb670` | — | [method.md](../FUN_005fb670_0x5fb670/method.md) | No |
| `FUN_005fa130` | `0x5fa130` | — | [method.md](../FUN_005fa130_0x5fa130/method.md) | No |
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
| 0 | `0x5fc075` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5fc075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5fc075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fc078` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5fc07a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5fc07c` | **CBRANCH** | `` | `(ram, 0x5fc11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5fc082` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x5fc082` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5fc082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5fc085` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x5fc088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5fc08b` | **CBRANCH** | `` | `(ram, 0x5fc11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5fc091` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 13 | `0x5fc091` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5fc091` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5fc0a7` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 16 | `0x5fc0bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb590, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 17 | `0x5fc0c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x5fc0d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb670, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 19 | `0x5fc0db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x5fc0e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fa130, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 21 | `0x5fc0f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x5fc0fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5faa50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 23 | `0x5fc107` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x5fc113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7a00, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 25 | `0x5fc11b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5fc11c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |