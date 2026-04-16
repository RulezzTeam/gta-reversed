# P-code Listing: `FUN_0066c4e0`

> **Function:** `FUN_0066c4e0` | **Entry:** `0x66c4e0` | **Total ops:** 305

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061bf20` | `0x61bf20` | — | [method.md](../FUN_0061bf20_0x61bf20/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0062f370` | `0x62f370` | — | [method.md](../FUN_0062f370_0x62f370/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0062f360` | `0x62f360` | — | [method.md](../FUN_0062f360_0x62f360/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |
| char | char | — |
| undefined3 | undefined3 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c4e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x66c4e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66c4ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x66c4ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x66c4ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x66c4fb` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 6 | `0x66c4fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x66c4fb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 8 | `0x66c4fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x66c4fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x66c504` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x66c509` | **CBRANCH** | `` | `(ram, 0x66c515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x66c509` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x66c50c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61bf20, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x66c50c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x66c50c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002e3, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x66c50c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x66c50c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x66c50c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x66c50c` | **COPY** | `(unique, 0x100002e3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x66c515` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 21 | `0x66c515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x66c515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x66c515` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x66c515` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002e7, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x66c515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x66c515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x66c515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x66c515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x66c515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x66c519` | **CBRANCH** | `` | `(ram, 0x66c547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x66c51b` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 32 | `0x66c51b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x66c51b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 34 | `0x66c51b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x66c51b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x66c51f` | **CBRANCH** | `` | `(ram, 0x66c530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x66c526` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 38 | `0x66c52b` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 39 | `0x66c52b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x66c52b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x66c52b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x66c52b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x66c52e` | **BRANCH** | `` | `(ram, 0x66c547, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x66c534` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x66c536` | **CBRANCH** | `` | `(ram, 0x66c547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x66c53e` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x66c544` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 48 | `0x66c544` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 49 | `0x66c544` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x66c544` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x66c544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x66c547` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 53 | `0x66c547` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x66c547` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x66c547` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x66c547` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x66c547` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x66c547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x66c54b` | **CBRANCH** | `` | `(ram, 0x66c5b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x66c561` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x4e20, 4), (const, 0x0, 4), ...` | Direct function call |
| 61 | `0x66c561` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x66c561` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x66c561` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x66c561` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x66c561` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x66c56b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x66c573` | **CALL** | `` | `(ram, 0x62f370, 8), (stack, 0x4, 4)` | Direct function call |
| 68 | `0x66c573` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x66c573` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x66c573` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x66c573` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x66c573` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x66c57a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 74 | `0x66c57a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x66c57a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x66c57a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x66c57a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x66c57a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x66c57f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x66c581` | **CBRANCH** | `` | `(ram, 0x66c596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x66c583` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 82 | `0x66c583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x66c583` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x66c589` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x66c589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x66c589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x66c58c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x66c593` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 89 | `0x66c593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x66c593` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x2, 4), (...` | Indirect (virtual/computed) function call |
| 91 | `0x66c593` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x66c593` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x66c593` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x66c593` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x66c593` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x66c593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x66c596` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 98 | `0x66c596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x66c596` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x66c596` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x66c596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x66c596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x66c596` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x66c599` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 105 | `0x66c599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 106 | `0x66c599` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x66c599` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x66c599` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x66c59f` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 110 | `0x66c59f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x66c59f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x66c5a2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 113 | `0x66c5a8` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 114 | `0x66c5a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 115 | `0x66c5a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x66c5a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x66c5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x66c5ab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x66c5b3` | **CALL** | `` | `(ram, 0x62f360, 8)` | Direct function call |
| 120 | `0x66c5b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x66c5b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x66c5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x66c5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x66c5b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x66c5b8` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x66c5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x66c5b8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x66c5b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x66c5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x66c5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x66c5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x66c5b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x66c5bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x66c5bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x66c5c0` | **CBRANCH** | `` | `(ram, 0x66c5c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x66c5c2` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x66c5c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x66c5c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0x66c5c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x66c5c7` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 141 | `0x66c5c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x66c5c7` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 143 | `0x66c5c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x66c5ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x66c5ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x66c5cd` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 147 | `0x66c5cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x66c5cd` | **FLOAT_SUB** | `(unique, 0x1000013f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 149 | `0x66c5cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x66c5d2` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000013f, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x66c5d6` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x66c5d8` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000137, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x66c5ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000097, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x66c5f3` | **CBRANCH** | `` | `(ram, 0x66c66e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x66c5f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x66c5f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x66c5fa` | **CBRANCH** | `` | `(ram, 0x66c5ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x66c5fc` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 159 | `0x66c5fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x66c5ff` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 161 | `0x66c5ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x66c5ff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x66c5ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x66c602` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 165 | `0x66c602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x66c602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x66c605` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 168 | `0x66c605` | **FLOAT_SUB** | `(unique, 0x10000167, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 169 | `0x66c60b` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 170 | `0x66c60b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x66c60b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x66c60e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x66c60e` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 174 | `0x66c60e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x66c611` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 176 | `0x66c611` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x66c611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x66c614` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x66c614` | **FLOAT_SUB** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 180 | `0x66c614` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x66c61d` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000167, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x66c625` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000018b, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x66c62d` | **FLOAT_MULT** | `(unique, 0x10000257, 4)` | `(unique, 0x10000273, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x66c635` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x66c635` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000257, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 186 | `0x66c635` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x66c63a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x66c63a` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0x100001a3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 189 | `0x66c63a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x66c63d` | **FLOAT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000024f, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x66c643` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x66c643` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000017b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 193 | `0x66c643` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x66c646` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x1000023f, 4), (unique, 0x1000020f, 4)` | Floating-point addition |
| | | | | | |
| 195 | `0x66c64c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x66c64c` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(unique, 0x10000257, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 197 | `0x66c64c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x66c651` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x66c651` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001a3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 200 | `0x66c651` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x66c654` | **FLOAT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001f7, 4)` | Floating-point addition |
| | | | | | |
| 202 | `0x66c65a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 203 | `0x66c65a` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x1000017b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x66c65c` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001cb, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x66c660` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(stack, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 206 | `0x66c660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 207 | `0x66c660` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x66c660` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x66c660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x66c666` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 211 | `0x66c666` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 212 | `0x66c666` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x66c666` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x66c666` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x66c66c` | **BRANCH** | `` | `(ram, 0x66c682, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x66c66e` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(stack, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 217 | `0x66c66e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x66c66e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x66c66e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x66c66e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x66c678` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 222 | `0x66c678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 223 | `0x66c678` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x66c678` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x66c678` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x66c682` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 227 | `0x66c682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x66c682` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x66c682` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x66c682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x66c685` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 232 | `0x66c68b` | **CBRANCH** | `` | `(ram, 0x66c6a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 233 | `0x66c68b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x66c68b` | **INT_RIGHT** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 235 | `0x66c690` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 236 | `0x66c697` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x66c6a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 238 | `0x66c6a1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 239 | `0x66c6a1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x66c6a4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xffffffffffffffc7, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 241 | `0x66c6a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x66c6aa` | **CBRANCH** | `` | `(ram, 0x66c703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x66c6ba` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000097, 4)` | Test whether floating-point value is NaN |
| 244 | `0x66c6ba` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000097, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than |
| 245 | `0x66c6ba` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000097, 4), (const, 0x3b23d70b, 4)` | Floating-point equality comparison |
| 246 | `0x66c6ba` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x66c6ba` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 248 | `0x66c6ba` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x66c6ba` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 250 | `0x66c6ba` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 251 | `0x66c6ba` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x66c6ba` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 253 | `0x66c6ba` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 254 | `0x66c6bc` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100002db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x66c6bc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 256 | `0x66c6bc` | **INT_RIGHT** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 257 | `0x66c6c1` | **CBRANCH** | `` | `(ram, 0x66c705, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x66c6c3` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 259 | `0x66c6c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x66c6c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x66c6ca` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 262 | `0x66c6ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 263 | `0x66c6ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x66c6d0` | **FLOAT_SUB** | `(unique, 0x10000283, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x66c6d7` | **CALL** | `(unique, 0x1000035f, 10)` | `(ram, 0x53cb50, 8), (unique, 0x10000283, 4)` | Direct function call |
| 266 | `0x66c6d7` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x66c6d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x66c6d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x66c6d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x66c6d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x66c6d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x66c6d7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x66c6dc` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 274 | `0x66c6e1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 275 | `0x66c6e1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 276 | `0x66c6e1` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 277 | `0x66c6e1` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 278 | `0x66c6e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 279 | `0x66c6e1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 280 | `0x66c6e1` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x66c6e1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 282 | `0x66c6e1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x66c6e1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 284 | `0x66c6e1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 285 | `0x66c6e1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x66c6e1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 287 | `0x66c6e1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 288 | `0x66c6e7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 289 | `0x66c6ec` | **CBRANCH** | `` | `(ram, 0x66c705, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x66c6ef` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 291 | `0x66c6ef` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 292 | `0x66c6ef` | **INT_RIGHT** | `(unique, 0x100002df, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 293 | `0x66c6f6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x66c700` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 295 | `0x66c700` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 296 | `0x66c700` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x66c705` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x66c705` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x66c705` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x66c70a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 301 | `0x66c70d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x66c717` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 303 | `0x66c717` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 304 | `0x66c717` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT2FLOAT** | P-code operation |
| **BOOL_OR** | Boolean OR |