_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004eac30`

> **Function:** `FUN_004eac30` | **Entry:** `0x4eac30` | **Total ops:** 870

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004020d0` | `0x4ea670` | — | [method.md](../thunk_FUN_004020d0_0x4ea670/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004f3250` | `0x4f3250` | — | [method.md](../FUN_004f3250_0x4f3250/method.md) | No |
| `FUN_004e96c0` | `0x4e96c0` | — | [method.md](../FUN_004e96c0_0x4e96c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eac30` | **COPY** | `(unique, 0x10000351, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4eac39` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4eac39` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4eac3e` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x4eac44` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 5 | `0x4eac44` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 6 | `0x4eac44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x4eac44` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4eac4b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x4eac4e` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4eac53` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4eac5f` | **CBRANCH** | `` | `(ram, 0x4eacb0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4eac61` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 13 | `0x4eac61` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 14 | `0x4eac61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x4eac61` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4eac68` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x4eac6a` | **CBRANCH** | `` | `(ram, 0x4eacb0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4eac6c` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(ram, 0xb70154, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x4eac73` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x4eac76` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer subtraction |
| 21 | `0x4eac76` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x4eac78` | **CBRANCH** | `` | `(ram, 0x4eac93, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4eac80` | **INT_ADD** | `(register, 0x8, 1)` | `(ram, 0xb70155, 1), (const, 0xff, 1)` | Integer addition |
| 24 | `0x4eac80` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0x4eac82` | **CBRANCH** | `` | `(ram, 0x4eac87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4eac84` | **INT_ADD** | `(register, 0x8, 1)` | `(ram, 0xb70155, 1), (const, 0xb, 1)` | Integer addition |
| | | | | | |
| 27 | `0x4eac87` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4eac87` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4eac8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4eac8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4eac8a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000036d, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4eac8a` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0x8ccf24, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4eac8a` | **CAST** | `(unique, 0x1000036d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4eac91` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 35 | `0x4eac93` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x4eac93` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x4eac99` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x4eac9c` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x4eac9e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x4eaca5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x4eacaa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x5, 4), (unique, 0x1000036e, 4)` | Signed integer less-than (<) |
| 42 | `0x4eacaa` | **CBRANCH** | `` | `(ram, 0x4eb14b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4eacaa` | **CAST** | `(unique, 0x1000036e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4eacb6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 45 | `0x4eacb6` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 46 | `0x4eacb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 47 | `0x4eacb6` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 48 | `0x4eacb6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4eacc3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x1b59, 4)` | Signed integer less-than (<) |
| 50 | `0x4eacc3` | **CBRANCH** | `` | `(ram, 0x4eacca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4eacc5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1b58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4eacca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4eacce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4eacd4` | **CBRANCH** | `` | `(ram, 0x4eace6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4eacd4` | **COPY** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4eacd6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 57 | `0x4eacd6` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 58 | `0x4eacd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 59 | `0x4eacd6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4eacdd` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x4eace0` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 62 | `0x4eace0` | **CBRANCH** | `` | `(ram, 0x4eace6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4eace0` | **COPY** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4eace2` | **COPY** | `(unique, 0x1000035d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x4eace6` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 66 | `0x4eace6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000359, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4eace6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4eacec` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(register, 0x4, 4), (const, 0xbb, 4)` | Integer addition |
| 69 | `0x4eacec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4eacf6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4eacfe` | **COPY** | `(unique, 0x10000361, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4ead00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4ead00` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4ead00` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4ead00` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4ead00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4ead00` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4ead00` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000361, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4ead00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4ead04` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 81 | `0x4ead04` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4ead04` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4ead04` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4ead04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4ead04` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4ead0a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x4ead15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4ead15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 89 | `0x4ead15` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4ead15` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4ead15` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4ead15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4ead15` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x4ead19` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xff, 1)` | Store value to memory address |
| 95 | `0x4ead19` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4ead19` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ead19` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4ead19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4ead19` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x4ead1c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x4ead1d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 102 | `0x4ead1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4ead22` | **CBRANCH** | `` | `(ram, 0x4ead00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4ead24` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 105 | `0x4ead24` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 106 | `0x4ead24` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4ead2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4ead31` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4ead31` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4ead31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x4ead39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 112 | `0x4ead39` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 113 | `0x4ead46` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 114 | `0x4ead46` | **CBRANCH** | `` | `(ram, 0x4ead96, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4ead4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x4ead4d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x4ead57` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 118 | `0x4ead57` | **CBRANCH** | `` | `(ram, 0x4ead31, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4ead5d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x1b58, 4)` | Integer addition |
| | | | | | |
| 120 | `0x4ead65` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (unique, 0x6800, 4)` | Signed integer less-than-or-equal (<=) |
| 121 | `0x4ead65` | **CBRANCH** | `` | `(ram, 0x4eaffa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4ead6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x4ead71` | **CBRANCH** | `` | `(ram, 0x4eafc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4ead79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x4ead80` | **CALL** | `` | `(ram, 0x4ea670, 8), (const, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 126 | `0x4ead80` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ead80` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ead80` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4ead80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ead80` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4ead80` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4ead80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4ead80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4ead80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4ead86` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4ead88` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x4ead8d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4ead91` | **BRANCH** | `` | `(ram, 0x4eafce, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x4ead96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x4ead98` | **CBRANCH** | `` | `(ram, 0x4eadaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4ead9e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x14, 4), (const, 0x114, 4)` | Integer addition |
| 142 | `0x4ead9e` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 143 | `0x4ead9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 144 | `0x4ead9e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4eada5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 146 | `0x4eada7` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 147 | `0x4eada7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 148 | `0x4eada7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4eada7` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4eada7` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4eada7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4eada7` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4eada7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4eadad` | **BRANCH** | `` | `(ram, 0x4eadc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x4eadb1` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x4eadb4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 157 | `0x4eadb6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 158 | `0x4eadb6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 159 | `0x4eadb6` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 160 | `0x4eadb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 161 | `0x4eadb6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4eadbd` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 163 | `0x4eadbf` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 164 | `0x4eadc3` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 165 | `0x4eadc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 166 | `0x4eadc3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4eadc3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4eadc3` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4eadc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4eadc3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4eadc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4eadc9` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4eadc9` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4eadc9` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4eadc9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4eadc9` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x4eadcd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 178 | `0x4eadcf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x124, 4)` | Integer addition |
| 179 | `0x4eadcf` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 180 | `0x4eadcf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 181 | `0x4eadcf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4eadda` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x124, 4)` | Integer addition |
| 183 | `0x4eadda` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 184 | `0x4eadda` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4eade7` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 186 | `0x4eadee` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x4eadf1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 188 | `0x4eadf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x4eadf6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 190 | `0x4eadf6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 191 | `0x4eadf6` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 192 | `0x4eadf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 193 | `0x4eadf6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4eadfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 195 | `0x4eadfd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4eadfd` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4eadfd` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4eadfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4eadfd` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x4eadff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x4eae01` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 202 | `0x4eae01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 203 | `0x4eae01` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4eae01` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4eae01` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4eae01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4eae01` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4eae01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4eae07` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x4eae0f` | **CBRANCH** | `` | `(ram, 0x4eae2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x4eae13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x4eae1a` | **CALL** | `` | `(ram, 0x4ea670, 8), (const, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 213 | `0x4eae1a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4eae1a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4eae1a` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4eae1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4eae1a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4eae1a` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4eae1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4eae1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4eae1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x4eae22` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x4eae28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 224 | `0x4eae28` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 225 | `0x4eae28` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 226 | `0x4eae28` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 227 | `0x4eae28` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 228 | `0x4eae28` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4eae2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x4eae33` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 231 | `0x4eae33` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4eae33` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4eae33` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4eae33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4eae33` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4eae33` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4eae33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4eae33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4eae33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x4eae3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x4eae41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 242 | `0x4eae41` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 243 | `0x4eae41` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 244 | `0x4eae41` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 245 | `0x4eae41` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 246 | `0x4eae41` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x4eae44` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 248 | `0x4eae47` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 249 | `0x4eae49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x4eae4b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 251 | `0x4eae4b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 252 | `0x4eae4b` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 253 | `0x4eae4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 254 | `0x4eae4b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4eae52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 256 | `0x4eae52` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4eae52` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4eae52` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4eae52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4eae52` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x4eae54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x4eae56` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 263 | `0x4eae56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 264 | `0x4eae56` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4eae56` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4eae56` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4eae56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4eae56` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4eae56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4eae5c` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x4eae61` | **CBRANCH** | `` | `(ram, 0x4eae80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x4eae66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x4eae6f` | **CALL** | `` | `(ram, 0x4ea670, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 274 | `0x4eae6f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4eae6f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4eae6f` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4eae6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4eae6f` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4eae6f` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4eae6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4eae6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4eae6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x4eae77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x4eae7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 285 | `0x4eae7d` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 286 | `0x4eae7d` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 287 | `0x4eae7d` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 288 | `0x4eae7d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 289 | `0x4eae7d` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4eae85` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 291 | `0x4eae85` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4eae85` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4eae85` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4eae85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4eae85` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4eae85` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4eae85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4eae85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4eae85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x4eae8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x4eae8f` | **CBRANCH** | `` | `(ram, 0x4eaea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x4eae94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x4eae9c` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 304 | `0x4eae9c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4eae9c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4eae9c` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4eae9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4eae9c` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4eae9c` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4eae9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4eae9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4eae9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x4eaea1` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4eaea1` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4eaea1` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4eaea1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4eaea1` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4eaea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4eaea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4eaea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4eaea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x4eaea4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x4eaeac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 324 | `0x4eaeac` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4eaeac` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4eaeac` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4eaeac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4eaeac` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4eaeac` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4eaeac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4eaeac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4eaeac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x4eaeb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x4eaeb3` | **CBRANCH** | `` | `(ram, 0x4eb13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4eaebc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x4eaec4` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 337 | `0x4eaec4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4eaec4` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4eaec4` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4eaec4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4eaec4` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4eaec4` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4eaec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4eaec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4eaec4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x4eaecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x4eaed2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x4eaed2` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 349 | `0x4eaed2` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 350 | `0x4eaed2` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 351 | `0x4eaed2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 352 | `0x4eaed2` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x4eaed7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 354 | `0x4eaeda` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 355 | `0x4eaedd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 356 | `0x4eaedf` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4eaee1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 358 | `0x4eaee3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 359 | `0x4eaee3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 360 | `0x4eaee3` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 361 | `0x4eaee3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4eaeea` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x124, 4)` | Integer addition |
| 363 | `0x4eaeea` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 364 | `0x4eaef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 365 | `0x4eaef1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4eaef1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7d00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4eaef1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4eaef1` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4eaef1` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4eaef1` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4eaef1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4eaef1` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x4eaef3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 374 | `0x4eaef3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4eaef3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4eaef3` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4eaef3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4eaef3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x4eaef5` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x8, 4), (unique, 0x7d00, 4)` | Integer addition |
| 380 | `0x4eaef5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 381 | `0x4eaef5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4eaef8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 383 | `0x4eaef8` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 384 | `0x4eaef8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 385 | `0x4eaef8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4eaef8` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4eaef8` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4eaef8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4eaef8` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4eaef8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x4eaeff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 392 | `0x4eaf00` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x4eaf03` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x4eaf09` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 395 | `0x4eaf09` | **CBRANCH** | `` | `(ram, 0x4eaef1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4eaf0e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x4eaf14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x4eaf14` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 399 | `0x4eaf14` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 400 | `0x4eaf14` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 401 | `0x4eaf14` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 402 | `0x4eaf14` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x4eaf19` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 404 | `0x4eaf1c` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 405 | `0x4eaf1f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 406 | `0x4eaf21` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x4eaf23` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 408 | `0x4eaf27` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 409 | `0x4eaf27` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 410 | `0x4eaf27` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 411 | `0x4eaf27` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4eaf2e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x124, 4)` | Integer addition |
| 413 | `0x4eaf2e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 414 | `0x4eaf35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 415 | `0x4eaf35` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4eaf35` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7d00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4eaf35` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4eaf35` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4eaf35` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4eaf35` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4eaf35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4eaf35` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x4eaf37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 424 | `0x4eaf37` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4eaf37` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4eaf37` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4eaf37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4eaf37` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x4eaf3a` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | Integer addition |
| 430 | `0x4eaf3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 431 | `0x4eaf3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x4eaf3d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 433 | `0x4eaf3d` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 434 | `0x4eaf3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 435 | `0x4eaf3d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4eaf3d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4eaf3d` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4eaf3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4eaf3d` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4eaf3d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x4eaf44` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 442 | `0x4eaf45` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x4eaf48` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x4eaf4e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 445 | `0x4eaf4e` | **CBRANCH** | `` | `(ram, 0x4eaf35, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x4eaf50` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 447 | `0x4eaf50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 448 | `0x4eaf50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 449 | `0x4eaf50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x4eaf57` | **CBRANCH** | `` | `(ram, 0x4eb13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x4eaf62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 452 | `0x4eaf62` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4eaf62` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4eaf62` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4eaf62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4eaf62` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4eaf62` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4eaf62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4eaf62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4eaf62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x4eaf67` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 462 | `0x4eaf67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 463 | `0x4eaf67` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4eaf67` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4eaf67` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4eaf67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4eaf67` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4eaf67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x4eaf6a` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Integer addition |
| 470 | `0x4eaf6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 471 | `0x4eaf6a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4eaf6a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4eaf6a` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4eaf6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4eaf6a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4eaf6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x4eaf6e` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 478 | `0x4eaf6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x4eaf6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x4eaf71` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 481 | `0x4eaf71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 482 | `0x4eaf71` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4eaf71` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4eaf71` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4eaf71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4eaf71` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4eaf71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x4eaf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x4eaf7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 490 | `0x4eaf7d` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 491 | `0x4eaf7d` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 492 | `0x4eaf7d` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 493 | `0x4eaf7d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 494 | `0x4eaf7d` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x4eaf82` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 496 | `0x4eaf85` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 497 | `0x4eaf88` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 498 | `0x4eaf8a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x4eaf8c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 500 | `0x4eaf8e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 501 | `0x4eaf8e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 502 | `0x4eaf8e` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 503 | `0x4eaf8e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x4eaf95` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x124, 4)` | Integer addition |
| 505 | `0x4eaf95` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 506 | `0x4eafa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 507 | `0x4eafa0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4eafa0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7d00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4eafa0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4eafa0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4eafa0` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4eafa0` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4eafa0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4eafa0` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x4eafa2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 516 | `0x4eafa2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4eafa2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4eafa2` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4eafa2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4eafa2` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x4eafa4` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x8, 4), (unique, 0x7d00, 4)` | Integer addition |
| 522 | `0x4eafa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 523 | `0x4eafa4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x4eafa7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 525 | `0x4eafa7` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 526 | `0x4eafa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 527 | `0x4eafa7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4eafa7` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4eafa7` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4eafa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4eafa7` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4eafa7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4eafae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 534 | `0x4eafaf` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x4eafb2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x4eafb8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 537 | `0x4eafb8` | **CBRANCH** | `` | `(ram, 0x4eafa0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x4eafbd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x4eafc3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 540 | `0x4eafc3` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 541 | `0x4eafc3` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 542 | `0x4eafc3` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 543 | `0x4eafc3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 544 | `0x4eafc3` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x4eafc6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x4eafce` | **CALL** | `` | `(ram, 0x4ea670, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 547 | `0x4eafce` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4eafce` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4eafce` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4eafce` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4eafce` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4eafce` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4eafce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4eafce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x4eafce` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4eafce` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x4eafce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000351, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x4eafce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x4eafce` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4eafce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x4eafce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4eafce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x4eafce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4eafce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x4eafce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4eafce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 567 | `0x4eafd3` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 568 | `0x4eafdd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1387, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 569 | `0x4eafdd` | **CBRANCH** | `` | `(ram, 0x4eb139, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x4eafe9` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 571 | `0x4eafe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1388, 4)` | Store value to memory address |
| 572 | `0x4eafe9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4eafe9` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4eafe9` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4eafe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4eafe9` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4eafe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x4eaff1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x4eaff7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 580 | `0x4eaff7` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 581 | `0x4eaff7` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 582 | `0x4eaff7` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 583 | `0x4eaff7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 584 | `0x4eaff7` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x4eaffa` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x25d78, 4)` | Integer addition |
| | | | | | |
| 586 | `0x4eb002` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (unique, 0x6800, 4)` | Signed integer less-than-or-equal (<=) |
| 587 | `0x4eb002` | **CBRANCH** | `` | `(ram, 0x4eb030, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x4eb007` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 589 | `0x4eb00f` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 590 | `0x4eb00f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4eb00f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4eb00f` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4eb00f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4eb00f` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4eb00f` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4eb00f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4eb00f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4eb00f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x4eb014` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 600 | `0x4eb018` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffec78, 4)` | Integer addition |
| | | | | | |
| 601 | `0x4eb01f` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 602 | `0x4eb01f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 603 | `0x4eb01f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4eb01f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4eb01f` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4eb01f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4eb01f` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4eb01f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x4eb027` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x4eb02d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 611 | `0x4eb02d` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 612 | `0x4eb02d` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 613 | `0x4eb02d` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 614 | `0x4eb02d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 615 | `0x4eb02d` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x4eb030` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x27100, 4)` | Integer addition |
| | | | | | |
| 617 | `0x4eb037` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 618 | `0x4eb037` | **CBRANCH** | `` | `(ram, 0x4eb14b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x4eb03d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 620 | `0x4eb043` | **CBRANCH** | `` | `(ram, 0x4eb084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x4eb047` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 622 | `0x4eb04e` | **CALL** | `` | `(ram, 0x4ea670, 8), (const, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 623 | `0x4eb04e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4eb04e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4eb04e` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4eb04e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4eb04e` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4eb04e` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4eb04e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4eb04e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4eb04e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x4eb058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 633 | `0x4eb05a` | **CBRANCH** | `` | `(ram, 0x4eb12f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x4eb065` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3e2e147b, 4)` | Direct function call |
| 635 | `0x4eb065` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4eb065` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4eb065` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4eb065` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4eb065` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4eb065` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4eb065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4eb065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4eb065` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x4eb06d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 645 | `0x4eb06f` | **CBRANCH** | `` | `(ram, 0x4eb12f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x4eb076` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x4eb07d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x4eb07f` | **BRANCH** | `` | `(ram, 0x4eb128, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x4eb086` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 650 | `0x4eb08c` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 651 | `0x4eb08c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4eb08c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4eb08c` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4eb08c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4eb08c` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4eb08c` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4eb08c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4eb08c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4eb08c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x4eb091` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe3, 1)` | Sign-extend integer to a larger bit-width |
| 661 | `0x4eb091` | **SUBPIECE** | `(stack, 0xffffffffffffffe3, 1)` | `(unique, 0x1000034d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 662 | `0x4eb091` | **INT_RIGHT** | `(unique, 0x1000034d, 4)` | `(unique, 0x100003ee, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 663 | `0x4eb091` | **CAST** | `(unique, 0x100003ee, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x4eb098` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Integer addition |
| 665 | `0x4eb098` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 666 | `0x4eb098` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 667 | `0x4eb098` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x4eb0a3` | **CALL** | `` | `(ram, 0x4e96c0, 8), (unique, 0x10000351, 4), (unique, 0x1...` | Direct function call |
| 669 | `0x4eb0a3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4eb0a3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4eb0a3` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4eb0a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4eb0a3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4eb0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4eb0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4eb0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4eb0a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x4eb0a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x4eb0aa` | **CBRANCH** | `` | `(ram, 0x4eb0b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x4eb0ad` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x4eb0b4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x4eb0b6` | **BRANCH** | `` | `(ram, 0x4eb128, 1)` | Unconditional jump to target address |
| | | | | | |
| 683 | `0x4eb0bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 684 | `0x4eb0bd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4eb0bd` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4eb0bd` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4eb0bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4eb0bd` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4eb0bd` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4eb0bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4eb0bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4eb0bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x4eb0c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 694 | `0x4eb0cc` | **CBRANCH** | `` | `(ram, 0x4eb0ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x4eb0ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 696 | `0x4eb0ce` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4eb0ce` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4eb0ce` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4eb0ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4eb0ce` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4eb0ce` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4eb0ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4eb0ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4eb0ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x4eb0d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 706 | `0x4eb0d8` | **CBRANCH** | `` | `(ram, 0x4eb0ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x4eb0dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x4eb0e5` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 709 | `0x4eb0e5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4eb0e5` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4eb0e5` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4eb0e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4eb0e5` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4eb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4eb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4eb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4eb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x4eb0ea` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4eb0ea` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4eb0ea` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4eb0ea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4eb0ea` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4eb0ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4eb0ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4eb0ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4eb0ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x4eb0eb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x4eb0ed` | **BRANCH** | `` | `(ram, 0x4eb122, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_2.md)