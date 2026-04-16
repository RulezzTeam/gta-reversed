# P-code Listing: `FUN_004e0a70`

> **Function:** `FUN_004e0a70` | **Entry:** `0x4e0a70` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580dc` | — | — | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `?` | `0x8580d4` | — | — | No |
| `?` | `0x8580d8` | — | — | No |
| `FUN_004dc620` | `0x4dc620` | — | [method.md](../FUN_004dc620_0x4dc620/method.md) | No |
| `FUN_004dc2b0` | `0x4dc2b0` | — | [method.md](../FUN_004dc2b0_0x4dc2b0/method.md) | No |
| `FUN_004dc1c0` | `0x4dc1c0` | — | [method.md](../FUN_004dc1c0_0x4dc1c0/method.md) | No |
| `FUN_004dc490` | `0x4dc490` | — | [method.md](../FUN_004dc490_0x4dc490/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0a70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e0a72` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bf7b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4e0a7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4e0a7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e0a7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4e0a8e` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x4e0a8e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4e0a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4e0a91` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x4e0a91` | **CBRANCH** | `` | `(ram, 0x4e0aa7, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e0a93` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x4e0a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4e0a93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e0a96` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x4e0a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4e0a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4e0a9c` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x4e0a9f` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 18 | `0x4e0a9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x4e0a9f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4e0a9f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4e0aa5` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x4e0aa5` | **CBRANCH** | `` | `(ram, 0x4e0abc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e0aa8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4e0aaf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4e0ab9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x4e0ab9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4e0abc` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4e0abc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4e0abc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4e0ac0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x4e0ac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4e0ac6` | **CBRANCH** | `` | `(ram, 0x4e0ae4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4e0ac8` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x4e0ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4e0ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e0ad1` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 37 | `0x4e0ad1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4e0ad4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580dc, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x4e0ad4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000187, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e0ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e0ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e0ad4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e0ad4` | **COPY** | `(unique, 0x10000187, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e0ad6` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x4e0ad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4e0ad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e0adc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580dc, 8), (unique, 0x17200, 4)` | Direct function call |
| 48 | `0x4e0adc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e0adc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e0adc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e0adc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4e0ade` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Integer addition |
| 53 | `0x4e0ade` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4e0ae2` | **BRANCH** | `` | `(ram, 0x4e0af1, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4e0ae4` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 56 | `0x4e0ae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4e0ae4` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 58 | `0x4e0ae4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| 59 | `0x4e0ae4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4e0ae8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580dc, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x4e0ae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000183, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e0ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e0ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e0ae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e0ae8` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4e0aee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Integer addition |
| | | | | | |
| 67 | `0x4e0af1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4e0af1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4e0af1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4e0af1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4e0af1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x4e0af2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 73 | `0x4e0af2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e0af2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e0af2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e0af2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x4e0aff` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x4e0aff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4e0aff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4e0b05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x4e0b07` | **CBRANCH** | `` | `(ram, 0x4e0b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4e0b09` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 83 | `0x4e0b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4e0b09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4e0b0e` | **CALL** | `` | `(ram, 0x8580d4, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 86 | `0x4e0b0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e0b0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e0b0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e0b0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x4e0b1a` | **CALL** | `` | `(ram, 0x8580d8, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 91 | `0x4e0b1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e0b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e0b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e0b1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e0b1a` | **COPY** | `(unique, 0x10000173, 4)` | `(const, 0x85f1bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4e0b1c` | **BRANCH** | `` | `(ram, 0x4e0b2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x4e0b24` | **CALL** | `` | `(ram, 0x8580d4, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 98 | `0x4e0b24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e0b24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e0b24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e0b24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e0b24` | **COPY** | `(unique, 0x10000177, 4)` | `(const, 0x85f1bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4e0b2a` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 104 | `0x4e0b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4e0b2a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4e0b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4e0b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4e0b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4e0b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4e0b2d` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 111 | `0x4e0b2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 112 | `0x4e0b2d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x4e0b2d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4e0b31` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 115 | `0x4e0b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4e0b31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4e0b34` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x4e0b37` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 119 | `0x4e0b37` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4e0b3b` | **CALL** | `` | `(ram, 0x8580d8, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| 121 | `0x4e0b3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e0b3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e0b3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e0b3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4e0b42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1f84, 4)` | Direct function call |
| 126 | `0x4e0b42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e0b42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e0b42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e0b42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x4e0b4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x28, 4)` | Direct function call |
| 131 | `0x4e0b4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e0b4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e0b4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e0b4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4e0b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4e0b59` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4e0b61` | **CBRANCH** | `` | `(ram, 0x4e0b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4e0b63` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 139 | `0x4e0b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4e0b63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4e0b66` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x4e0b66` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 143 | `0x4e0b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 144 | `0x4e0b66` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4e0b6a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 146 | `0x4e0b6c` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x4e0b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4e0b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4e0b7b` | **CALL** | `(unique, 0x100001d7, 4)` | `(ram, 0x4dc620, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 150 | `0x4e0b7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e0b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e0b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e0b7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e0b7b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4e0b82` | **BRANCH** | `` | `(ram, 0x4e0b86, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x4e0b84` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x4e0b86` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4e0b86` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4e0b86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4e0b86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x4e0b88` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x4e0b90` | **CALL** | `` | `(ram, 0x4dc2b0, 8)` | Direct function call |
| 163 | `0x4e0b90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e0b90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e0b90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e0b90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x4e0b9d` | **CALL** | `` | `(ram, 0x4dc1c0, 8), (register, 0x0, 4), (const, 0x1f84, 4)` | Direct function call |
| 168 | `0x4e0b9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e0b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e0b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e0b9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x4e0ba2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x4e0ba4` | **CBRANCH** | `` | `(ram, 0x4e0bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4e0ba8` | **CALL** | `` | `(ram, 0x4dc490, 8)` | Direct function call |
| 175 | `0x4e0ba8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e0ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e0ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e0ba8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x4e0bae` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x18, 4)` | Direct function call |
| 180 | `0x4e0bae` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 181 | `0x4e0bae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e0bae` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 183 | `0x4e0bae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e0bae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e0bae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x4e0bbb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4e0bc0` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x4e0bca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x4e0bca` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |