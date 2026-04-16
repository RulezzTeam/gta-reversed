# P-code Listing: `FUN_012aa3d0`

> **Function:** `FUN_012aa3d0` | **Entry:** `0x12aa3d0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a7670` | `0x12a7670` | — | [method.md](../FUN_012a7670_0x12a7670/method.md) | No |
| `FUN_012aa520` | `0x12aa520` | — | [method.md](../FUN_012aa520_0x12aa520/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa3dc` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x10000073, 4)` | Integer subtraction |
| 1 | `0x12aa3dc` | **CAST** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x12aa3e2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12aa3e9` | **BRANCH** | `` | `(ram, 0x12aa3f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x12aa3ee` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x12aa3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x12aa3f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7670, 8)` | Direct function call |
| | | | | | |
| 7 | `0x12aa3fc` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 8 | `0x12aa3ff` | **CBRANCH** | `` | `(ram, 0x12aa45c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12aa408` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa520, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x12aa410` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| 11 | `0x12aa410` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x12aa410` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x1000007b, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x12aa410` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| 14 | `0x12aa410` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x12aa416` | **CBRANCH** | `` | `(ram, 0x12aa45a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12aa41f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa520, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 17 | `0x12aa424` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| 18 | `0x12aa424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x12aa424` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x12aa432` | **CALL** | `(unique, 0x10000083, 4)` | `(ram, 0x12aa520, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 21 | `0x12aa432` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12aa432` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x12aa43c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 24 | `0x12aa444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x12aa446` | **CBRANCH** | `` | `(ram, 0x12aa45a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x12aa448` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x12aa44c` | **CBRANCH** | `` | `(ram, 0x12aa456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x12aa454` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 29 | `0x12aa45e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x12aa45e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x12aa461` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x12aa461` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |