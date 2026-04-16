# P-code Listing: `FUN_01140b60`

> **Function:** `FUN_01140b60` | **Entry:** `0x1140b60` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_01140f80` | `0x1140f80` | — | [method.md](../FUN_01140f80_0x1140f80/method.md) | No |
| `FUN_0115b560` | `0x115b560` | — | [method.md](../FUN_0115b560_0x115b560/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01140930` | `0x1140930` | — | [method.md](../FUN_01140930_0x1140930/method.md) | No |
| `FUN_01140f10` | `0x1140f10` | — | [method.md](../FUN_01140f10_0x1140f10/method.md) | No |
| `~exception` | `0x11409d0` | exception | [method.md](../exception_dtor_exception_0x11409d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| char * | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1140b63` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1140b65` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1b06, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1140b70` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1140b70` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1140b7d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1140b82, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1140b8b` | **COPY** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1140b91` | **COPY** | `(stack, 0xffffffffffffefe3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1140b9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x1140b9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000241, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1140b9c` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1140b9c` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1140b9c` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1140b9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1140b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1140b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1140b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1140b9c` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1140ba7` | **COPY** | `(stack, 0xffffffffffffefe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1140bbd` | **CALL** | `` | `(ram, 0x1140f80, 8)` | Direct function call |
| 19 | `0x1140bbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1140bbd` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1140bbd` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1140bbd` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1140bbd` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1140bbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1140bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1140bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1140bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1140bc8` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 29 | `0x1140bc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1140bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1140bcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1140bce` | **CBRANCH** | `` | `(ram, 0x1140c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1140bd9` | **CALL** | `(unique, 0x10000249, 4)` | `(ram, 0x115b560, 8), (stack, 0x4, 4), (unique, 0x100001fd...` | Direct function call |
| 34 | `0x1140bd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1140bd9` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1140bd9` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1140bd9` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1140bd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1140bd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1140bd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1140bd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1140bd9` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0x15453a0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1140bd9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1140be7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x1140bee` | **CBRANCH** | `` | `(ram, 0x1140c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1140c02` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x1140c02` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1140c06` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 49 | `0x1140c06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1140c06` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(register, 0x0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1140c06` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1140c06` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1140c06` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1140c06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1140c06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1140c06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1140c06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1140c14` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffefd8, 4), (const...` | Store value to memory address |
| 59 | `0x1140c14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1140c17` | **COPY** | `(stack, 0xffffffffffffefd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x1140c17` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1140c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x1140c21` | **BRANCH** | `` | `(ram, 0x1140c32, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x1140c23` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1140c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1140c29` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x1140c32` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1140c32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x1140c3b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffefd4, 4), (unique, 0x10000251, 4)` | Signed integer less-than (<) |
| 90 | `0x1140c3b` | **CBRANCH** | `` | `(ram, 0x1140dc1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 91 | `0x1140c3b` | **CAST** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1140c47` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 93 | `0x1140c47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x1140c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1140c4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x1140c4d` | **CBRANCH** | `` | `(ram, 0x1140c72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1140c52` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffefd4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x1140c58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x1140c5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x1140c5e` | **CBRANCH** | `` | `(ram, 0x1140c72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1140c67` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x1140c6b` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 103 | `0x1140c72` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x1140c75` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffefd4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x1140c7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x1140c84` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x1140c84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x1140c84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1140c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x1140c8a` | **CBRANCH** | `` | `(ram, 0x1140dbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1140c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x1140c99` | **CBRANCH** | `` | `(ram, 0x1140dbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1140ca8` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x10000205, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x1140ca8` | **INT_SUB** | `(unique, 0x10000205, 4)` | `(stack, 0xffffffffffffefd4, 4), (unique, 0x10000279, 4)` | Integer subtraction |
| 115 | `0x1140ca8` | **CAST** | `(unique, 0x10000279, 4)` | `(stack, 0xffffffffffffefdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x1140cbb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000027d, 4)` | Signed integer less-than (<) |
| 117 | `0x1140cbb` | **CBRANCH** | `` | `(ram, 0x1140da9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x1140cbb` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1140cc8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x1140ccf` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 121 | `0x1140ccf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1140ccf` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1140ccf` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1140ccf` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1140ccf` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1140ccf` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(register, 0x8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1140ccf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1140ccf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1140ccf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1140ccf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x1140cdd` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 132 | `0x1140cdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x1140cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1140ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x1140ce3` | **CBRANCH** | `` | `(ram, 0x1140d2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1140ceb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffefdc, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x1140cee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x1140cf1` | **CBRANCH** | `` | `(ram, 0x1140d2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x1140cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffefdc, 4), (unique, 0x10000285, 4), ...` | Pointer arithmetic with element-size scaling |
| 140 | `0x1140cff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x1140cff` | **PTRADD** | `(unique, 0x1000020d, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 142 | `0x1140cff` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1140d03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x1140d06` | **CBRANCH** | `` | `(ram, 0x1140d2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x1140d0e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x1140d18` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x1140d1c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x1140d23` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (register, 0x8,...` | Direct function call |
| 149 | `0x1140d23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1140d23` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1140d23` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1140d23` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1140d23` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1140d23` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1140d23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1140d23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1140d23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1140d23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1140d23` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1140d2b` | **BRANCH** | `` | `(ram, 0x1140d4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x1140d3b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x1140d42` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 163 | `0x1140d42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1140d42` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1140d42` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1140d42` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1140d42` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1140d42` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1140d42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1140d42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1140d42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1140d42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1140d42` | **CAST** | `(unique, 0x10000289, 4)` | `(stack, 0xffffffffffffefe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x1140d4a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1140d4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x1140d50` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 185 | `0x1140d50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x1140d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x1140d54` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x1140d61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140930, 8), (unique, 0x6800, 4), (unique, 0x1700...` | Direct function call |
| 189 | `0x1140d61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1140d61` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1140d61` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1140d61` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1140d61` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1140d61` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1140d61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1140d61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1140d61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1140d61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x1140d78` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x1140d92` | **CALL** | `` | `(ram, 0x1140f10, 8), (register, 0x0, 4)` | Direct function call |
| 201 | `0x1140d92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1140d92` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1140d92` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1140d92` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1140d92` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1140d92` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1140d92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1140d92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1140d92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1140d92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x1140d97` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x1140d9e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x1140da4` | **CALL** | `` | `(ram, 0x11409d0, 8), (unique, 0x6800, 4)` | Direct function call |
| 214 | `0x1140da4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1140da4` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1140da4` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1140da4` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1140da4` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1140da4` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1140da4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1140da4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1140da4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1140da4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x1140da9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1140da9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x1140db2` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000221, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x1140db2` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x1140dca` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x10000225, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x1140dca` | **INT_SUB** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffefd4, 4), (unique, 0x10000255, 4)` | Integer subtraction |
| 236 | `0x1140dca` | **CAST** | `(unique, 0x10000255, 4)` | `(stack, 0xffffffffffffefdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x1140ddd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000259, 4)` | Signed integer less-than (<) |
| 238 | `0x1140ddd` | **CBRANCH** | `` | `(ram, 0x1140ecb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x1140ddd` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x1140dea` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x1140df1` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 242 | `0x1140df1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1140df1` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1140df1` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1140df1` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1140df1` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1140df1` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(register, 0x0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1140df1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1140df1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1140df1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1140df1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x1140dff` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 253 | `0x1140dff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x1140dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x1140e03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x1140e05` | **CBRANCH** | `` | `(ram, 0x1140e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x1140e0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffefdc, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x1140e10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x1140e13` | **CBRANCH** | `` | `(ram, 0x1140e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x1140e21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffefdc, 4), (unique, 0x10000261, 4), ...` | Pointer arithmetic with element-size scaling |
| 261 | `0x1140e21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x1140e21` | **PTRADD** | `(unique, 0x1000022d, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 263 | `0x1140e21` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x1140e25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x1140e28` | **CBRANCH** | `` | `(ram, 0x1140e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x1140e30` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x1140e3a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x1140e3e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x1140e45` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 270 | `0x1140e45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1140e45` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1140e45` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1140e45` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1140e45` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1140e45` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1140e45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1140e45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1140e45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1140e45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1140e45` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x1140e4d` | **BRANCH** | `` | `(ram, 0x1140e6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x1140e5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x1140e64` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 284 | `0x1140e64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1140e64` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1140e64` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1140e64` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1140e64` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1140e64` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1140e64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1140e64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1140e64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1140e64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1140e64` | **CAST** | `(unique, 0x10000265, 4)` | `(stack, 0xffffffffffffefe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x1140e6c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1140e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x1140e72` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 306 | `0x1140e72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x1140e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x1140e76` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x1140e83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140930, 8), (unique, 0x6800, 4), (unique, 0x1700...` | Direct function call |
| 310 | `0x1140e83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1140e83` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1140e83` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1140e83` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1140e83` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1140e83` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1140e83` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1140e83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1140e83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1140e83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x1140e9a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x1140eb4` | **CALL** | `` | `(ram, 0x1140f10, 8), (register, 0x0, 4)` | Direct function call |
| 322 | `0x1140eb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1140eb4` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1140eb4` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1140eb4` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1140eb4` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1140eb4` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1140eb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1140eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1140eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1140eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x1140eb9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x1140ec0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x1140ec6` | **CALL** | `` | `(ram, 0x11409d0, 8), (unique, 0x6800, 4)` | Direct function call |
| 335 | `0x1140ec6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1140ec6` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1140ec6` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1140ec6` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1140ec6` | **INDIRECT** | `(stack, 0xffffffffffffefe3, 1)` | `(stack, 0xffffffffffffefe3, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1140ec6` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1140ec6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1140ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1140ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1140ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x1140ecb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x1140ece` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x1140ed8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x1140ed8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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