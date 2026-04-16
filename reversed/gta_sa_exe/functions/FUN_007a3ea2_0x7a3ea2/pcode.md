# P-code Listing: `FUN_007a3ea2`

> **Function:** `FUN_007a3ea2` | **Entry:** `0x7a3ea2` | **Total ops:** 524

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
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| bool | bool | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| char[31] | char[31 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3ea2` | **COPY** | `(unique, 0x100003f5, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a3eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7a3eae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7a3eb3` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x7a3eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7a3eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7a3eb6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7a3eb9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7a3ebf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7a3ec2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7a3ec5` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 11 | `0x7a3ec5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7a3ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7a3ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a3ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7a3eca` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7a3ed1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7a3ed5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7a3ed8` | **CBRANCH** | `` | `(ram, 0x7a3eff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7a3eda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 20 | `0x7a3eda` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x7a3eda` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7a3eda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a3eda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7a3eda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7a3eda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7a3ede` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 27 | `0x7a3ede` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a3ede` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7a3ede` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7a3ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7a3ee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7a3ee6` | **CBRANCH** | `` | `(ram, 0x7a3eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7a3ee8` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7a3ee9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 35 | `0x7a3ee9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7a3eec` | **CBRANCH** | `` | `(ram, 0x7a3eda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7a3eee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 38 | `0x7a3eee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x7a3eee` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x7a3ef1` | **CBRANCH** | `` | `(ram, 0x7a3eff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7a3ef4` | **CALL** | `(unique, 0x10000401, 4)` | `(ram, 0x82258e, 8), (register, 0xc, 4)` | Direct function call |
| 42 | `0x7a3ef4` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7a3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7a3ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7a3ef4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7a3efd` | **BRANCH** | `` | `(ram, 0x7a3f03, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x7a3eff` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7a3eff` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7a3eff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7a3eff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7a3eff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a3eff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x7a3f03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 55 | `0x7a3f03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x7a3f03` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7a3f03` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7a3f03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7a3f03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a3f03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a3f03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x7a3f06` | **CBRANCH** | `` | `(ram, 0x7a3f0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7a3f08` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x7a3f08` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7a3f08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7a3f08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7a3f08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x7a3f0b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7a3f0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 70 | `0x7a3f0c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7a3f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7a3f0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a3f0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7a3f0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7a3f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7a3f10` | **CBRANCH** | `` | `(ram, 0x7a3f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7a3f12` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x7a3f12` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7a3f12` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7a3f12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7a3f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7a3f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7a3f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7a3f16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 85 | `0x7a3f16` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a3f16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7a3f16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7a3f16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x7a3f1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7a3f1e` | **CBRANCH** | `` | `(ram, 0x7a3f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7a3f20` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7a3f21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7a3f23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x7a3f25` | **CBRANCH** | `` | `(ram, 0x7a3f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7a3f27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 96 | `0x7a3f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x7a3f27` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7a3f2a` | **CBRANCH** | `` | `(ram, 0x7a3f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7a3f2c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7a3f30` | **BRANCH** | `` | `(ram, 0x7a3f3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x7a3f32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7a3f32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7a3f32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7a3f32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a3f32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7a3f32` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7a3f35` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000405, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x7a3f35` | **CAST** | `(unique, 0x10000405, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7a3f38` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (register, 0x0, 4)` | Integer addition |
| 110 | `0x7a3f38` | **CAST** | `(unique, 0x10000409, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 111 | `0x7a3f38` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a3f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7a3f3b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7a3f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7a3f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7a3f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7a3f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7a3f3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7a3f3b` | **COPY** | `(unique, 0x100003f9, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7a3f3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x7a3f46` | **CBRANCH** | `` | `(ram, 0x7a3f97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7a3f48` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (const, 0x51, 4)` | Integer addition |
| 123 | `0x7a3f48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7a3f48` | **INT_ZEXT** | `(unique, 0x10000439, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x7a3f48` | **CAST** | `(unique, 0x10000431, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| 126 | `0x7a3f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| 127 | `0x7a3f48` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7a3f4c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x7a3f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x7a3f5a` | **CBRANCH** | `` | `(ram, 0x7a4209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7a3f63` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Integer addition |
| 132 | `0x7a3f63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7a3f69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x7a3f69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x7a3f6c` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7a3f72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7a3f76` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7a3f81` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7a3f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 140 | `0x7a3f84` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x7a3f88` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x88149c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7a3f8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7a3f8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7a3f92` | **BRANCH** | `` | `(ram, 0x7a4201, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x7a3f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f5, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x7a3f9c` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 147 | `0x7a3f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7a3f9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7a3f9f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x7a3f9f` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 151 | `0x7a3f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 152 | `0x7a3f9f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7a3fa2` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x7a3fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7a3fa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7a3fa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x7a3fa5` | **INT_AND** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x7a3fa7` | **CBRANCH** | `` | `(ram, 0x7a415d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7a3fad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000150, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x7a3fad` | **INT_AND** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x7a3fb0` | **CBRANCH** | `` | `(ram, 0x7a415d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7a3fb6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x7a3fbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 164 | `0x7a3fbf` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7a3fbf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7a3fbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7a3fbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7a3fbf` | **COPY** | `(unique, 0x10000335, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7a3fc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7a3fc8` | **CBRANCH** | `` | `(ram, 0x7a3fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7a3fca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7a3fcd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7a3fd4` | **CBRANCH** | `` | `(ram, 0x7a3fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7a3fd6` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7a3fd8` | **BRANCH** | `` | `(ram, 0x7a4004, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x7a3fda` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x100003f9, 4), (const, 0x6c, 4)` | Integer addition |
| 177 | `0x7a3fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7a3fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7a3fdd` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 180 | `0x7a3fdd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7a3fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7a3fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7a3fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7a3fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x7a3fe0` | **BRANCH** | `` | `(ram, 0x7a4053, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x7a3fe2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x7a3feb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 188 | `0x7a3feb` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7a3feb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7a3feb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7a3feb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7a3feb` | **COPY** | `(unique, 0x10000329, 4)` | `(const, 0x879bec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x7a3ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x7a3ff4` | **CBRANCH** | `` | `(ram, 0x7a400c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7a3ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x7a3ff9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7a4000` | **CBRANCH** | `` | `(ram, 0x7a4007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x7a4002` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x7a4007` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x100003f9, 4), (const, 0x7c, 4)` | Integer addition |
| 200 | `0x7a4007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7a4007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7a400a` | **BRANCH** | `` | `(ram, 0x7a3fdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x7a400c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x7a4015` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 205 | `0x7a4015` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7a4015` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7a4015` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7a4015` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7a4015` | **COPY** | `(unique, 0x10000341, 4)` | `(const, 0x879e74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7a401a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x7a401e` | **CBRANCH** | `` | `(ram, 0x7a4048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x7a4020` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x7a4029` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 214 | `0x7a4029` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7a4029` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7a4029` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7a4029` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7a4029` | **COPY** | `(unique, 0x10000331, 4)` | `(const, 0x879e18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7a402e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x7a4032` | **CBRANCH** | `` | `(ram, 0x7a4048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x7a4034` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x7a403d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 223 | `0x7a403d` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7a403d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7a403d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7a403d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a403d` | **COPY** | `(unique, 0x1000033d, 4)` | `(const, 0x879e50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7a4042` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x7a4046` | **CBRANCH** | `` | `(ram, 0x7a4058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7a4048` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x7a4048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7a4048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7a4048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x7a404c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x7a4053` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x7a4053` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7a4053` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7a4053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7a4053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7a4053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7a4055` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 242 | `0x7a4056` | **BRANCH** | `` | `(ram, 0x7a40b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x7a4058` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x7a4061` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 245 | `0x7a4061` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7a4061` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7a4061` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7a4061` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7a4061` | **COPY** | `(unique, 0x1000035d, 4)` | `(const, 0x881494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7a4066` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x7a406a` | **CBRANCH** | `` | `(ram, 0x7a4081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x7a406d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x7a4070` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x7a4073` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 255 | `0x7a4075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x7a4076` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x7a4079` | **CBRANCH** | `` | `(ram, 0x7a40b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x7a407b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7a407f` | **BRANCH** | `` | `(ram, 0x7a40b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x7a4081` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x7a408a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 262 | `0x7a408a` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7a408a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7a408a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7a408a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7a408a` | **COPY** | `(unique, 0x10000359, 4)` | `(const, 0x881488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7a408f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x7a4093` | **CBRANCH** | `` | `(ram, 0x7a40a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x7a4096` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x7a4099` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x7a409c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x7a409e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x7a409f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x7a40a2` | **CBRANCH** | `` | `(ram, 0x7a40b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7a40a4` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7a40a7` | **BRANCH** | `` | `(ram, 0x7a40b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x7a40a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7a40af` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7a40b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x48c00, 4), (unique, 0x48c...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7a40b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7a40b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7a40b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7a40b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7a40b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x7a40b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x7a40b5` | **CBRANCH** | `` | `(ram, 0x7a40bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x7a40b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x7a40b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 289 | `0x7a40b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7a40ba` | **CBRANCH** | `` | `(ram, 0x7a410b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7a40bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x7a40be` | **CBRANCH** | `` | `(ram, 0x7a40dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7a40c3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x7a40cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x7a40cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7a40d3` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 297 | `0x7a40d3` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7a40d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7a40d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7a40d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7a40d3` | **COPY** | `(unique, 0x10000355, 4)` | `(const, 0x881468, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x7a40db` | **BRANCH** | `` | `(ram, 0x7a410b, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x7a40dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x7a40e0` | **CBRANCH** | `` | `(ram, 0x7a410b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7a40e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 306 | `0x7a40e8` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x6d00, 4), (const, 0x8dcef8, 4)` | Integer addition |
| 307 | `0x7a40e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 308 | `0x7a40e8` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7a40ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x7a40fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x7a40fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7a4103` | **CALL** | `` | `(ram, 0x789a10, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 313 | `0x7a4103` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7a4103` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7a4103` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7a4103` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7a4103` | **COPY** | `(unique, 0x10000351, 4)` | `(const, 0x88142c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x7a410b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 319 | `0x7a410b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7a410b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7a410b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7a410b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x7a410f` | **CBRANCH** | `` | `(ram, 0x7a4119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7a4111` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x7a4113` | **CBRANCH** | `` | `(ram, 0x7a4209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x7a411c` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Integer addition |
| 327 | `0x7a411c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7a4121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 329 | `0x7a4121` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x7a4124` | **CBRANCH** | `` | `(ram, 0x7a4209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x7a412a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x7a412e` | **CBRANCH** | `` | `(ram, 0x7a4209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x7a4137` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 334 | `0x7a413d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x7a4147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x7a4147` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x7a414d` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 338 | `0x7a414d` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7a414d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7a414d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7a414d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7a414d` | **COPY** | `(unique, 0x10000361, 4)` | `(const, 0x88149c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7a4157` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7a4158` | **BRANCH** | `` | `(ram, 0x7a4209, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x7a415d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000244, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x7a415d` | **INT_AND** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 347 | `0x7a415f` | **CBRANCH** | `` | `(ram, 0x7a42b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x7a4165` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x7a416e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 350 | `0x7a416e` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7a416e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7a416e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7a416e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7a416e` | **COPY** | `(unique, 0x10000339, 4)` | `(const, 0x879e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x7a4173` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x7a4177` | **CBRANCH** | `` | `(ram, 0x7a418e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7a417c` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x100003f9, 4), (const, 0x84, 4)` | Integer addition |
| 358 | `0x7a417c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x7a417c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 360 | `0x7a417c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x7a4182` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x7a4189` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 363 | `0x7a418c` | **BRANCH** | `` | `(ram, 0x7a41b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x7a418e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x7a4197` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 366 | `0x7a4197` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7a4197` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7a4197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7a4197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7a4197` | **COPY** | `(unique, 0x1000032d, 4)` | `(const, 0x879e10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7a419f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x7a41a2` | **CBRANCH** | `` | `(ram, 0x7a41ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7a41a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x7a41ab` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x7a41ac` | **BRANCH** | `` | `(ram, 0x7a41b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x7a41ae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7a41b2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x7a41b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x7a41b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x48c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7a41b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7a41b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7a41b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7a41b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x7a41b5` | **CBRANCH** | `` | `(ram, 0x7a41de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x7a41b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 386 | `0x7a41b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7a41b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7a41b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7a41b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7a41b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x7a41bb` | **CBRANCH** | `` | `(ram, 0x7a41c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7a41bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x7a41bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 394 | `0x7a41bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x7a41c1` | **CBRANCH** | `` | `(ram, 0x7a41de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x7a41c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x7a41d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x7a41d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x7a41d6` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 400 | `0x7a41d6` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7a41d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7a41d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7a41d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7a41d6` | **COPY** | `(unique, 0x1000034d, 4)` | `(const, 0x88140c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x7a41de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 406 | `0x7a41de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7a41de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7a41de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7a41de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7a41de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x7a41e2` | **CBRANCH** | `` | `(ram, 0x7a4209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x7a41e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x7a41e8` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x7a41f5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x8813d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x7a41fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x7a41fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x7a4201` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 418 | `0x7a4201` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7a4201` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7a4201` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7a4201` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7a4201` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7a4201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x7a4209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 431 | `0x7a4209` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7a4209` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7a4209` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7a4209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7a4209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7a4209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x7a420d` | **CBRANCH** | `` | `(ram, 0x7a42ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x7a4213` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 439 | `0x7a4217` | **CBRANCH** | `` | `(ram, 0x7a427a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x7a4219` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 441 | `0x7a421d` | **CBRANCH** | `` | `(ram, 0x7a427a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x7a421f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x7a421f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 444 | `0x7a421f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x7a4223` | **CBRANCH** | `` | `(ram, 0x7a427a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x7a4228` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Integer addition |
| 447 | `0x7a4228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x7a4228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7a422b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 450 | `0x7a4230` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 451 | `0x7a4235` | **CBRANCH** | `` | `(ram, 0x7a427d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x7a4237` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Integer addition |
| 453 | `0x7a4237` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x7a423d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x7a423d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x7a4240` | **CBRANCH** | `` | `(ram, 0x7a4256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7a424f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x10000349, 4), (const, 0x29...` | Direct function call |
| 458 | `0x7a424f` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7a424f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7a424f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7a424f` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(const, 0x0, 4), (const, 0x8813cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x7a4254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 463 | `0x7a4256` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 464 | `0x7a4258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x7a425b` | **CBRANCH** | `` | `(ram, 0x7a4264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x7a4267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 467 | `0x7a4267` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x7a426b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000451, 4), (const, 0x1, 4)` | Integer subtraction |
| 469 | `0x7a426b` | **CAST** | `(unique, 0x10000451, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7a426c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x7a4273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f5, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 472 | `0x7a4275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 473 | `0x7a4275` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x7a4278` | **BRANCH** | `` | `(ram, 0x7a42b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x7a427d` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Integer addition |
| 476 | `0x7a427d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x7a427d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x7a4280` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 479 | `0x7a4283` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x7a4285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 481 | `0x7a4289` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x7a428b` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Integer addition |
| 483 | `0x7a428b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7a4291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 485 | `0x7a4291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x7a4294` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x7a429e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x7a42a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 489 | `0x7a42a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x7a42a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x7a42a6` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 492 | `0x7a42a6` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7a42a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7a42a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7a42a6` | **COPY** | `(unique, 0x10000345, 4)` | `(const, 0x881380, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x7a42ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 497 | `0x7a42ae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7a42ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x7a42b2` | **CBRANCH** | `` | `(ram, 0x7a42b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x7a42b4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7a42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x7a42b6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x7a42b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7a42b7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (stack, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7a42b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x7a42c0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xffff, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 507 | `0x7a42c0` | **CBRANCH** | `` | `(ram, 0x7a42c5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x7a42c4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x7a42c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x7a42c8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 511 | `0x7a42cd` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x10000455, 4), (const, 0x8, 4)` | Left bit shift |
| 512 | `0x7a42cd` | **CAST** | `(unique, 0x10000455, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x7a42d0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 514 | `0x7a42d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 515 | `0x7a42d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x7a42d7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x7a42d9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 518 | `0x7a42d9` | **INT_2COMP** | `(unique, 0x10000308, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 519 | `0x7a42db` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000308, 4), (const, 0x80004005, 4)` | Bitwise AND |
| | | | | | |
| 520 | `0x7a42e0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 521 | `0x7a42e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x7a42e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 523 | `0x7a42e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |