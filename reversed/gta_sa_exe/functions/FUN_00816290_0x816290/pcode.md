# P-code Listing: `FUN_00816290`

> **Function:** `FUN_00816290` | **Entry:** `0x816290` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00820c90` | `0x820c90` | — | [method.md](../FUN_00820c90_0x820c90/method.md) | No |
| `FUN_00810830` | `0x810830` | — | [method.md](../FUN_00810830_0x810830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x816298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x81629b` | **CBRANCH** | `` | `(ram, 0x8162e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8162a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x8162a3` | **CBRANCH** | `` | `(ram, 0x8162c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8162a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x8162a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x820c90, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x8162b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x8162b2` | **CBRANCH** | `` | `(ram, 0x8162c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x8162b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x8162b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x820c90, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x8162c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x8162c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x8162c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x8162c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x8162c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x8162cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x820c90, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x8162d4` | **INT_NOTEQUAL** | `(unique, 0x10000046, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x8162d6` | **CBRANCH** | `` | `(ram, 0x8162c3, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 18 | `0x8162d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x8162da` | **CALL** | `(unique, 0x10000049, 4)` | `(ram, 0x810830, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 20 | `0x8162da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x8162e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x8162e6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x8162ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |