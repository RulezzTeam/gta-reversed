# P-code Listing: `FUN_0066b160`

> **Function:** `FUN_0066b160` | **Entry:** `0x66b160` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00562fb0` | `0x562fb0` | — | [method.md](../FUN_00562fb0_0x562fb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b165` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x66b16a` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x66b16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x66b16a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x66b172` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x66b172` | **CBRANCH** | `` | `(ram, 0x66b1aa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x66b174` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x66b174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x66b174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x66b177` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x66b179` | **CBRANCH** | `` | `(ram, 0x66b187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x66b17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x66b17d` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x66b17d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x66b17d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x66b17d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x66b180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x66b185` | **CBRANCH** | `` | `(ram, 0x66b1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x66b18e` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x66b18e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x66b198` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x562fb0, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 21 | `0x66b19d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x66b19f` | **CBRANCH** | `` | `(ram, 0x66b1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x66b1a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x66b1a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x66b1aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x66b1aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x66b1ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x66b1ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |