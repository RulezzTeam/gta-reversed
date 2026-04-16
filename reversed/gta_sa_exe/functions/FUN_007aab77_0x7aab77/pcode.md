# P-code Listing: `FUN_007aab77`

> **Function:** `FUN_007aab77` | **Entry:** `0x7aab77` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3cdc` | `0x7b3cdc` | — | [method.md](../FUN_007b3cdc_0x7b3cdc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aab7c` | **INT_OR** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1 | `0x7aab84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3cdc, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 2 | `0x7aab89` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x7aab8b` | **CBRANCH** | `` | `(ram, 0x7aabe9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7aab8d` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x2000, 4)` | Bitwise AND |
| 5 | `0x7aab8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7aab93` | **CBRANCH** | `` | `(ram, 0x7aabe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7aab95` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 8 | `0x7aab95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7aab95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7aab98` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x7aab9d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x7aaba2` | **CBRANCH** | `` | `(ram, 0x7aabe7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7aaba4` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x7aaba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7aaba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7aabab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x7aabab` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x7aabab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x7aabab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7aabae` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x7aabae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7aabae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7aabb1` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x7aabb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7aabb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7aabb4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x7aabb9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0000000, 4)` | Bitwise OR |
| | | | | | |
| 28 | `0x7aabbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7aabc1` | **CBRANCH** | `` | `(ram, 0x7aabdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7aabc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7aabc4` | **CBRANCH** | `` | `(ram, 0x7aabda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7aabc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7aabc7` | **CBRANCH** | `` | `(ram, 0x7aabd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7aabc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7aabca` | **CBRANCH** | `` | `(ram, 0x7aabdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7aabcc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0ff0000, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x7aabd1` | **BRANCH** | `` | `(ram, 0x7aabdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x7aabd3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0aa0000, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x7aabd8` | **BRANCH** | `` | `(ram, 0x7aabdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x7aabda` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0550000, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x7aabdf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7aabe2` | **CALL** | `` | `(ram, 0x7b3cdc, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 43 | `0x7aabe7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7aabe9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x7aabeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |