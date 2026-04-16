# P-code Listing: `FUN_0114bfd0`

> **Function:** `FUN_0114bfd0` | **Entry:** `0x114bfd0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_0114bfb0` | `0x114bfb0` | — | [method.md](../FUN_0114bfb0_0x114bfb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114bfdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x384, 4)` | Direct function call |
| 1 | `0x114bfdb` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x114bfee` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x114bff5` | **BRANCH** | `` | `(ram, 0x114c000, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x114bffa` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x114c000` | **MULTIEQUAL** | `(ram, 0x141c6c0, 4)` | `(register, 0x0, 4), (ram, 0x141c6c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x114c000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x114c007` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 8 | `0x114c007` | **CBRANCH** | `` | `(ram, 0x114c01b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x114c009` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x114bfb0, 8)` | Direct function call |
| 10 | `0x114c009` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x114c014` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 12 | `0x114c014` | **CAST** | `(unique, 0x10000066, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 13 | `0x114c014` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x114c017` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| 15 | `0x114c017` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x114c020` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0x114c020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf3, 1)` | Store value to memory address |
| 18 | `0x114c020` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x114c020` | **CAST** | `(unique, 0x10000026, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 20 | `0x114c020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x114c02a` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x1000002e, 4), (const, 0x3c, 4)` | Integer addition |
| 22 | `0x114c02a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x99, 1)` | Store value to memory address |
| 23 | `0x114c02a` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x114c02a` | **CAST** | `(unique, 0x1000002e, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 25 | `0x114c02a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x114c034` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (const, 0x1c9, 4)` | Integer addition |
| 27 | `0x114c034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 28 | `0x114c034` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114c034` | **CAST** | `(unique, 0x10000036, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 30 | `0x114c034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x114c040` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0x2b, 4)` | Integer addition |
| 32 | `0x114c040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe3, 1)` | Store value to memory address |
| 33 | `0x114c040` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x114c040` | **CAST** | `(unique, 0x1000003e, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 35 | `0x114c040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x114c04a` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (const, 0x320, 4)` | Integer addition |
| 37 | `0x114c04a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd5, 1)` | Store value to memory address |
| 38 | `0x114c04a` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x114c04a` | **CAST** | `(unique, 0x10000046, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 40 | `0x114c04a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x114c057` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x5, 4)` | Integer addition |
| 42 | `0x114c057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6c, 1)` | Store value to memory address |
| 43 | `0x114c057` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x114c057` | **CAST** | `(unique, 0x1000004e, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 45 | `0x114c057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x114c060` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x1c, 4)` | Integer addition |
| 47 | `0x114c060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa4, 1)` | Store value to memory address |
| 48 | `0x114c060` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x114c060` | **CAST** | `(unique, 0x10000056, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 50 | `0x114c060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x114c06a` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x12, 4)` | Integer addition |
| 52 | `0x114c06a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x67, 1)` | Store value to memory address |
| 53 | `0x114c06a` | **INDIRECT** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x114c06a` | **CAST** | `(unique, 0x1000005e, 4)` | `(ram, 0x141c6c0, 4)` | Type cast without changing bit representation |
| 55 | `0x114c06a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x114c071` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x114c071` | **COPY** | `(ram, 0x141c6c0, 4)` | `(ram, 0x141c6c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |