# P-code Listing: `FUN_005eee30`

> **Function:** `FUN_005eee30` | **Entry:** `0x5eee30` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ee200` | `0x5ee200` | — | [method.md](../FUN_005ee200_0x5ee200/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0066b640` | `0x66b640` | — | [method.md](../FUN_0066b640_0x66b640/method.md) | No |
| `FUN_005eeca0` | `0x5eeca0` | — | [method.md](../FUN_005eeca0_0x5eeca0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eee36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5eee38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83dcab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5eee3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5eee3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5eee4b` | **LOAD** | `(unique, 0x10000121, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5eee4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5eee4b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5eee4e` | **LOAD** | `(unique, 0x1000011d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5eee4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5eee4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5eee51` | **INT_NOTEQUAL** | `(unique, 0x10000111, 1)` | `(unique, 0x1000010d, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5eee54` | **CBRANCH** | `` | `(ram, 0x5eee6b, 1), (unique, 0x10000111, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5eee54` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5eee60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4)` | Load value from memory address |
| 14 | `0x5eee60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5eee62` | **CBRANCH** | `` | `(ram, 0x5eee76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5eee64` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5eee6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5eee6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5eee6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5eee70` | **CBRANCH** | `` | `(ram, 0x5eeea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5eee72` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5eee74` | **BRANCH** | `` | `(ram, 0x5eeeaf, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x5eee76` | **LOAD** | `(unique, 0x1000012d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5eee76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5eee76` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5eee79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5eee7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5eee7e` | **CBRANCH** | `` | `(ram, 0x5eee8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5eee80` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | Integer subtraction |
| 30 | `0x5eee80` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| 31 | `0x5eee80` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5eee82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x5eee82` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5eee84` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (unique, 0x10000139, 4)` | Integer addition |
| 35 | `0x5eee84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x5eee84` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 37 | `0x5eee84` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5eee87` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5eee8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5eee8c` | **CBRANCH** | `` | `(ram, 0x5eee82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5eee8e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5eee8e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 43 | `0x5eee8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 44 | `0x5eee8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5eee92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x5eee92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5eee98` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5eeea4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x5eeea4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 50 | `0x5eeea4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 51 | `0x5eeea4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x5eeea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5eeea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5eeeaa` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x5eeeac` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 56 | `0x5eeeaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5eeeaf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5eeeaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5eeeb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x5eeeb7` | **CBRANCH** | `` | `(ram, 0x5eeebd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5eeeb9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5eeebb` | **BRANCH** | `` | `(ram, 0x5eeec5, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5eeebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5eeebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5eeec0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x5eeec2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 67 | `0x5eeec5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| 68 | `0x5eeec5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5eeec7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5eeec7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5eeeca` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x5eeeca` | **CBRANCH** | `` | `(ram, 0x5eee92, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5eeecc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5eeed1` | **CALL** | `` | `(ram, 0x5ee200, 8), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x5eeed1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000115, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5eeed1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5eeed1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5eeed1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5eeed1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5eeed1` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5eeed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5eeed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5eeed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x5eeedb` | **CBRANCH** | `` | `(ram, 0x5eeee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5eeedd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5eeedf` | **BRANCH** | `` | `(ram, 0x5eeee9, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x5eeee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5eeee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5eeee4` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x5eeee6` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 91 | `0x5eeee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 92 | `0x5eeee9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x5eeeeb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x5eeef3` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 95 | `0x5eeef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5eeef3` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x1c, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 97 | `0x5eeef3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5eeef3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5eeef3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7600, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5eeef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5eeef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5eeef3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5eeef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5eeef6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x5eeef8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5eef00` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x5eef00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5eef00` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x1c, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 109 | `0x5eef00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5eef00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5eef00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000119, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5eef00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5eef00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5eef00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5eef00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5eef00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5eef00` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 118 | `0x5eef00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5eef03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x5eef03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5eef0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4), (stack, 0xfffffffff...` | Direct function call |
| 122 | `0x5eef0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5eef0c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5eef0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5eef0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5eef0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5eef0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5eef0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x5eef18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x5eef1a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5eef22` | **CBRANCH** | `` | `(ram, 0x5eef45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5eef24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x5eef24` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5eef36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x5eef3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66b640, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 136 | `0x5eef3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5eef3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5eef3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5eef3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5eef3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5eef3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x5eef43` | **BRANCH** | `` | `(ram, 0x5eef47, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5eef45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5eef47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5eef47` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5eef47` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5eef47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5eef47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5eef47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x5eef4f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5eef57` | **CALL** | `` | `(ram, 0x5eeca0, 8), (stack, 0xfffffffffffffff4, 4), (regi...` | Direct function call |
| 152 | `0x5eef57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5eef57` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5eef57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5eef57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5eef57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5eef57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x5eef61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5eef63` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5eef6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x5eef6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |