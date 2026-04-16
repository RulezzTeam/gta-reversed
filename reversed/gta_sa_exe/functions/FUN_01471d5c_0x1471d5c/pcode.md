# P-code Listing: `FUN_01471d5c`

> **Function:** `FUN_01471d5c` | **Entry:** `0x1471d5c` | **Total ops:** 345

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_0147219c` | `0x147219c` | — | [method.md](../FUN_0147219c_0x147219c/method.md) | No |
| `FUN_01467e9c` | `0x1467e9c` | — | [method.md](../FUN_01467e9c_0x1467e9c/method.md) | No |
| `_strncpy` | `0x146980c` | — | [method.md](../strncpy_0x146980c/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01471b2c` | `0x1471b2c` | — | [method.md](../FUN_01471b2c_0x1471b2c/method.md) | No |
| `FUN_0147212c` | `0x147212c` | — | [method.md](../FUN_0147212c_0x147212c/method.md) | No |
| `~exception` | `0x1471bcc` | exception | [method.md](../exception_dtor_exception_0x1471bcc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1471d5f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1471d61` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41cb66, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1471d6c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1471d6c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1471d79` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1471d7e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1471d87` | **COPY** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1471d8d` | **COPY** | `(stack, 0xffffffffffffefe3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1471d98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x1471d98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f5, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1471d98` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1471d98` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1471d98` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1471d98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1471d98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1471d98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1471d98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1471d98` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1471da3` | **COPY** | `(stack, 0xffffffffffffefe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1471db9` | **CALL** | `` | `(ram, 0x147219c, 8)` | Direct function call |
| 19 | `0x1471db9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1471db9` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1471db9` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1471db9` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1471db9` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1471db9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1471db9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1471db9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1471db9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1471dc4` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 29 | `0x1471dc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1471dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1471dc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1471dca` | **CBRANCH** | `` | `(ram, 0x1471e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1471dd5` | **CALL** | `(unique, 0x100001fd, 4)` | `(ram, 0x1467e9c, 8), (stack, 0x4, 4), (unique, 0x100001b1...` | Direct function call |
| 34 | `0x1471dd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1471dd5` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1471dd5` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1471dd5` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1471dd5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1471dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1471dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1471dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1471dd5` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0x421ea8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1471dd5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1471de3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x1471dea` | **CBRANCH** | `` | `(ram, 0x1471e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1471dfe` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x1471dfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1471e02` | **CALL** | `` | `(ram, 0x146980c, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 49 | `0x1471e02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1471e02` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(register, 0x0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1471e02` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1471e02` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1471e02` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1471e02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1471e02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1471e02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1471e02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1471e10` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffefd8, 4), (const...` | Store value to memory address |
| 59 | `0x1471e10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1471e13` | **COPY** | `(stack, 0xffffffffffffefd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x1471e13` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1471e13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x1471e1d` | **BRANCH** | `` | `(ram, 0x1471e2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x1471e1f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1471e1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1471e25` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x1471e2e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1471e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x1471e37` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffefd4, 4), (unique, 0x10000205, 4)` | Signed integer less-than (<) |
| 90 | `0x1471e37` | **CBRANCH** | `` | `(ram, 0x1471fbd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 91 | `0x1471e37` | **CAST** | `(unique, 0x10000205, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1471e43` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 93 | `0x1471e43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x1471e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1471e47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x1471e49` | **CBRANCH** | `` | `(ram, 0x1471e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1471e4e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffefd4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x1471e54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x1471e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x1471e5a` | **CBRANCH** | `` | `(ram, 0x1471e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1471e63` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x1471e67` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 103 | `0x1471e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x1471e71` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffefd4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x1471e77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x1471e80` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x1471e80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x1471e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1471e84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x1471e86` | **CBRANCH** | `` | `(ram, 0x1471fb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1471e93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x1471e95` | **CBRANCH** | `` | `(ram, 0x1471fb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1471ea4` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x100001b9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x1471ea4` | **INT_SUB** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffefd4, 4), (unique, 0x10000225, 4)` | Integer subtraction |
| 115 | `0x1471ea4` | **CAST** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffefdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x1471eb7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000229, 4)` | Signed integer less-than (<) |
| 117 | `0x1471eb7` | **CBRANCH** | `` | `(ram, 0x1471fa5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x1471eb7` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1471ec4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x1471ecb` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 121 | `0x1471ecb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1471ecb` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1471ecb` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1471ecb` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1471ecb` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1471ecb` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(register, 0x8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1471ecb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1471ecb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1471ecb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1471ecb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x1471ed9` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 132 | `0x1471ed9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x1471ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1471edd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x1471edf` | **CBRANCH** | `` | `(ram, 0x1471f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1471ee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffefdc, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x1471eea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x1471eed` | **CBRANCH** | `` | `(ram, 0x1471f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x1471efb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffefdc, 4), (unique, 0x10000231, 4), ...` | Pointer arithmetic with element-size scaling |
| 140 | `0x1471efb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x1471efb` | **PTRADD** | `(unique, 0x100001c1, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 142 | `0x1471efb` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1471eff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x1471f02` | **CBRANCH** | `` | `(ram, 0x1471f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x1471f0a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x1471f14` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x1471f18` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x1471f1f` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6800, 4), (register, 0x8,...` | Direct function call |
| 149 | `0x1471f1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1471f1f` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1471f1f` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1471f1f` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1471f1f` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1471f1f` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1471f1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1471f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1471f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1471f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x1471f27` | **BRANCH** | `` | `(ram, 0x1471f46, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x1471f37` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x1471f3e` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 162 | `0x1471f3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1471f3e` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1471f3e` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1471f3e` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1471f3e` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1471f3e` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1471f3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1471f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1471f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1471f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x1471f46` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1471f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x1471f4c` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 183 | `0x1471f4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x1471f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x1471f50` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x1471f5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471b2c, 8), (unique, 0x6800, 4), (unique, 0x1700...` | Direct function call |
| 187 | `0x1471f5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1471f5d` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1471f5d` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1471f5d` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1471f5d` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1471f5d` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1471f5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1471f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1471f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1471f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x1471f74` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x1471f8e` | **CALL** | `` | `(ram, 0x147212c, 8), (register, 0x0, 4)` | Direct function call |
| 199 | `0x1471f8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1471f8e` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1471f8e` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1471f8e` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1471f8e` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1471f8e` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1471f8e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1471f8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1471f8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1471f8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x1471f93` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x1471f9a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x1471fa0` | **CALL** | `` | `(ram, 0x1471bcc, 8), (unique, 0x6800, 4)` | Direct function call |
| 212 | `0x1471fa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1471fa0` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1471fa0` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1471fa0` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1471fa0` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1471fa0` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1471fa0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1471fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1471fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1471fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x1471fa5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1471fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x1471fae` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100001d5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x1471fae` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 232 | `0x1471fc6` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x100001d9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x1471fc6` | **INT_SUB** | `(unique, 0x100001d9, 4)` | `(stack, 0xffffffffffffefd4, 4), (unique, 0x10000209, 4)` | Integer subtraction |
| 234 | `0x1471fc6` | **CAST** | `(unique, 0x10000209, 4)` | `(stack, 0xffffffffffffefdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x1471fd9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000020d, 4)` | Signed integer less-than (<) |
| 236 | `0x1471fd9` | **CBRANCH** | `` | `(ram, 0x14720c7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x1471fd9` | **CAST** | `(unique, 0x1000020d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x1471fe6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x1471fed` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 240 | `0x1471fed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1471fed` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1471fed` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1471fed` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1471fed` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1471fed` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(register, 0x0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1471fed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1471fed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1471fed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1471fed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x1471ffb` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 251 | `0x1471ffb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x1471ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x1471fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x1472001` | **CBRANCH** | `` | `(ram, 0x147204b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x1472009` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffefdc, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x147200c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x147200f` | **CBRANCH** | `` | `(ram, 0x147204b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x147201d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffefdc, 4), (unique, 0x10000215, 4), ...` | Pointer arithmetic with element-size scaling |
| 259 | `0x147201d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x147201d` | **PTRADD** | `(unique, 0x100001e1, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 261 | `0x147201d` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x1472021` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x1472024` | **CBRANCH** | `` | `(ram, 0x147204b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x147202c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x1472036` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x147203a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x1472041` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 268 | `0x1472041` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1472041` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1472041` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1472041` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1472041` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1472041` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1472041` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1472041` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1472041` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1472041` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x1472049` | **BRANCH** | `` | `(ram, 0x1472068, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x1472059` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x1472060` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 281 | `0x1472060` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1472060` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1472060` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1472060` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1472060` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1472060` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1472060` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1472060` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1472060` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1472060` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x1472068` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1472068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x147206e` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 302 | `0x147206e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x147206e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x1472072` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x147207f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471b2c, 8), (unique, 0x6800, 4), (unique, 0x1700...` | Direct function call |
| 306 | `0x147207f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x147207f` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x147207f` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x147207f` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x147207f` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x147207f` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x147207f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x147207f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x147207f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x147207f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x1472096` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x14720b0` | **CALL** | `` | `(ram, 0x147212c, 8), (register, 0x0, 4)` | Direct function call |
| 318 | `0x14720b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14720b0` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14720b0` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14720b0` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14720b0` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14720b0` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14720b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14720b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14720b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14720b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x14720b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x14720bc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x14720c2` | **CALL** | `` | `(ram, 0x1471bcc, 8), (unique, 0x6800, 4)` | Direct function call |
| 331 | `0x14720c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14720c2` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14720c2` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14720c2` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x14720c2` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x14720c2` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x14720c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14720c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14720c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14720c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x14720c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x14720ca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x14720d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 344 | `0x14720d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |