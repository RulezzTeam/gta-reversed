# P-code Listing: `FUN_0145820c`

> **Function:** `FUN_0145820c` | **Entry:** `0x145820c` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145987c` | `0x145987c` | — | [method.md](../FUN_0145987c_0x145987c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `__strnicmp` | `0x14680d7` | — | [method.md](../strnicmp_0x14680d7/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145821c` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1458226` | **COPY** | `(unique, 0x100000cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1458230` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1458237` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1458241` | **COPY** | `(register, 0x4, 4)` | `(const, 0x88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1458248` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdd0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1458248` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x145824e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x145824e` | **CBRANCH** | `` | `(ram, 0x1458250, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x145824e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x145824e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x145824e` | **BRANCH** | `` | `(ram, 0x145824e, 1)` | Unconditional jump to target address |
| 12 | `0x145824e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x145824e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x145824e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145824e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x145824e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x145824e` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1458256` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145987c, 8)` | Direct function call |
| 19 | `0x1458256` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1458256` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x145825b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x145825d` | **CBRANCH** | `` | `(ram, 0x1458266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x145825f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1458261` | **BRANCH** | `` | `(ram, 0x145839f, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x145826c` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0xa30, 4)` | Integer addition |
| 26 | `0x145826c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x145826c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x145826c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1458273` | **CBRANCH** | `` | `(ram, 0x1458293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x145827b` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (const, 0xa3c, 4)` | Integer addition |
| 31 | `0x145827b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x145827b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x145827b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1458282` | **CBRANCH** | `` | `(ram, 0x1458293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x145828a` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0xa40, 4)` | Integer addition |
| 36 | `0x145828a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x145828a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x145828a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1458291` | **CBRANCH** | `` | `(ram, 0x145829a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1458293` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1458295` | **BRANCH** | `` | `(ram, 0x145839f, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x14582a6` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0xa30, 4)` | Integer addition |
| 43 | `0x14582a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x14582a6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x14582a6` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14582a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14582a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14582af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x14582b3` | **CBRANCH** | `` | `(ram, 0x14582c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14582b5` | **CALLIND** | `` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x14582b5` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14582b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x14582c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14582c3` | **BRANCH** | `` | `(ram, 0x145839f, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x14582c8` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x224, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14582d2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x14582d9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x14582ea` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0xa3c, 4)` | Integer addition |
| 59 | `0x14582ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x14582ea` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x6800...` | Indirect (virtual/computed) function call |
| 61 | `0x14582ea` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14582ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14582ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14582ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x14582f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x14582f2` | **CBRANCH** | `` | `(ram, 0x1458385, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x14582f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14582f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14582f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14582f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14582f8` | **MULTIEQUAL** | `(unique, 0x100000ce, 1)` | `(unique, 0x100000cf, 1), (unique, 0x100000cb, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14582f8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x14582ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 74 | `0x14582ff` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14582ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14582ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x145831a` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(register, 0x10, 4), (const, 0xfffffde8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x145831a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x1458322` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14680d7, 8), (unique, 0x7d00, 4), (const, 0x41d4a...` | Direct function call |
| 80 | `0x1458322` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1458322` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1458322` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x145832a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x145832c` | **CBRANCH** | `` | `(ram, 0x145835b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1458332` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x145833d` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0xc, 4), (unique, 0x6800, 4)...` | Direct function call |
| 87 | `0x145833d` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145833d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145833d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x1458345` | **COPY** | `(unique, 0x100000cd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x1458355` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x145835b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x145835b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x145835b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x145835b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x145835b` | **MULTIEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000ce, 1), (unique, 0x100000cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x145835b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x145836c` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0xa40, 4)` | Integer addition |
| 99 | `0x145836c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x145836c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4), (un...` | Indirect (virtual/computed) function call |
| 101 | `0x145836c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x145836c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x145836c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x145836c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1458372` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x1458374` | **CBRANCH** | `` | `(ram, 0x1458383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x1458376` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000cb, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 108 | `0x145837d` | **CBRANCH** | `` | `(ram, 0x14582f8, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x1458385` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x145838f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x145838f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x145838f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x145838f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x1458393` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x1458393` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1458393` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1458393` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x145839f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x14583a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |