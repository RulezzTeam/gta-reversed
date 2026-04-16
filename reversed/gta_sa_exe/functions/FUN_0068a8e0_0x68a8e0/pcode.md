# P-code Listing: `FUN_0068a8e0`

> **Function:** `FUN_0068a8e0` | **Entry:** `0x68a8e0` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005fddb0` | `0x5fddb0` | — | [method.md](../FUN_005fddb0_0x5fddb0/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |
| `FUN_0059b1e0` | `0x59b1e0` | — | [method.md](../FUN_0059b1e0_0x59b1e0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a8e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68a8e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x846c53, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x68a8ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x68a8ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x68a907` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x68a907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x68a907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x68a90a` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x68a90a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x68a90a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x68a910` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x68a918` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x48c, 4)` | Integer addition |
| 12 | `0x68a918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x68a918` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x68a92a` | **CALL** | `` | `(ram, 0x5fddb0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 15 | `0x68a92a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000b6, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x68a92a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x68a92a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x68a92a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x68a92a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x68a92a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x68a92a` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x68a92f` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x68a92f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x68a92f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x68a932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x68a934` | **CBRANCH** | `` | `(ram, 0x68a93e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x68a936` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x68a936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x68a936` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x68a939` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 31 | `0x68a93c` | **BRANCH** | `` | `(ram, 0x68a940, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x68a93e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x68a940` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x68a946` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 35 | `0x68a946` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x68a946` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x68a946` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x68a946` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x68a946` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x68a946` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x68a952` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x68a956` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x68a961` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x68a961` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x68a969` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 46 | `0x68a969` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x68a969` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x68a969` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x68a969` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x68a969` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x68a969` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x68a969` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x68a969` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x68a969` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x68a96e` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 56 | `0x68a96e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x68a96e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x68a976` | **CALL** | `` | `(ram, 0x59b2c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 59 | `0x68a976` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x68a976` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x68a976` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x68a976` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x68a976` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x68a976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x68a976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x68a976` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x68a976` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x68a97b` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 69 | `0x68a97b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x68a97b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x68a983` | **CALL** | `` | `(ram, 0x59b1e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 72 | `0x68a983` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x68a983` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x68a983` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x68a983` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x68a983` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x68a983` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x68a983` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x68a983` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x68a983` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x68a988` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x68a991` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 83 | `0x68a991` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x68a991` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x68a991` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x68a991` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x68a991` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x68a991` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x68a991` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x68a991` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x68a991` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x68a99a` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 93 | `0x68a99a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x68a99a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x68a99a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x68a99a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x68a99a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x68a99a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x68a99a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x68a99a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x68a99a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x68a9a1` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 103 | `0x68a9a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x68a9a1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x68a9a1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x68a9a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x68a9a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x68a9a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x68a9a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x68a9a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x68a9a1` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x68a9aa` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000a6, 4), (const, 0x8, 4)` | Left bit shift |
| 113 | `0x68a9aa` | **INT_ZEXT** | `(unique, 0x100000a6, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x68a9b1` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 115 | `0x68a9b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x68a9b1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x68a9b1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x68a9b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x68a9b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x68a9b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x68a9b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x68a9b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x68a9ba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x68a9c5` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 125 | `0x68a9c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x68a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x68a9c5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x68a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x68a9c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x68a9c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x68a9c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x68a9c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x68a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x68a9e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x68a9e1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |