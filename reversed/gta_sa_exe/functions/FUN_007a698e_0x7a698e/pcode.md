# P-code Listing: `FUN_007a698e`

> **Function:** `FUN_007a698e` | **Entry:** `0x7a698e` | **Total ops:** 395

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
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| long | long | — |
| uint | uint | — |
| bool | bool | — |
| undefined1 | undefined1 | — |
| char[31] | char[31 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a6997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7a6997` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7a699f` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 3 | `0x7a699f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7a699f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7a69a2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7a69a5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7a69ab` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7a69ad` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7a69b0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7a69b3` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 11 | `0x7a69b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7a69b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7a69b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a69b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7a69b8` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7a69bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7a69c3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7a69c6` | **CBRANCH** | `` | `(ram, 0x7a69ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7a69c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 20 | `0x7a69c8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x7a69c8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7a69c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a69c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7a69c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7a69c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7a69cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 27 | `0x7a69cc` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a69cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7a69cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7a69cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7a69d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7a69d4` | **CBRANCH** | `` | `(ram, 0x7a69dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7a69d6` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7a69d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 35 | `0x7a69d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7a69da` | **CBRANCH** | `` | `(ram, 0x7a69c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7a69dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 38 | `0x7a69dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x7a69dc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x7a69df` | **CBRANCH** | `` | `(ram, 0x7a69f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7a69e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0xc, 4)` | Direct function call |
| 42 | `0x7a69e2` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7a69e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a69e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7a69e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7a69ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 47 | `0x7a69ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x7a69ea` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7a69ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7a69ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7a69ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7a69ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a69ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x7a69ed` | **CBRANCH** | `` | `(ram, 0x7a69f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7a69ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x7a69ef` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7a69ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7a69ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7a69ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x7a69f2` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7a69f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 62 | `0x7a69f3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a69f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7a69f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7a69f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7a69f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7a69f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x7a69f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x7a69f7` | **CBRANCH** | `` | `(ram, 0x7a6a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7a69f9` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7a69f9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7a69f9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a69f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7a69f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7a69f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7a69f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x7a69fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 78 | `0x7a69fd` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7a69fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7a69fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7a69fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x7a6a02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x7a6a05` | **CBRANCH** | `` | `(ram, 0x7a6a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7a6a07` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7a6a08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x7a6a0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7a6a0c` | **CBRANCH** | `` | `(ram, 0x7a69f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7a6a0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 89 | `0x7a6a0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x7a6a0e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7a6a11` | **CBRANCH** | `` | `(ram, 0x7a6a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7a6a16` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7a6a19` | **BRANCH** | `` | `(ram, 0x7a6a26, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x7a6a1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7a6a1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7a6a1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7a6a1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7a6a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7a6a1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7a6a21` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x7a6a21` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7a6a24` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7a6a26` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7a6a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a6a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7a6a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7a6a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7a6a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x7a6a2b` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 110 | `0x7a6a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7a6a2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a6a2e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 113 | `0x7a6a2e` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 114 | `0x7a6a2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 115 | `0x7a6a2e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7a6a31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7a6a31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7a6a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x7a6a37` | **CBRANCH** | `` | `(ram, 0x7a6a86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7a6a39` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000301, 4), (const, 0x51, 4)` | Integer addition |
| 121 | `0x7a6a39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7a6a39` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x7a6a39` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 124 | `0x7a6a39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7a6a3d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x7a6a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7a6a4a` | **CBRANCH** | `` | `(ram, 0x7a6c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7a6a50` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Integer addition |
| 129 | `0x7a6a50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7a6a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x7a6a56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x7a6a59` | **CBRANCH** | `` | `(ram, 0x7a6c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7a6a5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x7a6a63` | **CBRANCH** | `` | `(ram, 0x7a6c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7a6a6c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7a6a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 137 | `0x7a6a73` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x88149c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7a6a7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7a6a7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7a6a81` | **BRANCH** | `` | `(ram, 0x7a6c5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x7a6a86` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 142 | `0x7a6a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7a6a86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7a6a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x7a6a89` | **INT_AND** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x7a6a8c` | **CBRANCH** | `` | `(ram, 0x7a6be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7a6a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000137, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x7a6a92` | **INT_AND** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 149 | `0x7a6a95` | **CBRANCH** | `` | `(ram, 0x7a6be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7a6a9b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7a6aa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 152 | `0x7a6aa4` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7a6aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7a6aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a6aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a6aa4` | **COPY** | `(unique, 0x10000259, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7a6aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x7a6aad` | **CBRANCH** | `` | `(ram, 0x7a6aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7a6aaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x7a6ab2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7a6ab9` | **CBRANCH** | `` | `(ram, 0x7a6ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7a6abd` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x7a6abe` | **BRANCH** | `` | `(ram, 0x7a6ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x7a6ac3` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Integer addition |
| 165 | `0x7a6ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a6ac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7a6ac6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 168 | `0x7a6ac6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x7a6ac8` | **BRANCH** | `` | `(ram, 0x7a6b30, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x7a6aca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7a6ad3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 172 | `0x7a6ad3` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7a6ad3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7a6ad3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7a6ad3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7a6ad3` | **COPY** | `(unique, 0x1000024d, 4)` | `(const, 0x879bec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7a6ad8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x7a6adc` | **CBRANCH** | `` | `(ram, 0x7a6aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7a6ade` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7a6ae5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 181 | `0x7a6ae8` | **BRANCH** | `` | `(ram, 0x7a6b30, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7a6aea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x7a6af3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 184 | `0x7a6af3` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7a6af3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7a6af3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7a6af3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7a6af3` | **COPY** | `(unique, 0x10000265, 4)` | `(const, 0x879e74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7a6af8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x7a6afc` | **CBRANCH** | `` | `(ram, 0x7a6b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7a6afe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x7a6b07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 193 | `0x7a6b07` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7a6b07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7a6b07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7a6b07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7a6b07` | **COPY** | `(unique, 0x10000255, 4)` | `(const, 0x879e18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7a6b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x7a6b10` | **CBRANCH** | `` | `(ram, 0x7a6b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7a6b12` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x7a6b1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 202 | `0x7a6b1b` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7a6b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7a6b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7a6b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7a6b1b` | **COPY** | `(unique, 0x10000261, 4)` | `(const, 0x879e50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x7a6b20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x7a6b24` | **CBRANCH** | `` | `(ram, 0x7a6b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7a6b26` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 210 | `0x7a6b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7a6b26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7a6b26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x7a6b2d` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x7a6b30` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 215 | `0x7a6b30` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7a6b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7a6b30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7a6b30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7a6b30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x7a6b32` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 221 | `0x7a6b33` | **BRANCH** | `` | `(ram, 0x7a6b88, 1)` | Unconditional jump to target address |
| 222 | `0x7a6b33` | **COPY** | `(unique, 0x100002cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7a6b35` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x7a6b3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 225 | `0x7a6b3e` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7a6b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a6b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7a6b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7a6b3e` | **COPY** | `(unique, 0x10000271, 4)` | `(const, 0x881494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7a6b43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x7a6b47` | **CBRANCH** | `` | `(ram, 0x7a6b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x7a6b4a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x7a6b4c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 234 | `0x7a6b4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x7a6b4f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7a6b52` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x7a6b55` | **CBRANCH** | `` | `(ram, 0x7a6b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7a6b55` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x7a6b57` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x7a6b59` | **BRANCH** | `` | `(ram, 0x7a6b88, 1)` | Unconditional jump to target address |
| 241 | `0x7a6b59` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x7a6b5b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x7a6b64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 244 | `0x7a6b64` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7a6b64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7a6b64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7a6b64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7a6b64` | **COPY** | `(unique, 0x1000026d, 4)` | `(const, 0x881488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x7a6b69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x7a6b6d` | **CBRANCH** | `` | `(ram, 0x7a6b81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7a6b6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7a6b70` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x7a6b72` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 254 | `0x7a6b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x7a6b75` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x7a6b78` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x7a6b7b` | **CBRANCH** | `` | `(ram, 0x7a6b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7a6b7b` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7a6b7f` | **BRANCH** | `` | `(ram, 0x7a6b88, 1)` | Unconditional jump to target address |
| 260 | `0x7a6b7f` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7a6b81` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7a6b87` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7a6b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x7a6b88` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x48c00, 4), (unique, 0x48c...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7a6b88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7a6b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7a6b88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7a6b88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7a6b88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x7a6b8c` | **CBRANCH** | `` | `(ram, 0x7a6b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x7a6b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x7a6b8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x7a6b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7a6b92` | **CBRANCH** | `` | `(ram, 0x7a6c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7a6b98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x7a6b9a` | **CBRANCH** | `` | `(ram, 0x7a6bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7a6ba1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x881468, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7a6ba6` | **BRANCH** | `` | `(ram, 0x7a6c54, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x7a6bab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x7a6baf` | **CBRANCH** | `` | `(ram, 0x7a6c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7a6bb9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 282 | `0x7a6bb9` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x6d00, 4), (const, 0x8dcff8, 4)` | Integer addition |
| 283 | `0x7a6bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 284 | `0x7a6bb9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7a6bc0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x7a6bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7a6bce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x7a6bd4` | **CALL** | `` | `(ram, 0x789a10, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 289 | `0x7a6bd4` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7a6bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7a6bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7a6bd4` | **COPY** | `(unique, 0x10000269, 4)` | `(const, 0x88142c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x7a6bdc` | **BRANCH** | `` | `(ram, 0x7a6c67, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x7a6be1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x7a6be1` | **INT_AND** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 296 | `0x7a6be4` | **CBRANCH** | `` | `(ram, 0x7a6c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7a6bea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x7a6bf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 299 | `0x7a6bf3` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7a6bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7a6bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7a6bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7a6bf3` | **COPY** | `(unique, 0x1000025d, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7a6bf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x7a6bfc` | **CBRANCH** | `` | `(ram, 0x7a6c13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x7a6c01` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Integer addition |
| 307 | `0x7a6c01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x7a6c01` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 309 | `0x7a6c01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7a6c07` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x7a6c0e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x7a6c0e` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7a6c0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7a6c0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7a6c0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7a6c0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x7a6c10` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 318 | `0x7a6c11` | **BRANCH** | `` | `(ram, 0x7a6c3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x7a6c13` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x7a6c1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 321 | `0x7a6c1c` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7a6c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7a6c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7a6c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7a6c1c` | **COPY** | `(unique, 0x10000251, 4)` | `(const, 0x879e10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x7a6c21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x7a6c25` | **CBRANCH** | `` | `(ram, 0x7a6c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x7a6c27` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7a6c2e` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x7a6c31` | **BRANCH** | `` | `(ram, 0x7a6c0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x7a6c33` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7a6c39` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7a6c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 334 | `0x7a6c3a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7a6c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7a6c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7a6c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7a6c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x7a6c3c` | **CBRANCH** | `` | `(ram, 0x7a6c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x7a6c3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x7a6c42` | **CBRANCH** | `` | `(ram, 0x7a6c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x7a6c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x7a6c44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x7a6c44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x7a6c48` | **CBRANCH** | `` | `(ram, 0x7a6c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7a6c4f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x88140c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x7a6c54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7a6c54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7a6c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7a6c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7a6c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7a6c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7a6c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x7a6c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x7a6c59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x7a6c5f` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 357 | `0x7a6c5f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7a6c5f` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7a6c5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7a6c5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7a6c5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7a6c5f` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x7a6c67` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7a6c67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffc0, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7a6c67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x7a6c6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x7a6c6c` | **CBRANCH** | `` | `(ram, 0x7a6c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x7a6c6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7a6c6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x7a6c73` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7a6c74` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7a6c74` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7a6c74` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x7a6c7a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xffff, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 381 | `0x7a6c7a` | **CBRANCH** | `` | `(ram, 0x7a6c7f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x7a6c7e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x7a6c7f` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| 384 | `0x7a6c7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x7a6c85` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 386 | `0x7a6c88` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 387 | `0x7a6c8e` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 388 | `0x7a6c92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 389 | `0x7a6c92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x7a6c95` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 391 | `0x7a6c98` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 392 | `0x7a6c98` | **INT_2COMP** | `(unique, 0x10000237, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 393 | `0x7a6c9b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000237, 4), (const, 0x80004005, 4)` | Bitwise AND |
| | | | | | |
| 394 | `0x7a6ca2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |