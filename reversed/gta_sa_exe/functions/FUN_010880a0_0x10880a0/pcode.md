# P-code Listing: `FUN_010880a0`

> **Function:** `FUN_010880a0` | **Entry:** `0x10880a0` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01088210` | `0x1088210` | — | [method.md](../FUN_01088210_0x1088210/method.md) | No |
| `FUN_01088420` | `0x1088420` | — | [method.md](../FUN_01088420_0x1088420/method.md) | No |
| `FUN_01088580` | `0x1088580` | — | [method.md](../FUN_01088580_0x1088580/method.md) | No |
| `FUN_01138a00` | `0x1138a00` | — | [method.md](../FUN_01138a00_0x1138a00/method.md) | No |
| `FUN_01088730` | `0x1088730` | — | [method.md](../FUN_01088730_0x1088730/method.md) | No |
| `FUN_01088250` | `0x1088250` | — | [method.md](../FUN_01088250_0x1088250/method.md) | No |
| `FUN_010887d0` | `0x10887d0` | — | [method.md](../FUN_010887d0_0x10887d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10880a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10880b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088210, 8)` | Direct function call |
| 2 | `0x10880b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x10880b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x10880b7` | **CBRANCH** | `` | `(ram, 0x10880c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x10880b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x10880be` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x10880c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088420, 8)` | Direct function call |
| 8 | `0x10880c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x10880c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x10880ca` | **CBRANCH** | `` | `(ram, 0x10881c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x10880d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088580, 8)` | Direct function call |
| 12 | `0x10880d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x10880db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x10880e2` | **CBRANCH** | `` | `(ram, 0x10881ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x10880ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138a00, 8), (const, 0x0, 4)` | Direct function call |
| 16 | `0x10880ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x10880f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x10880f4` | **CBRANCH** | `` | `(ram, 0x1088132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x10880f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x10880fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088730, 8), (unique, 0x6800, 4)` | Direct function call |
| 21 | `0x10880fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1088105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1088107` | **CBRANCH** | `` | `(ram, 0x1088113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1088113` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x108811a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088250, 8), (unique, 0x6800, 4)` | Direct function call |
| 26 | `0x108811a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1088122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1088124` | **CBRANCH** | `` | `(ram, 0x1088130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1088132` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1088139` | **CALL** | `` | `(ram, 0x1088730, 8), (unique, 0x6800, 4)` | Direct function call |
| 31 | `0x1088139` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1088141` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1088148` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088250, 8), (unique, 0x6800, 4)` | Direct function call |
| 34 | `0x1088148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1088150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1088152` | **CBRANCH** | `` | `(ram, 0x108815e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x108815e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1088165` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088730, 8), (unique, 0x6800, 4)` | Direct function call |
| 39 | `0x1088165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x108816d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x108816f` | **CBRANCH** | `` | `(ram, 0x108817b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x108817b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x108817b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x1088182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10887d0, 8), (unique, 0x6800, 4)` | Direct function call |
| 45 | `0x1088182` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x108818a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x108818c` | **CBRANCH** | `` | `(ram, 0x1088195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x108818e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1088193` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1088195` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088420, 8)` | Direct function call |
| 51 | `0x1088195` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x108819a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x108819c` | **CBRANCH** | `` | `(ram, 0x10881a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x108819e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x10881a3` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x10881a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x10881aa` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x10881ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x10881b3` | **CBRANCH** | `` | `(ram, 0x10881bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x10881b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x10881ba` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x10881bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x10881c1` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x10881c3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x10881ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088250, 8), (unique, 0x6800, 4)` | Direct function call |
| 66 | `0x10881ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x10881d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x10881d4` | **CBRANCH** | `` | `(ram, 0x10881dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x10881d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x10881db` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x10881dd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x10881e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10887d0, 8), (unique, 0x6800, 4)` | Direct function call |
| 73 | `0x10881e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x10881ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x10881ee` | **CBRANCH** | `` | `(ram, 0x10881f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x10881f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x10881f5` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x10881f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088420, 8)` | Direct function call |
| 79 | `0x10881f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x10881fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x10881fe` | **CBRANCH** | `` | `(ram, 0x1088207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1088200` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1088205` | **BRANCH** | `` | `(ram, 0x108820a, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x108820a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x108820a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 86 | `0x108820a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 87 | `0x108820a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 88 | `0x108820a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x108820d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x108820d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x108820d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x108820d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x108820d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |