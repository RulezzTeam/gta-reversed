# P-code Listing: `FUN_012a7040`

> **Function:** `FUN_012a7040` | **Entry:** `0x12a7040` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a77e0` | `0x12a77e0` | — | [method.md](../FUN_012a77e0_0x12a77e0/method.md) | No |
| `FUN_012a71a0` | `0x12a71a0` | — | [method.md](../FUN_012a71a0_0x12a71a0/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_012a9200` | `0x12a9200` | — | [method.md](../FUN_012a9200_0x12a9200/method.md) | No |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |
| `FUN_012a7180` | `0x12a7180` | — | [method.md](../FUN_012a7180_0x12a7180/method.md) | No |
| `FUN_012a6cc0` | `0x12a6cc0` | — | [method.md](../FUN_012a6cc0_0x12a6cc0/method.md) | No |
| `FUN_012aa110` | `0x12aa110` | — | [method.md](../FUN_012aa110_0x12aa110/method.md) | No |
| `FUN_011696e0` | `0x11696e0` | — | [method.md](../FUN_011696e0_0x11696e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a7047` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12a704b` | **CBRANCH** | `` | `(ram, 0x12a7057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12a704d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12a7052` | **BRANCH** | `` | `(ram, 0x12a716d, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x12a705a` | **CALL** | `` | `(ram, 0x12a77e0, 8)` | Direct function call |
| 5 | `0x12a705a` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x12a7062` | **CALL** | `` | `(ram, 0x12a77e0, 8)` | Direct function call |
| 7 | `0x12a7062` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x12a7067` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x12a706e` | **CALL** | `` | `(ram, 0x12a71a0, 8), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0x12a706e` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x12a7073` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x12a707a` | **CALL** | `` | `(ram, 0x12a71a0, 8), (unique, 0x6600, 4)` | Direct function call |
| 13 | `0x12a707a` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x12a707f` | **PTRSUB** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4), (const, 0x1169bb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x12a7084` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x12a708b` | **CALL** | `(unique, 0x10000135, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 17 | `0x12a708b` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a708b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a708b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x12a7090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x12a7093` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x12a709a` | **CALL** | `(unique, 0x10000139, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 23 | `0x12a709a` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12a709a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12a709a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12a709a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x12a709f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x12a70a2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x12a70a9` | **CALL** | `(unique, 0x1000013d, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 30 | `0x12a70a9` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12a70a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a70a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a70a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a70a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x12a70ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x12a70b1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x12a70b8` | **CALL** | `(unique, 0x10000141, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 38 | `0x12a70b8` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12a70b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12a70b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12a70b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12a70b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12a70b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x12a70bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x12a70c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a9200, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 46 | `0x12a70c0` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x12a70cb` | **INT2FLOAT** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 48 | `0x12a70d4` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x100000b5, 4), (ram, 0x154f160, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x12a70e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| 50 | `0x12a70e0` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12a70e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x12a70ef` | **INT2FLOAT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000fd, 8)` | P-code operation |
| 53 | `0x12a70ef` | **INT_ZEXT** | `(unique, 0x100000fd, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x12a70f8` | **FLOAT_DIV** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000109, 4), (unique, 0x100000bd, 4)` | Floating-point division |
| | | | | | |
| 55 | `0x12a70fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x12a70fe` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12a70fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x12a7104` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7180, 8)` | Direct function call |
| 59 | `0x12a7104` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12a7104` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x12a710e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7180, 8)` | Direct function call |
| 62 | `0x12a710e` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12a710e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x12a7113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x12a7115` | **CBRANCH** | `` | `(ram, 0x12a7122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x12a711a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x42c80000, 4)` | Store value to memory address |
| 67 | `0x12a711a` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x12a7120` | **BRANCH** | `` | `(ram, 0x12a712b, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x12a7125` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x12a7125` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x12a712b` | **MULTIEQUAL** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (ram, 0x154f160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x12a712e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x12a7135` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x12a713c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6cc0, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| 75 | `0x12a713c` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12a713c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x12a7145` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6cc0, 8), (register, 0x0, 4)` | Direct function call |
| 78 | `0x12a7145` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12a7145` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x12a714b` | **CALL** | `` | `(ram, 0x12aa110, 8), (register, 0x0, 4)` | Direct function call |
| 81 | `0x12a714b` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12a714b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x12a715d` | **CALL** | `` | `(ram, 0x11696e0, 8)` | Direct function call |
| 84 | `0x12a715d` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12a715d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x12a7165` | **CALL** | `` | `(ram, 0x11696e0, 8)` | Direct function call |
| 87 | `0x12a7165` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12a7165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x12a716a` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x12a716d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x12a716d` | **MULTIEQUAL** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (ram, 0x154f160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x12a7171` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x12a7171` | **COPY** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |