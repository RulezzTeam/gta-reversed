# P-code Listing: `FUN_007abbbc`

> **Function:** `FUN_007abbbc` | **Entry:** `0x7abbbc` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_isalpha` | `0x8226d6` | — | [method.md](../isalpha_0x8226d6/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| uint | uint | — |
| long | long | — |
| bool | bool | — |
| char[32] | char[32 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7abbc4` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x7abbc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7abbc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7abbc8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7abbca` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7abbd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x46580000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7abbd9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7abbdc` | **CBRANCH** | `` | `(ram, 0x7abbfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7abbe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7abbe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x7abbe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7abbe5` | **CBRANCH** | `` | `(ram, 0x7abbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7abbe7` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 13 | `0x7abbe7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7abbec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7abbee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 16 | `0x7abbee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7abbf1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x7abbf1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x7abbf1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x7abbfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7abbfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7abbfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7abc02` | **CBRANCH** | `` | `(ram, 0x7abc0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7abc0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7abc0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7abc11` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x7abc11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7abc11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7abc14` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7abc18` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 31 | `0x7abc18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7abc18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000199, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7abc18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7abc18` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7abc20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7abc24` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x7abc27` | **CBRANCH** | `` | `(ram, 0x7abc4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7abc29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 39 | `0x7abc29` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7abc29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7abc29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7abc29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x7abc2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 44 | `0x7abc2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7abc2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7abc32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x7abc35` | **CBRANCH** | `` | `(ram, 0x7abc3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7abc37` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7abc38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x7abc38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x7abc3b` | **CBRANCH** | `` | `(ram, 0x7abc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7abc3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 53 | `0x7abc3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x7abc3d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7abc40` | **CBRANCH** | `` | `(ram, 0x7abc54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7abc43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 57 | `0x7abc43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7abc43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x7abc4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x7abc4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x7abc4b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7abc4b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7abc4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7abc4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7abc4e` | **CBRANCH** | `` | `(ram, 0x7abc54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7abc50` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7abc53` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7abc54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x7abc54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7abc54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7abc54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7abc54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7abc56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7abc58` | **CBRANCH** | `` | `(ram, 0x7abc79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7abc5a` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x7abc5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7abc5a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7abc5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7abc5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7abc5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 83 | `0x7abc5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7abc5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x7abc63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x7abc66` | **CBRANCH** | `` | `(ram, 0x7abc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7abc68` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7abc69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x7abc6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x7abc6d` | **CBRANCH** | `` | `(ram, 0x7abc5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7abc6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x7abc6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x7abc6f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x7abc72` | **CBRANCH** | `` | `(ram, 0x7abc79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7abc74` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7abc77` | **BRANCH** | `` | `(ram, 0x7abc81, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x7abc79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7abc79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7abc79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7abc79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7abc7c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001a9, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x7abc7c` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7abc7f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7abc81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7abc81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7abc81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x7abc84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x7abc86` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 109 | `0x7abc86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7abc86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7abc89` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x7abc89` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 113 | `0x7abc89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 114 | `0x7abc89` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7abc8c` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 116 | `0x7abc8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7abc8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7abc8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x7abc8f` | **INT_AND** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7abc91` | **CBRANCH** | `` | `(ram, 0x7abcf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7abc93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x7abc93` | **INT_AND** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x7abc96` | **CBRANCH** | `` | `(ram, 0x7abcf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x7abc98` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x7abca1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 126 | `0x7abca1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7abca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7abca1` | **COPY** | `(unique, 0x10000157, 4)` | `(const, 0x879e74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7abca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x7abcaa` | **CBRANCH** | `` | `(ram, 0x7abcbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7abcac` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7abcb3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x7abcb3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7abcb3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7abcb9` | **BRANCH** | `` | `(ram, 0x7abcdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x7abcbb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x7abcc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 138 | `0x7abcc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7abcc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7abcc4` | **COPY** | `(unique, 0x10000153, 4)` | `(const, 0x879e50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7abcc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x7abccd` | **CBRANCH** | `` | `(ram, 0x7abcd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7abccf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7abcd6` | **BRANCH** | `` | `(ram, 0x7abcb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x7abcd8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7abcde` | **COPY** | `(unique, 0x10000141, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7abcdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7abcdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7abcdf` | **MULTIEQUAL** | `(unique, 0x10000135, 1)` | `(register, 0x200, 1), (unique, 0x10000141, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x7abce1` | **CBRANCH** | `` | `(ram, 0x7abd46, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7abce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7abce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x7abce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7abce7` | **CBRANCH** | `` | `(ram, 0x7abd46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7abcea` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x7abcee` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x88149c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7abcf3` | **BRANCH** | `` | `(ram, 0x7abd33, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x7abcf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x7abcf5` | **INT_AND** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x7abcf7` | **CBRANCH** | `` | `(ram, 0x7abd4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7abcf9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x7abd02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 163 | `0x7abd02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7abd02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7abd02` | **COPY** | `(unique, 0x1000014f, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7abd07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x7abd0e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x7abd1f` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000146, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x7abd1f` | **BOOL_OR** | `(unique, 0x10000139, 1)` | `(register, 0x206, 1), (register, 0x200, 1)` | Boolean OR |
| 170 | `0x7abd1f` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 171 | `0x7abd21` | **CBRANCH** | `` | `(ram, 0x7abd46, 1), (unique, 0x10000149, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7abd21` | **BOOL_OR** | `(unique, 0x10000149, 1)` | `(register, 0x206, 1), (register, 0x200, 1)` | Boolean OR |
| | | | | | |
| 173 | `0x7abd23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7abd23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x7abd23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7abd27` | **CBRANCH** | `` | `(ram, 0x7abd46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7abd2e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x881b84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7abd33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7abd33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7abd33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7abd33` | **MULTIEQUAL** | `(unique, 0x10000137, 1)` | `(unique, 0x10000135, 1), (unique, 0x10000139, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x7abd38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7abd38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7abd3e` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 185 | `0x7abd3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x7abd46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7abd46` | **MULTIEQUAL** | `(unique, 0x10000136, 1)` | `(unique, 0x10000135, 1), (unique, 0x10000135, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x7abd49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x7abd4b` | **CBRANCH** | `` | `(ram, 0x7abd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7abd4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7abd52` | **COPY** | `(unique, 0x10000140, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7abd53` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7abd53` | **MULTIEQUAL** | `(unique, 0x1000013d, 1)` | `(unique, 0x10000136, 1), (unique, 0x10000140, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x7abd59` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xffff, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 195 | `0x7abd59` | **CBRANCH** | `` | `(ram, 0x7abd5e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7abd5d` | **COPY** | `(unique, 0x1000013f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7abd5e` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| 198 | `0x7abd5e` | **MULTIEQUAL** | `(unique, 0x1000013e, 1)` | `(unique, 0x1000013d, 1), (unique, 0x1000013f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7abd64` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x7abd69` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 201 | `0x7abd6c` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 202 | `0x7abd72` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x1000013e, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x7abd72` | **INT_2COMP** | `(unique, 0x1000012a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 204 | `0x7abd74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 205 | `0x7abd74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7abd77` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4), (const, 0x80004005, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x7abd7e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x7abd7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x7abd7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7abd80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 211 | `0x7abd80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 212 | `0x7abd80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BOOL_OR** | Boolean OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |