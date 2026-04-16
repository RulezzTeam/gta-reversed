# P-code Listing: `FUN_0145a9bc`

> **Function:** `FUN_0145a9bc` | **Entry:** `0x145a9bc` | **Total ops:** 304

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a65c` | `0x145a65c` | — | [method.md](../FUN_0145a65c_0x145a65c/method.md) | No |
| `FUN_0145a69c` | `0x145a69c` | — | [method.md](../FUN_0145a69c_0x145a69c/method.md) | No |
| `FUN_0145a96c` | `0x145a96c` | — | [method.md](../FUN_0145a96c_0x145a96c/method.md) | No |
| `FUN_0145ae1c` | `0x145ae1c` | — | [method.md](../FUN_0145ae1c_0x145ae1c/method.md) | No |
| `FUN_0145b3fc` | `0x145b3fc` | — | [method.md](../FUN_0145b3fc_0x145b3fc/method.md) | No |
| `DoMessageBox` | `0x145ba5c` | — | [method.md](../DoMessageBox_0x145ba5c/method.md) | No |
| `FUN_0145a85c` | `0x145a85c` | — | [method.md](../FUN_0145a85c_0x145a85c/method.md) | No |
| `FUN_0145a98c` | `0x145a98c` | — | [method.md](../FUN_0145a98c_0x145a98c/method.md) | No |
| `deallocate` | `0x145b44c` | — | [method.md](../deallocate_0x145b44c/method.md) | No |
| `FUN_0145ba8c` | `0x145ba8c` | — | [method.md](../FUN_0145ba8c_0x145ba8c/method.md) | No |
| `FUN_0145babc` | `0x145babc` | — | [method.md](../FUN_0145babc_0x145babc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145a9bf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145a9c1` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41c790, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145a9cc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145a9cc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145a9dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x145a9ea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x145a9ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x145a9ef` | **COPY** | `(unique, 0x10000218, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 8 | `0x145a9ef` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x145a9f5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x145a9f5` | **CBRANCH** | `` | `(ram, 0x145a9f7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x145a9f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x145a9f5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x145a9f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 14 | `0x145a9f5` | **BRANCH** | `` | `(ram, 0x145a9f5, 1)` | Unconditional jump to target address |
| 15 | `0x145a9f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x145a9f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x145a9f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x145a9f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145a9f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x145a9f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145a9f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x145a9f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145a9f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x145a9f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x145a9f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x145a9f5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x145a9f5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x145a9f5` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x145a9f5` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x145a9f7` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 31 | `0x145a9f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000230, 4), (unique, 0x13...` | Store value to memory address |
| 32 | `0x145a9f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145a9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145a9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145a9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145a9f7` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 37 | `0x145a9f7` | **CAST** | `(unique, 0x10000230, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x145a9ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a65c, 8)` | Direct function call |
| 39 | `0x145a9ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000228, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x145a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145a9ff` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x145aa0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x145aa0e` | **CBRANCH** | `` | `(ram, 0x145aa15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x145aa1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a69c, 8)` | Direct function call |
| 48 | `0x145aa1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x145aa1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145aa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145aa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145aa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x145aa28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a96c, 8)` | Direct function call |
| 54 | `0x145aa28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145aa28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145aa28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145aa28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145aa28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x145aa2d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x145aa2f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000234, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 61 | `0x145aa2f` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x145aa32` | **CBRANCH** | `` | `(ram, 0x145aa44, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x145aa3a` | **CALL** | `` | `(ram, 0x145ae1c, 8)` | Direct function call |
| 64 | `0x145aa3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145aa3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145aa3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145aa3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145aa3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x145aa3f` | **BRANCH** | `` | `(ram, 0x145ae06, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x145aa4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a69c, 8)` | Direct function call |
| 71 | `0x145aa4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145aa4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145aa4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145aa4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145aa4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x145aa4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 77 | `0x145aa52` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 78 | `0x145aa58` | **CBRANCH** | `` | `(ram, 0x145ac76, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x145aa64` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x145aa6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a96c, 8)` | Direct function call |
| 81 | `0x145aa6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x145aa6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x145aa6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x145aa6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145aa6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x145aa71` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 87 | `0x145aa73` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 88 | `0x145aa79` | **CBRANCH** | `` | `(ram, 0x145aa87, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x145aa7b` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x145aa85` | **BRANCH** | `` | `(ram, 0x145aa9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x145aa8d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x145aa8f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 93 | `0x145aa9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x145aaa1` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffdd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x145aaad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a69c, 8)` | Direct function call |
| 96 | `0x145aaad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145aaad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x145aaad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x145aaad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x145aaad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x145aab2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 102 | `0x145aab5` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffdd4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 103 | `0x145aabb` | **CBRANCH** | `` | `(ram, 0x145aad1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x145aac3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a69c, 8)` | Direct function call |
| 105 | `0x145aac3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145aac3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x145aac3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x145aac3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145aac3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x145aac8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 111 | `0x145aad1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x145aad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x145aad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x145aad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x145aad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x145aad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x145aade` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b3fc, 8), (stack, 0xfffffffffffffde8, 4)` | Direct function call |
| 118 | `0x145aade` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145aade` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145aade` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145aade` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x145aade` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x145aaf5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x145ab0d` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x145ab0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x145ab0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x145ab17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ba5c, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 128 | `0x145ab17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x145ab17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x145ab17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x145ab17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x145ab17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x145ab2e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x145ab46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a85c, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 135 | `0x145ab46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145ab46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x145ab46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x145ab46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x145ab46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x145ab6a` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 141 | `0x145ab6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x145ab6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x145ab78` | **CALL** | `` | `(ram, 0x145ba5c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 144 | `0x145ab78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x145ab78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x145ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x145ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x145ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x145abba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x145abc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a69c, 8)` | Direct function call |
| 151 | `0x145abc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145abc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145abc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x145abc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145abc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x145abcc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 157 | `0x145abd8` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x145abd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x145abd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x145abd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x145abdc` | **CBRANCH** | `` | `(ram, 0x145ac2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x145abe4` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 163 | `0x145abe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x145abe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x145abee` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x145abee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x145abee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x145abf8` | **CALL** | `` | `(ram, 0x145a98c, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 169 | `0x145abf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x145abf8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x145abf8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x145abf8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x145abf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x145ac09` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 175 | `0x145ac09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x145ac09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x145ac0c` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x145ac0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x145ac0c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 180 | `0x145ac0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x145ac17` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1fe, 4)` | Signed integer division |
| | | | | | |
| 182 | `0x145ac20` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x145ac20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x145ac20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x145ac2a` | **CALL** | `` | `(ram, 0x145b44c, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 186 | `0x145ac2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x145ac2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x145ac2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145ac2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145ac2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x145ac2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x145ac35` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1fe, 4)` | Integer multiplication |
| | | | | | |
| 193 | `0x145ac3b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 194 | `0x145ac47` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 195 | `0x145ac47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 196 | `0x145ac47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x145ac4d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fe, 4)` | Integer multiplication |
| | | | | | |
| 198 | `0x145ac53` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 199 | `0x145ac5f` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 200 | `0x145ac5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 201 | `0x145ac5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x145ac6e` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 203 | `0x145ac6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 204 | `0x145ac6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x145ac71` | **BRANCH** | `` | `(ram, 0x145ae06, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x145ac7c` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 207 | `0x145ac7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x145ac7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x145ac7f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 210 | `0x145ac88` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fe, 4)` | Signed integer division |
| | | | | | |
| 211 | `0x145ac8a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000023c, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 212 | `0x145ac8a` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x145ac8d` | **CBRANCH** | `` | `(ram, 0x145ad7b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x145ac96` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fe, 4)` | Integer multiplication |
| | | | | | |
| 215 | `0x145ac9c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 216 | `0x145aca6` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x145aca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x145aca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x145acb4` | **CALL** | `` | `(ram, 0x145ba5c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 220 | `0x145acb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x145acb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x145acb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x145acb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x145acb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x145acb9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x145acc0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x145accd` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x145accd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x145accd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x145acd0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 231 | `0x145acd9` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1fe, 4)` | Signed integer division |
| | | | | | |
| 232 | `0x145acde` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 233 | `0x145ace7` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 234 | `0x145ace7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x145ace7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x145acf1` | **CALL** | `` | `(ram, 0x145a85c, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 237 | `0x145acf1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x145acf1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x145acf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x145acf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x145acf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x145ad2c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x145ad36` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fe, 4)` | Integer multiplication |
| | | | | | |
| 244 | `0x145ad42` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 245 | `0x145ad42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x145ad42` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 247 | `0x145ad42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x145ad4b` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x145ad4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 250 | `0x145ad4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x145ad4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x145ad4e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x145ad64` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 254 | `0x145ad64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x145ad64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x145ad67` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000191, 4)` | Integer addition |
| 257 | `0x145ad67` | **INT_MULT** | `(unique, 0x10000191, 4)` | `(stack, 0x8, 4), (const, 0xfffffe02, 4)` | Integer multiplication |
| | | | | | |
| 258 | `0x145ad6e` | **CALL** | `` | `(ram, 0x145ba8c, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 259 | `0x145ad6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x145ad6e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x145ad6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x145ad6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x145ad6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x145ad76` | **BRANCH** | `` | `(ram, 0x145ae06, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x145ad81` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 266 | `0x145ad81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x145ad81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x145ad90` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 269 | `0x145ad90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x145ad90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x145adaa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001b1, 4)` | Integer addition |
| 272 | `0x145adaa` | **INT_MULT** | `(unique, 0x100001b1, 4)` | `(stack, 0x8, 4), (const, 0xfffffe02, 4)` | Integer multiplication |
| | | | | | |
| 273 | `0x145adb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ba5c, 8), (register, 0x4, 4), (unique, 0x17200...` | Direct function call |
| 274 | `0x145adb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x145adb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x145adb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x145adb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x145adb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x145adbe` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 280 | `0x145adbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 281 | `0x145adbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x145adbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x145add7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c9, 4)` | Integer addition |
| 284 | `0x145add7` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0x8, 4), (const, 0xfffffe02, 4)` | Integer multiplication |
| | | | | | |
| 285 | `0x145adde` | **CALL** | `` | `(ram, 0x145babc, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 286 | `0x145adde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x145adde` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x145adde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x145adde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x145adde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x145ade6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x145adf0` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fe, 4)` | Integer multiplication |
| | | | | | |
| 293 | `0x145adf6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 294 | `0x145adfe` | **CALL** | `` | `(ram, 0x145ba8c, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 295 | `0x145adfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x145adfe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x145adfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x145adfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x145adfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x145ae06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x145ae09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x145ae16` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 303 | `0x145ae16` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |