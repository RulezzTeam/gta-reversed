# P-code Listing: `FUN_004ba8b0`

> **Function:** `FUN_004ba8b0` | **Entry:** `0x4ba8b0` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b9ff0` | `0x4b9ff0` | — | [method.md](../FUN_004b9ff0_0x4b9ff0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00630040` | `0x630040` | — | [method.md](../FUN_00630040_0x630040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba8b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ba8b8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83abcb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4ba8bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4ba8bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4ba8cc` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x4ba8cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4ba8cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4ba8cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4ba8d1` | **CBRANCH** | `` | `(ram, 0x4ba976, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4ba8d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x4ba8d9` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 11 | `0x4ba8d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4ba8d9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 13 | `0x4ba8d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 14 | `0x4ba8d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000077, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4ba8d9` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x4ba8d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ba8e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x4ba8e2` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 19 | `0x4ba8e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x4ba8e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4ba8e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4ba8ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x4ba8ee` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 24 | `0x4ba8ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4ba8ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4ba8f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4ba8f4` | **INT_AND** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x4ba8f7` | **CBRANCH** | `` | `(ram, 0x4ba939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4ba8f9` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 30 | `0x4ba8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4ba8f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4ba8ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4ba901` | **CBRANCH** | `` | `(ram, 0x4ba939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4ba903` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 35 | `0x4ba903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x4ba903` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 37 | `0x4ba903` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4ba90a` | **CBRANCH** | `` | `(ram, 0x4ba915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4ba90c` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 40 | `0x4ba90c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4ba90c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 42 | `0x4ba90c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4ba913` | **CBRANCH** | `` | `(ram, 0x4ba939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4ba922` | **CALL** | `` | `(ram, 0x4b9ff0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 45 | `0x4ba922` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ba922` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ba922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4ba922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4ba922` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x4ba92b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4ba936` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x4ba936` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4ba93b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 54 | `0x4ba93b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4ba93b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4ba93b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4ba93b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4ba947` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4ba949` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4ba951` | **CBRANCH** | `` | `(ram, 0x4ba971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4ba96a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x630040, 8), (const, 0x33, 4), (const, 0x0, 4), (c...` | Direct function call |
| 62 | `0x4ba96a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4ba96a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ba96a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ba96a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4ba96f` | **BRANCH** | `` | `(ram, 0x4ba973, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x4ba971` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4ba973` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 69 | `0x4ba973` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4ba973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4ba973` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4ba976` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4ba97a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4ba985` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x4ba985` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |