_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a8ff5`

> **Function:** `FUN_007a8ff5` | **Entry:** `0x7a8ff5` | **Total ops:** 2476

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007aee3b` | `0x7aee3b` | — | [method.md](../FUN_007aee3b_0x7aee3b/method.md) | No |
| `FUN_007b00be` | `0x7b00be` | — | [method.md](../FUN_007b00be_0x7b00be/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int * | int | — |
| bool | bool | — |
| void * | void | — |
| undefined * | undefined | — |
| int[8] | int[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9000` | **LOAD** | `(unique, 0x100009c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7a9000` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7a9000` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a9006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7a9008` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7a900e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x7a9017` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a9017` | **COPY** | `(unique, 0x100009af, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 8 | `0x7a9017` | **COPY** | `(unique, 0x100009b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7a9029` | **CALL** | `(unique, 0x100009cb, 4)` | `(ram, 0x7aeeca, 8), (const, 0x10000002, 4), (unique, 0x17...` | Direct function call |
| 10 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100009af, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7a9029` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7a9029` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7a9029` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009b7, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7a9029` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7a902e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7a9033` | **CBRANCH** | `` | `(ram, 0x7a906b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7a9042` | **CALL** | `(unique, 0x100009cf, 4)` | `(ram, 0x7aeeca, 8), (const, 0x10000003, 4), (unique, 0x17...` | Direct function call |
| 26 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a9042` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7a9042` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7a9042` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7a9042` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7a9047` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x7a904c` | **CBRANCH** | `` | `(ram, 0x7a906b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7a905b` | **CALL** | `(unique, 0x100009d3, 4)` | `(ram, 0x7aeeca, 8), (const, 0x10000004, 4), (unique, 0x17...` | Direct function call |
| 43 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7a905b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7a905b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7a905b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7a905b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7a9060` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x7a9065` | **CBRANCH** | `` | `(ram, 0x7a91a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7a906b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x7a906e` | **LOAD** | `(unique, 0x100009d7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7a906e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 74 | `0x7a906e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7a9071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7a9071` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7a9074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x7a9076` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x7a9076` | **INT_ADD** | `(unique, 0x100009db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 80 | `0x7a9076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 81 | `0x7a9076` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7a9079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7a907b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7a907b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 85 | `0x7a907b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7a907e` | **CBRANCH** | `` | `(ram, 0x7a91a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7a9084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x7a9086` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 89 | `0x7a9086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7a908b` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7a9092` | **CBRANCH** | `` | `(ram, 0x7a90ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7a9092` | **COPY** | `(unique, 0x10000987, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7a9094` | **LOAD** | `(unique, 0x100009df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7a9094` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7a9094` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7a9097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7a9099` | **LOAD** | `(unique, 0x100009e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7a9099` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 99 | `0x7a9099` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7a909f` | **COPY** | `(unique, 0x10000983, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7a90a2` | **LOAD** | `(unique, 0x100009e7, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 102 | `0x7a90a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7a90a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000983, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7a90a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a90a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7a90a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7a90a7` | **CBRANCH** | `` | `(ram, 0x7a90b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7a90a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7a90a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7a90ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100009eb, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x7a90ac` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 112 | `0x7a90ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 113 | `0x7a90ac` | **CAST** | `(unique, 0x100009eb, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| 114 | `0x7a90ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7a90af` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 116 | `0x7a90af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7a90af` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xffe00, 4)` | Bitwise AND |
| 118 | `0x7a90af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x7a90af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7a90b6` | **CBRANCH** | `` | `(ram, 0x7a90bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7a90b8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7a90bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7a90bc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7a90bf` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer subtraction |
| 125 | `0x7a90bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7a90c2` | **CBRANCH** | `` | `(ram, 0x7a90a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7a90c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x7a90c8` | **CBRANCH** | `` | `(ram, 0x7a91a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7a90c8` | **COPY** | `(unique, 0x10000526, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x7a90c8` | **COPY** | `(unique, 0x1000052a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7a90c8` | **COPY** | `(unique, 0x1000098b, 4)` | `(unique, 0x1000052a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7a90ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a90ce` | **MULTIEQUAL** | `(unique, 0x1000098f, 4)` | `(unique, 0x10000987, 4), (unique, 0x1000098b, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7a90ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7a90ce` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000098f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7a90d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 137 | `0x7a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7a90d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x7a90d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7a90d8` | **CBRANCH** | `` | `(ram, 0x7a90e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7a90dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 146 | `0x7a90dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7a90dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7a90dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a90dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7a90dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a90dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x7a90e4` | **BRANCH** | `` | `(ram, 0x7a90ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x7a90e6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7a90ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7a90ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x7a90ee` | **CBRANCH** | `` | `(ram, 0x7a99e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7a90fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7a90fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7a9105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a9105` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7a9108` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x30000000, 4)` | Bitwise OR |
| | | | | | |
| 168 | `0x7a910f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 169 | `0x7a910f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a910f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7a910f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7a910f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7a910f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7a910f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7a910f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x7a9116` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 177 | `0x7a9118` | **CBRANCH** | `` | `(ram, 0x7a9197, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7a911e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 179 | `0x7a911e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7a911e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7a911e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7a911e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7a911e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7a911e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7a911e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x7a9125` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 187 | `0x7a9127` | **CBRANCH** | `` | `(ram, 0x7a9197, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7a912c` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x7a912c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7a912c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7a9132` | **LOAD** | `(unique, 0x100009fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7a9132` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 193 | `0x7a9132` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7a9135` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 195 | `0x7a9135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7a9135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7a913d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 198 | `0x7a913d` | **COPY** | `(unique, 0x100008ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 199 | `0x7a913d` | **COPY** | `(unique, 0x10000967, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7a9140` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x7a9140` | **CBRANCH** | `` | `(ram, 0x7a9142, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7a9140` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 203 | `0x7a9140` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x7a9140` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 205 | `0x7a9140` | **BRANCH** | `` | `(ram, 0x7a9140, 1)` | Unconditional jump to target address |
| 206 | `0x7a9140` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7a9140` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008ef, 4), (unique, 0x100008f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7a9140` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000967, 4), (unique, 0x1000096b, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7a9140` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7a9140` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7a9140` | **COPY** | `(unique, 0x100008f3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 212 | `0x7a9140` | **COPY** | `(unique, 0x1000096b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7a9147` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x7a9147` | **COPY** | `(unique, 0x100008e7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 215 | `0x7a9147` | **COPY** | `(unique, 0x1000095f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x7a914a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7a914a` | **CBRANCH** | `` | `(ram, 0x7a914c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7a914a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x7a914a` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x10000a03, 4), (const, 0x1, 4)` | Integer addition |
| 220 | `0x7a914a` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(unique, 0x10000a0b, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x7a914a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a13, 4)` | Load value from memory address |
| 222 | `0x7a914a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a17, 4), (unique, 0x12...` | Store value to memory address |
| 223 | `0x7a914a` | **BRANCH** | `` | `(ram, 0x7a914a, 1)` | Unconditional jump to target address |
| 224 | `0x7a914a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7a914a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008e7, 4), (unique, 0x100008eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7a914a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000095f, 4), (unique, 0x10000963, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7a914a` | **COPY** | `(unique, 0x100008eb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 228 | `0x7a914a` | **COPY** | `(unique, 0x10000963, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 229 | `0x7a914a` | **CAST** | `(unique, 0x10000a03, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 230 | `0x7a914a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| 231 | `0x7a914a` | **CAST** | `(unique, 0x10000a0b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 232 | `0x7a914a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| 233 | `0x7a914a` | **CAST** | `(unique, 0x10000a13, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 234 | `0x7a914a` | **CAST** | `(unique, 0x10000a17, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7a914c` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| 236 | `0x7a914c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x7a914c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7a914f` | **LOAD** | `(unique, 0x10000a1f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x7a914f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 240 | `0x7a914f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7a9152` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer addition |
| 242 | `0x7a9152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x7a9152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7a915a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 245 | `0x7a915a` | **COPY** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 246 | `0x7a915a` | **COPY** | `(unique, 0x10000947, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x7a915d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 248 | `0x7a915d` | **CBRANCH** | `` | `(ram, 0x7a915f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7a915d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 250 | `0x7a915d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 251 | `0x7a915d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 252 | `0x7a915d` | **BRANCH** | `` | `(ram, 0x7a915d, 1)` | Unconditional jump to target address |
| 253 | `0x7a915d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7a915d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008d7, 4), (unique, 0x100008db, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7a915d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000947, 4), (unique, 0x1000094b, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7a915d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7a915d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7a915d` | **COPY** | `(unique, 0x100008db, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 259 | `0x7a915d` | **COPY** | `(unique, 0x1000094b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7a9161` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x7a9161` | **COPY** | `(unique, 0x100008cf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 262 | `0x7a9161` | **COPY** | `(unique, 0x1000093f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7a9164` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x7a9164` | **CBRANCH** | `` | `(ram, 0x7a9166, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7a9164` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 266 | `0x7a9164` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(unique, 0x10000a27, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x7a9164` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(unique, 0x10000a2f, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x7a9164` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a37, 4)` | Load value from memory address |
| 269 | `0x7a9164` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a3b, 4), (unique, 0x12...` | Store value to memory address |
| 270 | `0x7a9164` | **BRANCH** | `` | `(ram, 0x7a9164, 1)` | Unconditional jump to target address |
| 271 | `0x7a9164` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7a9164` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008cf, 4), (unique, 0x100008d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7a9164` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000093f, 4), (unique, 0x10000943, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7a9164` | **COPY** | `(unique, 0x100008d3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 275 | `0x7a9164` | **COPY** | `(unique, 0x10000943, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 276 | `0x7a9164` | **CAST** | `(unique, 0x10000a27, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 277 | `0x7a9164` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| 278 | `0x7a9164` | **CAST** | `(unique, 0x10000a2f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 279 | `0x7a9164` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| 280 | `0x7a9164` | **CAST** | `(unique, 0x10000a37, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 281 | `0x7a9164` | **CAST** | `(unique, 0x10000a3b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7a9169` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (const...` | Store value to memory address |
| | | | | | |
| 283 | `0x7a916c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x7a916c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x7a9172` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x7a9174` | **CBRANCH** | `` | `(ram, 0x7a9180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x7a9178` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 288 | `0x7a9178` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7a9178` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7a9178` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7a9178` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7a9178` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7a9178` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7a9178` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x7a9180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x7a9180` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7a9180` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x7a9186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x7a9186` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x7a9189` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 301 | `0x7a9189` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 302 | `0x7a9189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 303 | `0x7a9189` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7a918c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 305 | `0x7a918c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x7a9197` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7a9197` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x7a919c` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 315 | `0x7a919c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7a919c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7a919c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7a919c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7a919c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7a919c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7a919c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x7a91a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 323 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7a91a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x7a91ab` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7a91b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x7a91b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x7a91b4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 340 | `0x7a91b9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 341 | `0x7a91be` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x7a91c4` | **LOAD** | `(unique, 0x10000a43, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x7a91c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7a91c4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7a91ca` | **LOAD** | `(unique, 0x10000a47, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x7a91ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x7a91ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7a91d2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x7a91d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x7a91d6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 351 | `0x7a91d6` | **COPY** | `(unique, 0x100008f7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 352 | `0x7a91d6` | **COPY** | `(unique, 0x1000096f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x7a91d8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 354 | `0x7a91d8` | **CBRANCH** | `` | `(ram, 0x7a91da, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 355 | `0x7a91d8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 356 | `0x7a91d8` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 357 | `0x7a91d8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 358 | `0x7a91d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 359 | `0x7a91d8` | **CBRANCH** | `` | `(ram, 0x7a91d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 360 | `0x7a91d8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7a91d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008f7, 4), (unique, 0x100008fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7a91d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000096f, 4), (unique, 0x10000973, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7a91d8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7a91d8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7a91d8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x7a91d8` | **COPY** | `(unique, 0x100008fb, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 367 | `0x7a91d8` | **COPY** | `(unique, 0x10000973, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7a91da` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7a91da` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x7a91ef` | **CALL** | `(unique, 0x10000a4b, 4)` | `(ram, 0x7aeeca, 8), (const, 0x16000001, 4), (unique, 0x17...` | Direct function call |
| 371 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7a91ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7a91ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7a91ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7a91ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x7a91f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x7a91f9` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x7a920d` | **CALL** | `(unique, 0x10000a4f, 4)` | `(ram, 0x7aeeca, 8), (const, 0x12000001, 4), (register, 0x...` | Direct function call |
| 388 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7a920d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7a920d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7a920d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7a920d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7a9212` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x7a9217` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7a9221` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x7a922f` | **CALL** | `(unique, 0x10000a53, 4)` | `(ram, 0x7aeeca, 8), (const, 0x25000003, 4), (register, 0x...` | Direct function call |
| 407 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7a922f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7a922f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7a922f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7a922f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7a9234` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x7a9239` | **CBRANCH** | `` | `(ram, 0x7a925d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x7a923f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x7a924d` | **CALL** | `(unique, 0x10000a57, 4)` | `(ram, 0x7aeeca, 8), (const, 0x25000004, 4), (stack, 0xfff...` | Direct function call |
| 426 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7a924d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7a924d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7a924d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7a924d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7a9252` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x7a9257` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7a925d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x7a9260` | **LOAD** | `(unique, 0x10000a5b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x7a9260` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 456 | `0x7a9260` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7a9263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 458 | `0x7a9265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x7a9265` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x7a9268` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 461 | `0x7a9268` | **INT_ADD** | `(unique, 0x10000a5f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 462 | `0x7a9268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 463 | `0x7a9268` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x7a926e` | **LOAD** | `(unique, 0x10000a63, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x7a926e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 466 | `0x7a926e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x7a9271` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 468 | `0x7a9273` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 469 | `0x7a9273` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 470 | `0x7a9273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 471 | `0x7a9273` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x7a9276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 473 | `0x7a9278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x7a9278` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x7a927b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 476 | `0x7a9286` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 477 | `0x7a928e` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 478 | `0x7a928e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7a9293` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x7a9294` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 481 | `0x7a9294` | **COPY** | `(unique, 0x100008df, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 482 | `0x7a9294` | **COPY** | `(unique, 0x10000957, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x7a9296` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 484 | `0x7a9296` | **CBRANCH** | `` | `(ram, 0x7a9298, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 485 | `0x7a9296` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 486 | `0x7a9296` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 487 | `0x7a9296` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 488 | `0x7a9296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 489 | `0x7a9296` | **CBRANCH** | `` | `(ram, 0x7a9296, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 490 | `0x7a9296` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7a9296` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008df, 4), (unique, 0x100008e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7a9296` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000957, 4), (unique, 0x1000095b, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7a9296` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7a9296` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7a9296` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 496 | `0x7a9296` | **COPY** | `(unique, 0x100008e3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 497 | `0x7a9296` | **COPY** | `(unique, 0x1000095b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x7a9298` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7a9298` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x7a929e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 501 | `0x7a92a3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 502 | `0x7a92a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 503 | `0x7a92a5` | **CBRANCH** | `` | `(ram, 0x7a92b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x7a92a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x7a92a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x7a92aa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x7a92aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 508 | `0x7a92aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x7a92ad` | **CBRANCH** | `` | `(ram, 0x7a93d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7a92b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 511 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7a92b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7a92b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x7a92bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x7a92bf` | **CBRANCH** | `` | `(ram, 0x7a92cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x7a92c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 527 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7a92c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7a92c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x7a92cb` | **BRANCH** | `` | `(ram, 0x7a92d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x7a92cd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x7a92d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 543 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7a92d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 556 | `0x7a92d3` | **CBRANCH** | `` | `(ram, 0x7a99e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x7a92e3` | **INT_AND** | `(unique, 0x10000a6f, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 558 | `0x7a92e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x7a92ee` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000a73, 4), (const, 0xf2000000, 4)` | Bitwise OR |
| 560 | `0x7a92ee` | **CAST** | `(unique, 0x10000a73, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x7a92f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 562 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7a92f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7a92f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7a92f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x7a92f9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 577 | `0x7a92fb` | **CBRANCH** | `` | `(ram, 0x7a9ad8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x7a9307` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 579 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7a9307` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7a9307` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7a9307` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x7a930c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 594 | `0x7a930e` | **CBRANCH** | `` | `(ram, 0x7a9ad8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x7a9317` | **LOAD** | `(unique, 0x10000a77, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x7a9317` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 597 | `0x7a9317` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x7a9320` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 599 | `0x7a9320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x7a9320` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x7a9325` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 602 | `0x7a9325` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 603 | `0x7a9325` | **COPY** | `(unique, 0x10000937, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x7a9328` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 605 | `0x7a9328` | **CBRANCH** | `` | `(ram, 0x7a932a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 606 | `0x7a9328` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 607 | `0x7a9328` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 608 | `0x7a9328` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 609 | `0x7a9328` | **BRANCH** | `` | `(ram, 0x7a9328, 1)` | Unconditional jump to target address |
| 610 | `0x7a9328` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7a9328` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008bb, 4), (unique, 0x100008bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7a9328` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000937, 4), (unique, 0x1000093b, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7a9328` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x7a9328` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x7a9328` | **COPY** | `(unique, 0x100008bf, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 616 | `0x7a9328` | **COPY** | `(unique, 0x1000093b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x7a932c` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3, 4)` | Bitwise AND |
| 618 | `0x7a932c` | **COPY** | `(unique, 0x100008b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 619 | `0x7a932c` | **COPY** | `(unique, 0x1000092f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x7a932f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 621 | `0x7a932f` | **CBRANCH** | `` | `(ram, 0x7a9331, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 622 | `0x7a932f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 623 | `0x7a932f` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(unique, 0x10000a7f, 4), (const, 0x1, 4)` | Integer addition |
| 624 | `0x7a932f` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(unique, 0x10000a87, 4), (const, 0x1, 4)` | Integer addition |
| 625 | `0x7a932f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a8f, 4)` | Load value from memory address |
| 626 | `0x7a932f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a93, 4), (unique, 0x12...` | Store value to memory address |
| 627 | `0x7a932f` | **BRANCH** | `` | `(ram, 0x7a932f, 1)` | Unconditional jump to target address |
| 628 | `0x7a932f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7a932f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008b3, 4), (unique, 0x100008b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7a932f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000092f, 4), (unique, 0x10000933, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7a932f` | **COPY** | `(unique, 0x100008b7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 632 | `0x7a932f` | **COPY** | `(unique, 0x10000933, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 633 | `0x7a932f` | **CAST** | `(unique, 0x10000a7f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 634 | `0x7a932f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| 635 | `0x7a932f` | **CAST** | `(unique, 0x10000a87, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 636 | `0x7a932f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| 637 | `0x7a932f` | **CAST** | `(unique, 0x10000a8f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 638 | `0x7a932f` | **CAST** | `(unique, 0x10000a93, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x7a9331` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer addition |
| 640 | `0x7a9331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x7a9331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x7a9339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x7a9339` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x7a933c` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Integer addition |
| 645 | `0x7a933c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x7a9340` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 647 | `0x7a9340` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 648 | `0x7a9340` | **COPY** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x7a9343` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 650 | `0x7a9343` | **CBRANCH** | `` | `(ram, 0x7a9345, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 651 | `0x7a9343` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 652 | `0x7a9343` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 653 | `0x7a9343` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 654 | `0x7a9343` | **BRANCH** | `` | `(ram, 0x7a9343, 1)` | Unconditional jump to target address |
| 655 | `0x7a9343` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7a9343` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008ab, 4), (unique, 0x100008af, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7a9343` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000927, 4), (unique, 0x1000092b, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7a9343` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 659 | `0x7a9343` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 660 | `0x7a9343` | **COPY** | `(unique, 0x100008af, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 661 | `0x7a9343` | **COPY** | `(unique, 0x1000092b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x7a9347` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3, 4)` | Bitwise AND |
| 663 | `0x7a9347` | **COPY** | `(unique, 0x100008a3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 664 | `0x7a9347` | **COPY** | `(unique, 0x1000091f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x7a934a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 666 | `0x7a934a` | **CBRANCH** | `` | `(ram, 0x7a934c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 667 | `0x7a934a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 668 | `0x7a934a` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(unique, 0x10000a9f, 4), (const, 0x1, 4)` | Integer addition |
| 669 | `0x7a934a` | **INT_ADD** | `(unique, 0x10000aab, 4)` | `(unique, 0x10000aa7, 4), (const, 0x1, 4)` | Integer addition |
| 670 | `0x7a934a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000aaf, 4)` | Load value from memory address |
| 671 | `0x7a934a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ab3, 4), (unique, 0x12...` | Store value to memory address |
| 672 | `0x7a934a` | **BRANCH** | `` | `(ram, 0x7a934a, 1)` | Unconditional jump to target address |
| 673 | `0x7a934a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7a934a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008a3, 4), (unique, 0x100008a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7a934a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000091f, 4), (unique, 0x10000923, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7a934a` | **COPY** | `(unique, 0x100008a7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 677 | `0x7a934a` | **COPY** | `(unique, 0x10000923, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 678 | `0x7a934a` | **CAST** | `(unique, 0x10000a9f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 679 | `0x7a934a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| 680 | `0x7a934a` | **CAST** | `(unique, 0x10000aa7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 681 | `0x7a934a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000aab, 4)` | Type cast without changing bit representation |
| 682 | `0x7a934a` | **CAST** | `(unique, 0x10000aaf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 683 | `0x7a934a` | **CAST** | `(unique, 0x10000ab3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x7a934c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 685 | `0x7a9353` | **INT_ADD** | `(unique, 0x10000ab7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 686 | `0x7a9353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x7a9353` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (co...` | Indirect (virtual/computed) function call |
| 688 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7a9353` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7a9353` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7a9353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7a9353` | **COPY** | `(unique, 0x10000873, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 703 | `0x7a9353` | **COPY** | `(unique, 0x10000877, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 704 | `0x7a9353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x7a9356` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 706 | `0x7a9358` | **CBRANCH** | `` | `(ram, 0x7a93c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x7a9363` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (const...` | Store value to memory address |
| | | | | | |
| 708 | `0x7a9368` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4), (const...` | Store value to memory address |
| | | | | | |
| 709 | `0x7a936a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4), (const...` | Store value to memory address |
| | | | | | |
| 710 | `0x7a936c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (const...` | Store value to memory address |
| | | | | | |
| 711 | `0x7a9371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 712 | `0x7a9378` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 713 | `0x7a9378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x7a9378` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (st...` | Indirect (virtual/computed) function call |
| 715 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7a9378` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7a9378` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7a9378` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7a9378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x7a937b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x7a937d` | **CBRANCH** | `` | `(ram, 0x7a93a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x7a937f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x7a937f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 734 | `0x7a9385` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000abf, 4), (const, 0x4, 4)` | Integer multiplication |
| 735 | `0x7a9385` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 736 | `0x7a9385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 737 | `0x7a9385` | **CAST** | `(unique, 0x10000abf, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 738 | `0x7a9385` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x7a9388` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 740 | `0x7a938a` | **CBRANCH** | `` | `(ram, 0x7a9393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x7a938e` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 742 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7a938e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7a938e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7a938e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x7a9393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x7a9393` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7a9393` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7a9393` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 756 | `0x7a939c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000ac7, 4), (const, 0x4, 4)` | Integer multiplication |
| 757 | `0x7a939c` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 758 | `0x7a939c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 759 | `0x7a939c` | **CAST** | `(unique, 0x10000ac7, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 760 | `0x7a939c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x7a93a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (const...` | Store value to memory address |
| | | | | | |
| 762 | `0x7a93b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4), (const...` | Store value to memory address |
| | | | | | |
| 763 | `0x7a93b9` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000acf, 4), (const, 0x25000000, 4)` | Bitwise OR |
| 764 | `0x7a93b9` | **CAST** | `(unique, 0x10000acf, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x7a93be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000873, 4), (const, 0x120...` | Store value to memory address |
| | | | | | |
| 766 | `0x7a93c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000877, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 767 | `0x7a93c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)