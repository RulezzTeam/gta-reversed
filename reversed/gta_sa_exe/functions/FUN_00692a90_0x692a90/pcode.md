# P-code Listing: `FUN_00692a90`

> **Function:** `FUN_00692a90` | **Entry:** `0x692a90` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00691870` | `0x691870` | — | [method.md](../FUN_00691870_0x691870/method.md) | No |
| `FUN_006917b0` | `0x6917b0` | — | [method.md](../FUN_006917b0_0x6917b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x692a90` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x692a92` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847406, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x692a9d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x692a9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x692a9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x692aa9` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x692aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x692aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x692aac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x692ab0` | **CBRANCH** | `` | `(ram, 0x692b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x692ab2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 11 | `0x692ab2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000086, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x692ab2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x692ab2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x692ab2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x692ab2` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x692abe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x692ac0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x692ac8` | **CBRANCH** | `` | `(ram, 0x692b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x692ace` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 20 | `0x692ace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x692ace` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x692ad1` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 23 | `0x692ad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x692ad1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x692ad5` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x692ad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x692ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x692ad9` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 29 | `0x692ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x692ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x692ae0` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 32 | `0x692ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x692ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x692ae5` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x692ae5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x692ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x692ae9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 38 | `0x692aed` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x692aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x692aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x692af4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691870, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 42 | `0x692af4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x692af4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x692af4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x692af4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x692afe` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x692b08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x692b08` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x692b09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 50 | `0x692b09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000082, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x692b09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x692b09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x692b09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x692b09` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x692b15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x692b17` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x692b1f` | **CBRANCH** | `` | `(ram, 0x692b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x692b21` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 59 | `0x692b21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x692b21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x692b24` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 62 | `0x692b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x692b24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x692b28` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x692b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x692b28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x692b2f` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 68 | `0x692b2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x692b2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x692b34` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 71 | `0x692b34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x692b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x692b38` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 74 | `0x692b3c` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x692b3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x692b3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x692b43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6917b0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 78 | `0x692b43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x692b43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x692b43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x692b43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x692b4d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x692b57` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x692b57` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x692b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x692b5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x692b5f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x692b69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x692b69` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |