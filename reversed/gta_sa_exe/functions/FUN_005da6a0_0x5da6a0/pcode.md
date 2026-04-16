# P-code Listing: `FUN_005da6a0`

> **Function:** `FUN_005da6a0` | **Entry:** `0x5da6a0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fde70` | `0x7fde70` | — | [method.md](../FUN_007fde70_0x7fde70/method.md) | No |
| `FUN_007fc340` | `0x7fc340` | — | [method.md](../FUN_007fc340_0x7fc340/method.md) | No |
| `FUN_007f9ff0` | `0x7f9ff0` | — | [method.md](../FUN_007f9ff0_0x7f9ff0/method.md) | No |
| `FUN_007f9fb0` | `0x7f9fb0` | — | [method.md](../FUN_007f9fb0_0x7f9fb0/method.md) | No |
| `FUN_007fa320` | `0x7fa320` | — | [method.md](../FUN_007fa320_0x7fa320/method.md) | No |
| `FUN_007fa360` | `0x7fa360` | — | [method.md](../FUN_007fa360_0x7fa360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da6a0` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xc, 1), (const, 0x84, 1)` | Bitwise AND |
| 1 | `0x5da6a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5da6a7` | **CBRANCH** | `` | `(ram, 0x5da6fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5da6ae` | **CALL** | `` | `(ram, 0x7fde70, 8), (stack, 0x10, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5da6b9` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| | | | | | |
| 5 | `0x5da6c4` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| | | | | | |
| 6 | `0x5da6cf` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| | | | | | |
| 7 | `0x5da6da` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 8 | `0x5da6e5` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| | | | | | |
| 9 | `0x5da6f3` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| | | | | | |
| 10 | `0x5da6fb` | **BRANCH** | `` | `(ram, 0x5da733, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x5da6ff` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5da70a` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| | | | | | |
| 13 | `0x5da715` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| | | | | | |
| 14 | `0x5da720` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 15 | `0x5da72b` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| | | | | | |
| 16 | `0x5da736` | **CALL** | `` | `(ram, 0x7f9ff0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x5da73f` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x5da73f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5da73f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5da743` | **CALL** | `` | `(ram, 0x7f9fb0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 21 | `0x5da74c` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x5da74c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5da74c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5da752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5da754` | **CBRANCH** | `` | `(ram, 0x5da776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5da756` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x5da756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5da756` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5da759` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 30 | `0x5da759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5da759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5da75d` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x5da75d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5da75d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5da761` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x5da761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5da761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5da765` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 39 | `0x5da765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5da765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5da76c` | **CALL** | `` | `(ram, 0x7fa320, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 42 | `0x5da775` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x5da776` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 44 | `0x5da776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5da776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5da779` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x5da779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5da779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5da77c` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x5da77c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5da77c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5da782` | **CALL** | `` | `(ram, 0x7fa360, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 53 | `0x5da78b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |