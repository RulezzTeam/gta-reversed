# P-code Listing: `FUN_0067b7f0`

> **Function:** `FUN_0067b7f0` | **Entry:** `0x67b7f0` | **Total ops:** 369

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa890` | `0x4aa890` | — | [method.md](../FUN_004aa890_0x4aa890/method.md) | No |
| `FUN_004c5400` | `0x4c5400` | — | [method.md](../FUN_004c5400_0x4c5400/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_004aa630` | `0x4aa630` | — | [method.md](../FUN_004aa630_0x4aa630/method.md) | No |
| `FUN_004aa660` | `0x4aa660` | — | [method.md](../FUN_004aa660_0x4aa660/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b7f4` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x67b7f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x67b7f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x67b7fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x67b7ff` | **CBRANCH** | `` | `(ram, 0x67b8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x67b806` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x67b806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x67b806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x67b809` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 9 | `0x67b80c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x67b80e` | **CBRANCH** | `` | `(ram, 0x67b8ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x67b814` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 12 | `0x67b814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x67b814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x67b817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x67b819` | **CBRANCH** | `` | `(ram, 0x67b871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x67b81e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x67b82d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x67b835` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x67b83d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x67b845` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000186, 4), (unique, 0x7...` | Direct function call |
| 21 | `0x67b845` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67b845` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x67b845` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x67b845` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x67b845` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x67b845` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x67b845` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x67b845` | **COPY** | `(unique, 0x10000186, 4)` | `(const, 0x870600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x67b84a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x67b84c` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 31 | `0x67b84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x67b84c` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x67b84c` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x67b84c` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x67b84c` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x67b84c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x67b84f` | **CBRANCH** | `` | `(ram, 0x67b871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x67b853` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 39 | `0x67b853` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x67b853` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x67b853` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x67b853` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67b853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x67b853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x67b853` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x67b85d` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 47 | `0x67b85d` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x67b85d` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x67b85d` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x67b85d` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x67b85d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x67b85d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x67b85d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x67b865` | **CALL** | `` | `(ram, 0x4aa890, 8)` | Direct function call |
| 55 | `0x67b865` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x67b865` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x67b865` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x67b865` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x67b865` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x67b865` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x67b865` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x67b86a` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 63 | `0x67b86a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x67b86a` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67b86a` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67b86a` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67b86a` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67b86a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x67b871` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 70 | `0x67b871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x67b871` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4), (ram, 0xc195d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x67b871` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4), (ram, 0xc195dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x67b871` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4), (ram, 0xc195e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x67b871` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4), (ram, 0xc195e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x67b871` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x67b871` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x67b871` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x67b871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x67b874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x67b876` | **CBRANCH** | `` | `(ram, 0x67b8ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x67b87b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x67b88a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x67b892` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x67b89a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x67b8a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x1000018a, 4), (unique, 0x7...` | Direct function call |
| 86 | `0x67b8a2` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67b8a2` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67b8a2` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x67b8a2` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x67b8a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x67b8a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x67b8a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x67b8a2` | **COPY** | `(unique, 0x1000018a, 4)` | `(const, 0x870600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x67b8a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x67b8a9` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 96 | `0x67b8a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x67b8a9` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x67b8a9` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67b8a9` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x67b8a9` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x67b8a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x67b8ac` | **CBRANCH** | `` | `(ram, 0x67b8ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x67b8b0` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 104 | `0x67b8b0` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x67b8b0` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x67b8b0` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x67b8b0` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67b8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67b8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x67b8b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x67b8ba` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 112 | `0x67b8ba` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x67b8ba` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x67b8ba` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x67b8ba` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x67b8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x67b8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x67b8ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x67b8c2` | **CALL** | `` | `(ram, 0x4aa890, 8)` | Direct function call |
| 120 | `0x67b8c2` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x67b8c2` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x67b8c2` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x67b8c2` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x67b8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x67b8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x67b8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x67b8c7` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 128 | `0x67b8c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x67b8c7` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x67b8c7` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67b8c7` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x67b8c7` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x67b8c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x67b8cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x67b8cf` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4), (ram, 0xc195d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x67b8cf` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4), (ram, 0xc195dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x67b8cf` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4), (ram, 0xc195e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x67b8cf` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4), (ram, 0xc195e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x67b8cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x67b8cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x67b8cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x67b8cf` | **INT_AND** | `(unique, 0x10000172, 4)` | `(ram, 0xc195e4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x67b8d6` | **CBRANCH** | `` | `(ram, 0x67b8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x67b8d8` | **INT_OR** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 145 | `0x67b8df` | **COPY** | `(ram, 0xc195d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x67b8e9` | **COPY** | `(ram, 0xc195dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x67b8f3` | **COPY** | `(ram, 0xc195e0, 4)` | `(const, 0xbe19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x67b8fd` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 149 | `0x67b8fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x67b8fd` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x67b8fd` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x67b8fd` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x67b8fd` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x67b8fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x67b900` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x67b902` | **CBRANCH** | `` | `(ram, 0x67b931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x67b904` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 158 | `0x67b904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x67b904` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x67b90d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 161 | `0x67b90d` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x67b90d` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x67b90d` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x67b90d` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x67b90d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x67b90d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x67b90d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x67b90d` | **COPY** | `(unique, 0x10000182, 4)` | `(const, 0x8705f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x67b913` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (register, 0x0, 4)` | Direct function call |
| 170 | `0x67b913` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67b913` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67b913` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x67b913` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x67b913` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x67b913` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x67b913` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x67b91f` | **CALL** | `` | `(ram, 0x4aa630, 8), (register, 0x0, 4)` | Direct function call |
| 178 | `0x67b91f` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x67b91f` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x67b91f` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x67b91f` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x67b91f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x67b91f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x67b91f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x67b92c` | **CALL** | `` | `(ram, 0x4aa660, 8), (unique, 0x1000018e, 4)` | Direct function call |
| 186 | `0x67b92c` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x67b92c` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x67b92c` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x67b92c` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x67b92c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x67b92c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x67b92c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x67b92c` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xc195d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x67b931` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 195 | `0x67b931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x67b931` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x67b931` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x67b931` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x67b931` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x67b931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x67b931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x67b931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x67b931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x67b934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x67b936` | **CBRANCH** | `` | `(ram, 0x67b965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x67b938` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 207 | `0x67b938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x67b938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x67b941` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 210 | `0x67b941` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x67b941` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x67b941` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x67b941` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x67b941` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x67b941` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x67b941` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x67b941` | **COPY** | `(unique, 0x1000017e, 4)` | `(const, 0x8705e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x67b947` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (register, 0x0, 4)` | Direct function call |
| 219 | `0x67b947` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x67b947` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x67b947` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x67b947` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x67b947` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x67b947` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x67b947` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x67b953` | **CALL** | `` | `(ram, 0x4aa630, 8), (register, 0x0, 4)` | Direct function call |
| 227 | `0x67b953` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x67b953` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x67b953` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x67b953` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x67b953` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x67b953` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x67b953` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x67b960` | **CALL** | `` | `(ram, 0x4aa660, 8), (unique, 0x10000192, 4)` | Direct function call |
| 235 | `0x67b960` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x67b960` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x67b960` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x67b960` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67b960` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x67b960` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x67b960` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x67b960` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0xc195d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x67b965` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 244 | `0x67b965` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x67b965` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x67b965` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x67b965` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x67b965` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x67b965` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x67b965` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x67b965` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x67b965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x67b968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x67b96a` | **CBRANCH** | `` | `(ram, 0x67b980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x67b96c` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 256 | `0x67b96c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x67b96c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x67b96f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 259 | `0x67b97a` | **CBRANCH** | `` | `(ram, 0x67b980, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x67b97c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x67b97e` | **BRANCH** | `` | `(ram, 0x67b982, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x67b980` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x67b982` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 264 | `0x67b982` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x67b989` | **INT2FLOAT** | `(unique, 0x10000106, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 266 | `0x67b98d` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 267 | `0x67b98d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x67b98d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x67b992` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000106, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 270 | `0x67b995` | **CBRANCH** | `` | `(ram, 0x67b9bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x67b999` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 272 | `0x67b999` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x67b999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x67b99c` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x67b9a2` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 276 | `0x67b9a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 277 | `0x67b9a2` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x67b9a2` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67b9a2` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67b9a2` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x67b9a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x67b9ad` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000116, 4)` | Floating-point less-than |
| | | | | | |
| 283 | `0x67b9b0` | **CBRANCH** | `` | `(ram, 0x67b9e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x67b9b2` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 285 | `0x67b9b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 286 | `0x67b9b2` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x67b9b2` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x67b9b2` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x67b9b2` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x67b9b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x67b9b9` | **BRANCH** | `` | `(ram, 0x67b9e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x67b9bb` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 293 | `0x67b9bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x67b9bb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000106, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 295 | `0x67b9bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x67b9c3` | **CBRANCH** | `` | `(ram, 0x67b9e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x67b9c5` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 298 | `0x67b9c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x67b9c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x67b9c8` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 301 | `0x67b9ce` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 302 | `0x67b9ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 303 | `0x67b9ce` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x67b9ce` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x67b9ce` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x67b9ce` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x67b9ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x67b9d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 309 | `0x67b9dc` | **CBRANCH** | `` | `(ram, 0x67b9e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x67b9de` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 311 | `0x67b9de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x67b9de` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x67b9de` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x67b9de` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x67b9de` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x67b9de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x67b9e5` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 318 | `0x67b9e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x67b9e5` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4), (ram, 0xc195d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x67b9e5` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4), (ram, 0xc195dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x67b9e5` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4), (ram, 0xc195e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x67b9e5` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4), (ram, 0xc195e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x67b9e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x67b9e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x67b9ea` | **CBRANCH** | `` | `(ram, 0x67b9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x67b9ec` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 327 | `0x67b9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x67b9ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x67b9f2` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (unique, 0x17200, 4)` | Direct function call |
| 330 | `0x67b9f2` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x67b9f2` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x67b9f2` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x67b9f2` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x67b9f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x67b9f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x67b9f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x67b9f7` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 338 | `0x67b9f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x67b9f7` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x67b9f7` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x67b9f7` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x67b9f7` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x67b9f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x67b9f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x67b9f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x67b9f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x67b9fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x67b9fc` | **CBRANCH** | `` | `(ram, 0x67ba09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x67b9fe` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 350 | `0x67b9fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x67b9fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x67ba04` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (unique, 0x17200, 4)` | Direct function call |
| 353 | `0x67ba04` | **INDIRECT** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x67ba04` | **INDIRECT** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x67ba04` | **INDIRECT** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x67ba04` | **INDIRECT** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x67ba04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x67ba04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x67ba04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x67ba09` | **MULTIEQUAL** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4), (ram, 0xc195d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x67ba09` | **MULTIEQUAL** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4), (ram, 0xc195dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x67ba09` | **MULTIEQUAL** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4), (ram, 0xc195e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x67ba09` | **MULTIEQUAL** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4), (ram, 0xc195e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x67ba0d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 365 | `0x67ba0d` | **COPY** | `(ram, 0xc195d8, 4)` | `(ram, 0xc195d8, 4)` | Direct copy/assignment of a value |
| 366 | `0x67ba0d` | **COPY** | `(ram, 0xc195dc, 4)` | `(ram, 0xc195dc, 4)` | Direct copy/assignment of a value |
| 367 | `0x67ba0d` | **COPY** | `(ram, 0xc195e0, 4)` | `(ram, 0xc195e0, 4)` | Direct copy/assignment of a value |
| 368 | `0x67ba0d` | **COPY** | `(ram, 0xc195e4, 4)` | `(ram, 0xc195e4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |