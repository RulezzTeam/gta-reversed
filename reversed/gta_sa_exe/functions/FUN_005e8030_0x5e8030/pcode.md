_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e8030`

> **Function:** `FUN_005e8030` | **Entry:** `0x5e8030` | **Total ops:** 946

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542260` | `0x542260` | — | [method.md](../FUN_00542260_0x542260/method.md) | No |
| `FUN_004e4f10` | `0x4e4f10` | — | [method.md](../FUN_004e4f10_0x4e4f10/method.md) | No |
| `FUN_005fd8c0` | `0x5fd8c0` | — | [method.md](../FUN_005fd8c0_0x5fd8c0/method.md) | No |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004e6aa0` | `0x4e6aa0` | — | [method.md](../FUN_004e6aa0_0x4e6aa0/method.md) | No |
| `FUN_004e0e80` | `0x4e0e80` | — | [method.md](../FUN_004e0e80_0x4e0e80/method.md) | No |
| `FUN_006089b0` | `0x6089b0` | — | [method.md](../FUN_006089b0_0x6089b0/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_006074a0` | `0x6074a0` | — | [method.md](../FUN_006074a0_0x6074a0/method.md) | No |
| `FUN_00607140` | `0x607140` | — | [method.md](../FUN_00607140_0x607140/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00690d20` | `0x690d20` | — | [method.md](../FUN_00690d20_0x690d20/method.md) | No |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00611570` | `0x611570` | — | [method.md](../FUN_00611570_0x611570/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_00608da0` | `0x608da0` | — | [method.md](../FUN_00608da0_0x608da0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004af820` | `0x4af820` | — | [method.md](../FUN_004af820_0x4af820/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined * * | undefined | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8030` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5e8032` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83da03, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5e803d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5e803d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5e8052` | **CALL** | `` | `(ram, 0x542260, 8)` | Direct function call |
| 5 | `0x5e8052` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5e8052` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000040f, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5e8052` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5e8052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5e8052` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5e8052` | **COPY** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5e8057` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5e805f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100001e...` | Store value to memory address |
| 13 | `0x5e805f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5e805f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5e805f` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0x86c358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5e8065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x5e8065` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5e8065` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5e8065` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5e8068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 21 | `0x5e8068` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5e8068` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5e8068` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0x86c2a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5e806f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5e806f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5e806f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5e806f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x7c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5e8075` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 29 | `0x5e8075` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5e8075` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5e8075` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0x85f438, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e8075` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5e807f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000417, 4), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x5e807f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e807f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5e807f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5e807f` | **CAST** | `(unique, 0x10000417, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e8086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x5e8086` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5e8086` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5e8086` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5e808c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x5e808c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5e808c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5e808c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5e8096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5e8096` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5e8096` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5e8096` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x73, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5e809c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041b, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x5e809c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5e809c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5e809c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5e809c` | **CAST** | `(unique, 0x1000041b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5e809f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x5e809f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5e809f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5e809f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x75, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5e80a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x5e80a5` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5e80a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5e80a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x76, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5e80ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5e80ab` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5e80ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5e80ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x77, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5e80b7` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x5e80b7` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5e80bc` | **CALL** | `` | `(ram, 0x4e4f10, 8)` | Direct function call |
| 70 | `0x5e80bc` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5e80bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e80bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e80bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e80bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e80bc` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5e80c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5e80c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x5e80c7` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e80c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e80c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5e80ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x5e80ca` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5e80ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e80ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x106, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5e80d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x5e80d0` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e80d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5e80d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5e80d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x5e80d6` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e80d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e80d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x108, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x5e80dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x5e80dc` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e80dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5e80dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5e80e2` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x1000041f, 4), (const, 0x412, 4)` | Integer addition |
| 98 | `0x5e80e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x5e80e2` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5e80e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e80e2` | **CAST** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 102 | `0x5e80e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5e80e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x5e80e5` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e80e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5e80e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x109, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5e80eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000427, 4), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x5e80eb` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e80eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e80eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x104, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5e80eb` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5e80ee` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x1000042b, 4), (const, 0x411, 4)` | Integer addition |
| 113 | `0x5e80ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x5e80ee` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e80ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e80ee` | **CAST** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 117 | `0x5e80ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5e80f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x5e80f1` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e80f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e80f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5e80f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x5e80f7` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e80f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e80f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5e80fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 127 | `0x5e80fd` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e80fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5e80fd` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0x86c2ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x5e8103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x5e8103` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5e8103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5e8103` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5e8109` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000433, 4), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x5e8109` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5e8109` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5e8109` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5e8109` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5e8111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x5e8111` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5e8111` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5e8111` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x136, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x5e8117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x5e8117` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5e8117` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5e8117` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x5e811d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x138, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x5e8123` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x5e8123` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5e8123` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x5e8125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x5e8125` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e8125` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e8125` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x139, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x5e8128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x5e8128` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e8128` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5e8128` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5e812b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x5e812b` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5e812b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5e812b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5e812e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x5e812e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5e812e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e812e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x5e8138` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x5e813d` | **CALL** | `` | `(ram, 0x5fd8c0, 8), (register, 0x4, 4)` | Direct function call |
| 169 | `0x5e813d` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5e813d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5e813d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5e813d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e813d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5e813d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5e8157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 176 | `0x5e8157` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e8157` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5e8157` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x150, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5e815d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 180 | `0x5e815d` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5e815d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5e815d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x151, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5e8165` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x168, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x5e816c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x5e816c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5e816c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5e816c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x5e8172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 189 | `0x5e8172` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5e8172` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e8172` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x5e8178` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6800, 4), (const, 0x1c, 4)...` | Direct function call |
| 193 | `0x5e8178` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e8178` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e8178` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e8178` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e8178` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e8178` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5e8178` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0x4411a0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e8178` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0x441e00, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x5e8178` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| 202 | `0x5e8178` | **CAST** | `(unique, 0x1000043b, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5e817d` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (const, 0x36, 4)` | Integer addition |
| 204 | `0x5e817d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x5e817d` | **CAST** | `(unique, 0x1000043f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 206 | `0x5e817d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5e8180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x5e8180` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x5e8183` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 210 | `0x5e8186` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 211 | `0x5e8189` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000010, 4)` | Bitwise OR |
| | | | | | |
| 212 | `0x5e818e` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x5e8193` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (const, 0x36, 4)` | Integer addition |
| 214 | `0x5e8193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 215 | `0x5e8193` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5e8193` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5e8193` | **CAST** | `(unique, 0x10000447, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 218 | `0x5e8193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5e8196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 220 | `0x5e8196` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5e8196` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e8196` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x5e8199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044f, 4), (const, 0x1, 1)` | Store value to memory address |
| 224 | `0x5e8199` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5e8199` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e8199` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5e8199` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x5e81a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x5e81a2` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5e81a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5e81a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x5e81a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x5e81a8` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5e81a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5e81a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x5e81ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 237 | `0x5e81ae` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5e81ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5e81ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x5e81b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 241 | `0x5e81b4` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e81b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5e81b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x5e81ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 245 | `0x5e81ba` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5e81ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5e81ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x5e81c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x5e81c0` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5e81c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5e81c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5e81c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x5e81c6` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5e81c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5e81c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x154, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x5e81cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x5e81cc` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5e81cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5e81cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x155, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x5e81d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x5e81d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x5e81d8` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5e81d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x5e81dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 265 | `0x5e81dc` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e81dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e81dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5e81df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 269 | `0x5e81df` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5e81df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5e81df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x5e81e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x5e81ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x5e81ea` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e81ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x5e81ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x5e81ec` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5e81ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5e81ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x5e81f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 281 | `0x5e81f4` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5e81f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5e81f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x5e81fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 285 | `0x5e81fa` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5e81fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5e81fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x5e8200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x5e8200` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x5e8206` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffe2000, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x5e820f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x5e821b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 293 | `0x5e8228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x5e8228` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5e8228` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5e8228` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x5e822e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4170000...` | Store value to memory address |
| 298 | `0x5e822e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5e822e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5e822e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x158, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x5e8238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dccccc...` | Store value to memory address |
| 302 | `0x5e8238` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5e8238` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5e8238` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x159, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x5e8242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x5e8242` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5e8242` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5e8242` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x5e8248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x5e8248` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5e8248` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5e8248` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x5e824e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x5e8252` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x5e8256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 316 | `0x5e8256` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5e8256` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5e8256` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x5e8259` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (const, 0x719, 4)` | Integer addition |
| 320 | `0x5e8259` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x28, 1)` | Store value to memory address |
| 321 | `0x5e8259` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5e8259` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5e8259` | **CAST** | `(unique, 0x10000453, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 324 | `0x5e8259` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5e8260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 326 | `0x5e8260` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5e8260` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5e8260` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x5e8266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x5e8266` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5e8266` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5e8266` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5e826c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x5e826c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5e826c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5e826c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x5e8272` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x5e8272` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5e8272` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5e8272` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x5e8278` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 342 | `0x5e8278` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5e8278` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5e8278` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x5e8282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x5e8282` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5e8282` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5e8282` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x5e8288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 350 | `0x5e8288` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5e8288` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5e8288` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ce, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x5e828e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x5e828e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5e828e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5e828e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x5e8294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 358 | `0x5e8294` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5e8294` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5e8294` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x161, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x5e829a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x47c34ff...` | Store value to memory address |
| 362 | `0x5e829a` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5e829a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5e829a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x5e82a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 366 | `0x5e82a4` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5e82a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5e82a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x5e82ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 370 | `0x5e82ae` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e82ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e82ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x5e82b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3bbb3ee...` | Store value to memory address |
| 374 | `0x5e82b8` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5e82b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5e82b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x5e82c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 378 | `0x5e82c2` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5e82c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e82c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x5e82cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045b, 4), (const, 0xff, 1)` | Store value to memory address |
| 382 | `0x5e82cc` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5e82cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5e82cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x5e82cc` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5e82d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 387 | `0x5e82d3` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5e82d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5e82d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x5e82d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 391 | `0x5e82d9` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5e82d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5e82d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5e82d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5e82d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5e82d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e82d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5e82d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5e82d9` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x5e82de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 401 | `0x5e82de` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x5e82e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x5e82e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x5e82ea` | **INT_AND** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 405 | `0x5e82ec` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x100001cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x5e82ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6100000...` | Store value to memory address |
| 407 | `0x5e82ef` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5e82ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5e82ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x5e82f9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x5e82ff` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0xffffc000, 4)` | Bitwise OR |
| | | | | | |
| 412 | `0x5e8304` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Left bit shift |
| | | | | | |
| 413 | `0x5e8307` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 414 | `0x5e830d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 415 | `0x5e830f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 416 | `0x5e830f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5e830f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5e830f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x5e8315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x5e8315` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x5e831b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| | | | | | |
| 422 | `0x5e8321` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffc21020, 4)` | Bitwise AND |
| | | | | | |
| 423 | `0x5e8326` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 424 | `0x5e832c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21000, 4)` | Bitwise OR |
| | | | | | |
| 425 | `0x5e8333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 426 | `0x5e8333` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5e8333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5e8333` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x5e8339` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 430 | `0x5e8339` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5e8339` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5e8339` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x5e833f` | **CALL** | `` | `(ram, 0x4e6aa0, 8), (register, 0x4, 4)` | Direct function call |
| 434 | `0x5e833f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5e833f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5e833f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5e833f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5e833f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5e833f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5e833f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5e833f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5e833f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x5e8347` | **CALL** | `` | `(ram, 0x4e0e80, 8), (register, 0x4, 4)` | Direct function call |
| 444 | `0x5e8347` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5e8347` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5e8347` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5e8347` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5e8347` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5e8347` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5e8347` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5e8347` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5e8347` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x5e834c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x5e834c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x5e8353` | **CALL** | `(unique, 0x1000045f, 4)` | `(ram, 0x6089b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 456 | `0x5e8353` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5e8353` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5e8353` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5e8353` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5e8353` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5e8353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5e8353` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5e8353` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5e8353` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5e8353` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x5e8358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 467 | `0x5e835a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 468 | `0x5e835a` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5e835a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5e835a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x138, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x5e8360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x5e8360` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x5e8363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 474 | `0x5e8363` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5e8363` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5e8363` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x139, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x5e8369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x5e8369` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x5e836c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 480 | `0x5e836c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5e836c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5e836c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x5e8372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x5e8372` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x5e8375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 486 | `0x5e8375` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5e8375` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5e8375` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x5e837b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x5e837b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x5e837e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 492 | `0x5e837e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5e837e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5e837e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x5e8389` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 4)` | Store value to memory address |
| 496 | `0x5e8389` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5e8389` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5e8389` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x5e838f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 4)` | Store value to memory address |
| 500 | `0x5e838f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5e838f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5e838f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x5e8398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000463, 4), (const, 0x0, 1)` | Store value to memory address |
| 504 | `0x5e8398` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5e8398` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5e8398` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x5e8398` | **CAST** | `(unique, 0x10000463, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5e839e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x169, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x5e83a4` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x5e83b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 511 | `0x5e83b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5e83b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5e83b0` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5e83b0` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5e83b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5e83b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5e83b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x5e83b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 519 | `0x5e83b3` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5e83b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x5e83b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 522 | `0x5e83b5` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5e83b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5e83b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x5e83b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 526 | `0x5e83b8` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5e83b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5e83b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x5e83bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 530 | `0x5e83bb` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5e83bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5e83bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 533 | `0x5e83be` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x5e83c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 535 | `0x5e83c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 536 | `0x5e83c2` | **CBRANCH** | `` | `(ram, 0x5e83b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x5e83ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000467, 4), (const, 0x1, 1)` | Store value to memory address |
| 538 | `0x5e83ca` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5e83ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5e83ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 541 | `0x5e83ca` | **CAST** | `(unique, 0x10000467, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x5e83d1` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (const, 0x72d, 4)` | Integer addition |
| 543 | `0x5e83d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 544 | `0x5e83d1` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5e83d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5e83d1` | **CAST** | `(unique, 0x1000046b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 547 | `0x5e83d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x5e83d8` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (const, 0x72e, 4)` | Integer addition |
| 549 | `0x5e83d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 550 | `0x5e83d8` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5e83d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5e83d8` | **CAST** | `(unique, 0x10000473, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 553 | `0x5e83d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x5e83de` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 555 | `0x5e83de` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5e83de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5e83de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5e83de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5e83de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5e83de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5e83de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5e83de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5e83de` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x5e83eb` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000047b, 4), (const, 0x71a, 4)` | Integer addition |
| 565 | `0x5e83eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 566 | `0x5e83eb` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5e83eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5e83eb` | **CAST** | `(unique, 0x1000047b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 569 | `0x5e83eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x5e83f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000483, 4), (const, 0xff, 1)` | Store value to memory address |
| 571 | `0x5e83f2` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5e83f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5e83f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x5e83f2` | **CAST** | `(unique, 0x10000483, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x5e83f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 576 | `0x5e83f9` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e83f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e83f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x5e83ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 580 | `0x5e83ff` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5e83ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5e83ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x5e8405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 584 | `0x5e8405` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5e8405` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5e8405` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x5e840b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 588 | `0x5e840b` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5e840b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5e840b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x5e8411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000487, 4), (const, 0x0, 1)` | Store value to memory address |
| 592 | `0x5e8411` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5e8411` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5e8411` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x5e8411` | **CAST** | `(unique, 0x10000487, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x5e8417` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 597 | `0x5e8417` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5e8417` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5e8417` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x5e841d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 601 | `0x5e841d` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5e841d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5e841d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x5e8423` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (const, 0x756, 4)` | Integer addition |
| 605 | `0x5e8423` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 606 | `0x5e8423` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5e8423` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5e8423` | **CAST** | `(unique, 0x1000048b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 609 | `0x5e8423` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x5e842a` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x10000493, 4), (const, 0x72f, 4)` | Integer addition |
| 611 | `0x5e842a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 612 | `0x5e842a` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5e842a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5e842a` | **CAST** | `(unique, 0x10000493, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 615 | `0x5e842a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x5e8430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 617 | `0x5e8430` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5e8430` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e8430` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x153, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x5e8436` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 621 | `0x5e8436` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e8436` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5e8436` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x5e843c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 625 | `0x5e843c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5e843c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5e843c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x5e8442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 629 | `0x5e8442` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5e8442` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5e8442` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x5e8448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 633 | `0x5e8448` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5e8448` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5e8448` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x5e844e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 637 | `0x5e844e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5e844e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5e844e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x140, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x5e8454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049b, 4), (const, 0x0, 2)` | Store value to memory address |
| 641 | `0x5e8454` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5e8454` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5e8454` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x141, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 644 | `0x5e8454` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x5e845b` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (const, 0x506, 4)` | Integer addition |
| 646 | `0x5e845b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 647 | `0x5e845b` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5e845b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5e845b` | **CAST** | `(unique, 0x1000049f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 650 | `0x5e845b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x5e8462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a7, 4), (const, 0x0, 2)` | Store value to memory address |
| 652 | `0x5e8462` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5e8462` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5e8462` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 655 | `0x5e8462` | **CAST** | `(unique, 0x100004a7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x5e8469` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x100004ab, 4), (const, 0x50a, 4)` | Integer addition |
| 657 | `0x5e8469` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 658 | `0x5e8469` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5e8469` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5e8469` | **CAST** | `(unique, 0x100004ab, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 661 | `0x5e8469` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x5e8470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 663 | `0x5e8470` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5e8470` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5e8470` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x5e8476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 667 | `0x5e8476` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5e8476` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5e8476` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x5e847c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 671 | `0x5e847c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5e847c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5e847c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x5e8482` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6074a0, 8), (const, 0x294, 4)` | Direct function call |
| 675 | `0x5e8482` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5e8482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5e8482` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5e8482` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5e8482` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5e8482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5e8482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5e8482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5e8482` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x5e848e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x5e8490` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x5e8495` | **CBRANCH** | `` | `(ram, 0x5e84a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x5e849a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x607140, 8), (register, 0x4, 4)` | Direct function call |
| 688 | `0x5e849a` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5e849a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5e849a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5e849a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5e849a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5e849a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5e849a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5e849a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5e849a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x5e849f` | **BRANCH** | `` | `(ram, 0x5e84a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 698 | `0x5e84a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x5e84a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 700 | `0x5e84a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5e84a3` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5e84a3` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5e84a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5e84a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5e84a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5e84a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5e84a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5e84a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5e84a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5e84a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5e84a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 712 | `0x5e84a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 713 | `0x5e84a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x5e84af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 715 | `0x5e84b1` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 716 | `0x5e84b1` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 717 | `0x5e84b1` | **COPY** | `(unique, 0x1000040e, 1)` | `(stack, 0xfffffffffffffffc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x5e84b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 719 | `0x5e84b6` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5e84b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5e84b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 722 | `0x5e84bc` | **CBRANCH** | `` | `(ram, 0x5e84fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 723 | `0x5e84bc` | **COPY** | `(unique, 0x10000413, 1)` | `(unique, 0x1000040e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x5e84be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 725 | `0x5e84c1` | **CBRANCH** | `` | `(ram, 0x5e84fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 726 | `0x5e84c1` | **COPY** | `(unique, 0x10000414, 1)` | `(stack, 0xfffffffffffffffc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x5e84c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 728 | `0x5e84c5` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5e84c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5e84c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5e84c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5e84c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5e84c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5e84c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5e84c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5e84c5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x5e84d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x5e84d3` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x5e84d8` | **CBRANCH** | `` | `(ram, 0x5e84e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x5e84dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690d20, 8)` | Direct function call |
| 741 | `0x5e84dc` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5e84dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5e84dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)