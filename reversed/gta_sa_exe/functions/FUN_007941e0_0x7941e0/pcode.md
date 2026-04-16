# P-code Listing: `FUN_007941e0`

> **Function:** `FUN_007941e0` | **Entry:** `0x7941e0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_00792945` | `0x792945` | — | [method.md](../FUN_00792945_0x792945/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7941e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7941f1` | **CBRANCH** | `` | `(ram, 0x794204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7941fb` | **CALL** | `` | `(ram, 0x793eb2, 8), (stack, 0xc, 4), (stack, 0x10, 4), (c...` | Direct function call |
| | | | | | |
| 3 | `0x79421a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x794223` | **CALL** | `` | `(ram, 0x792945, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x79422b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x794235` | **CALL** | `` | `(ram, 0x792945, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| | | | | | |
| 7 | `0x79423a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x79424e` | **CBRANCH** | `` | `(ram, 0x794268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x79425e` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| | | | | | |
| 10 | `0x794266` | **BRANCH** | `` | `(ram, 0x794281, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x794279` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| | | | | | |
| 12 | `0x794284` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |