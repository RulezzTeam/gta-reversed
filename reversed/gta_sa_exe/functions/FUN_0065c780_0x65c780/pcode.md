# P-code Listing: `FUN_0065c780`

> **Function:** `FUN_0065c780` | **Entry:** `0x65c780` | **Total ops:** 239

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0065c3c0` | `0x65c3c0` | — | [method.md](../FUN_0065c3c0_0x65c3c0/method.md) | No |
| `FUN_004b2080` | `0x4b2080` | — | [method.md](../FUN_004b2080_0x4b2080/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b2130` | `0x4b2130` | — | [method.md](../FUN_004b2130_0x4b2130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65c786` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x65c788` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x65c78d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x65c78d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x65c78d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x65c79b` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x65c79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x65c79b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x65c79e` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x65c79e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x65c79e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x65c7a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x65c7a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x65c7a5` | **CBRANCH** | `` | `(ram, 0x65c7b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x65c7ab` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x65c7ad` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x65c7b0` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x65c7b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x65c7b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x65c7b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x65c7b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000172, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x65c7b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x65c7b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x65c7b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x65c7b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x65c7b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x65c7b0` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 27 | `0x65c7b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x65c7b3` | **BRANCH** | `` | `(ram, 0x65c8df, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x65c7b8` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x65c7b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x65c7b8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x65c7bb, 4)` | Direct copy/assignment of a value |
| 32 | `0x65c7b8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x65c7b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x65c7b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016e, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x65c7b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x65c7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x65c7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x65c7b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x65c7b8` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 40 | `0x65c7b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x65c7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x65c7c0` | **CBRANCH** | `` | `(ram, 0x65c8df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x65c7c6` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 44 | `0x65c7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x65c7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x65c7c9` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x65c7c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x65c7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x65c7cc` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x65c7cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x65c7cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x65c7cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x65c7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x65c7cf` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 55 | `0x65c7cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x65c7cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x65c7d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x65c7d4` | **CBRANCH** | `` | `(ram, 0x65c8df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x65c7da` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 60 | `0x65c7da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x65c7da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x65c7dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x65c7df` | **CBRANCH** | `` | `(ram, 0x65c7ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x65c7e7` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 65 | `0x65c7e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 66 | `0x65c7e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x65c7e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x65c7e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x65c7ea` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 70 | `0x65c7ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x65c7ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x65c7ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x65c7ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x65c7ee` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 75 | `0x65c7ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x65c7ee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x65c7ee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x65c7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x65c7f2` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 80 | `0x65c7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x65c7f2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 82 | `0x65c7f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x65c7fb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100001a6, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 84 | `0x65c7fb` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x65c803` | **CBRANCH** | `` | `(ram, 0x65c8de, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x65c809` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 87 | `0x65c809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x65c809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x65c80c` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x65c80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x65c80c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x65c80f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x65c811` | **CBRANCH** | `` | `(ram, 0x65c818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x65c813` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 95 | `0x65c813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x65c816` | **BRANCH** | `` | `(ram, 0x65c81b, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x65c818` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x65c818` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x65c81b` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x65c81b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x65c81b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x65c81b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x65c81e` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 104 | `0x65c81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x65c821` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 106 | `0x65c821` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x65c823` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x65c823` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x65c823` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x65c826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x65c826` | **FLOAT_SUB** | `(unique, 0x100000fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 112 | `0x65c826` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x65c829` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 114 | `0x65c829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x65c829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x65c82c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x65c82c` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 118 | `0x65c82c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x65c82f` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 120 | `0x65c82f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x65c82f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x65c834` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d5, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x65c838` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000fd, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x65c83a` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x65c83e` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000059, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x65c840` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x100000bd, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x65c844` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x65c846` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008d, 4), (unique, 0x10000081, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x65c855` | **CBRANCH** | `` | `(ram, 0x65c8de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x65c85b` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 131 | `0x65c85b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x65c85b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x65c85e` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 134 | `0x65c85e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 135 | `0x65c85e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x65c85e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x65c85e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x65c861` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 139 | `0x65c861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x65c861` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x65c861` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x65c861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x65c864` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 144 | `0x65c864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 145 | `0x65c864` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x65c864` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x65c864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x65c868` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 149 | `0x65c868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x65c868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x65c86b` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x65c86b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x65c86b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x65c86e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x65c870` | **CBRANCH** | `` | `(ram, 0x65c877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x65c872` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 157 | `0x65c872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x65c875` | **BRANCH** | `` | `(ram, 0x65c87a, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x65c877` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 160 | `0x65c877` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x65c87a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x65c87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x65c87f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 164 | `0x65c87f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x65c87f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x65c881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x65c881` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x65c884` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x65c884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 170 | `0x65c884` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x65c884` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x65c884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x65c887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x65c887` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x65c88a` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 176 | `0x65c88a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 177 | `0x65c88a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x65c88a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x65c88a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x65c88f` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 181 | `0x65c88f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x65c88f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x65c893` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 184 | `0x65c893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x65c893` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x65c898` | **CALL** | `` | `(ram, 0x65c3c0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 187 | `0x65c898` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x65c898` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x65c898` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x65c898` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x65c898` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x65c898` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x65c89d` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 194 | `0x65c89d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x65c89d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x65c8a2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 197 | `0x65c8a2` | **CBRANCH** | `` | `(ram, 0x65c8de, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x65c8ad` | **CALL** | `` | `(ram, 0x4b2080, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 199 | `0x65c8ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x65c8ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x65c8ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x65c8ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x65c8ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x65c8ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x65c8b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x65c8b6` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x65c8c1` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 208 | `0x65c8c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x65c8c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x65c8c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x65c8c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x65c8c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x65c8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x65c8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x65c8c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x65c8c8` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffc0, 4), (stac...` | Direct function call |
| 217 | `0x65c8c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x65c8c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x65c8c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x65c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x65c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x65c8c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x65c8d9` | **CALL** | `` | `(ram, 0x4b2130, 8)` | Direct function call |
| 224 | `0x65c8d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x65c8d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x65c8d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x65c8d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x65c8d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x65c8d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x65c8df` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x65c8df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x65c8df` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 233 | `0x65c8df` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x65c8df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x65c8e7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x65c8f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 237 | `0x65c8f1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 238 | `0x65c8f1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |