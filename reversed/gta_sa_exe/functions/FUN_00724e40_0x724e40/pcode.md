# P-code Listing: `FUN_00724e40`

> **Function:** `FUN_00724e40` | **Entry:** `0x724e40` | **Total ops:** 648

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_00538730` | `0x538730` | — | [method.md](../FUN_00538730_0x538730/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_0074a290` | `0x74a290` | — | [method.md](../FUN_0074a290_0x74a290/method.md) | No |
| `FUN_007f10b0` | `0x7f10b0` | — | [method.md](../FUN_007f10b0_0x7f10b0/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724e46` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x724e53` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x724e5b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x724e63` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7dda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x724e6c` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x724e71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x724e71` | **MULTIEQUAL** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (ram, 0xc7c6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x724e71` | **MULTIEQUAL** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (ram, 0xc7c6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x724e71` | **MULTIEQUAL** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (ram, 0xc7c6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x724e71` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x724e71` | **MULTIEQUAL** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (ram, 0xc7c6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x724e75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x724e78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022e, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x724e78` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x724e78` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x724e78` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x724e78` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x724e78` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x724e78` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x724e7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000232, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x724e7e` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x724e7e` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x724e7e` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x724e7e` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x724e7e` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x724e7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x724e7e` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x724e81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x101, 2)` | Store value to memory address |
| 28 | `0x724e81` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x724e81` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x724e81` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x724e81` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x724e81` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x724e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000236, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x724e86` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x724e86` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x724e86` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x724e86` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x724e86` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x724e86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x724e86` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x724e89` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000023a, 4), (const, 0x3, 4)` | Integer addition |
| 42 | `0x724e89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x724e89` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x724e89` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x724e89` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x724e89` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x724e89` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x724e89` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 49 | `0x724e89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x724e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000242, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x724e8c` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x724e8c` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x724e8c` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x724e8c` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x724e8c` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x724e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x724e8c` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x724e8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000246, 4), (const, 0xff, 1)` | Store value to memory address |
| 59 | `0x724e8f` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x724e8f` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x724e8f` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x724e8f` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x724e8f` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x724e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x724e8f` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x724e92` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (const, 0x9, 4)` | Integer addition |
| 67 | `0x724e92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 68 | `0x724e92` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x724e92` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x724e92` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x724e92` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x724e92` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x724e92` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 74 | `0x724e92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x724e95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000252, 4), (const, 0xff, 1)` | Store value to memory address |
| 76 | `0x724e95` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x724e95` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x724e95` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x724e95` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x724e95` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x724e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x724e95` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x724e98` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (const, 0xb, 4)` | Integer addition |
| 84 | `0x724e98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 85 | `0x724e98` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x724e98` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x724e98` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x724e98` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x724e98` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x724e98` | **CAST** | `(unique, 0x10000256, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 91 | `0x724e98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x724e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x400, 2)` | Store value to memory address |
| 93 | `0x724e9b` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x724e9b` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x724e9b` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x724e9b` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x724e9b` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x724e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x724ea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 2)` | Store value to memory address |
| 100 | `0x724ea1` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x724ea1` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x724ea1` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x724ea1` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x724ea1` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x724ea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x724ea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025e, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x724ea7` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x724ea7` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x724ea7` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x724ea7` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x724ea7` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x724ea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x724ea7` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x724eaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000262, 4), (const, 0x3e8...` | Store value to memory address |
| 115 | `0x724eaa` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x724eaa` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x724eaa` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x724eaa` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x724eaa` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x724eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x724eaa` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x724eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000266, 4), (const, 0x3f8...` | Store value to memory address |
| 123 | `0x724eb1` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x724eb1` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x724eb1` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x724eb1` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x724eb1` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x724eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x724eb1` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x724eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026a, 4), (const, 0x3f8...` | Store value to memory address |
| 131 | `0x724eb4` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x724eb4` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x724eb4` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x724eb4` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x724eb4` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x724eb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x724eb4` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x724eb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4), (const, 0x3f8...` | Store value to memory address |
| 139 | `0x724eb7` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x724eb7` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x724eb7` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x724eb7` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x724eb7` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x724eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x724eb7` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x724eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000272, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x724eba` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x724eba` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x724eba` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x724eba` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x724eba` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x724eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x724eba` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x724ebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000276, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x724ebd` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x724ebd` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x724ebd` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x724ebd` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x724ebd` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x724ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x724ebd` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x724ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x724ec0` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x724ec0` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x724ec0` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x724ec0` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x724ec0` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x724ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x724ec0` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x724ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027e, 4), (const, 0x3f8...` | Store value to memory address |
| 171 | `0x724ec3` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x724ec3` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x724ec3` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x724ec3` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x724ec3` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x724ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x724ec3` | **CAST** | `(unique, 0x1000027e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x724ec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7530, 2)` | Store value to memory address |
| 179 | `0x724ec6` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x724ec6` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x724ec6` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x724ec6` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x724ec6` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x724ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x724ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000282, 4), (const, 0x477...` | Store value to memory address |
| 186 | `0x724ecc` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x724ecc` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x724ecc` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x724ecc` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x724ecc` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x724ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x724ecc` | **CAST** | `(unique, 0x10000282, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x724ed3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x50, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x724edd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000286, 4), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x724edd` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x724edd` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x724edd` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x724edd` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x724edd` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x724edd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x22, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x724edd` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x724ee0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028a, 4), (const, 0x0, 4)` | Store value to memory address |
| 203 | `0x724ee0` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x724ee0` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x724ee0` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x724ee0` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x724ee0` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x724ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x724ee0` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x724ee3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000028e, 4), (const, 0xc7f1a8, 4)` | Signed integer less-than (<) |
| 211 | `0x724ee3` | **CBRANCH** | `` | `(ram, 0x724e71, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 212 | `0x724ee3` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x724ee3` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x724ee7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x724eec` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc7c6dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x724ef1` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x724ef6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x724ef6` | **CBRANCH** | `` | `(ram, 0x724ef8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 219 | `0x724ef6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 220 | `0x724ef6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x724ef6` | **BRANCH** | `` | `(ram, 0x724ef6, 1)` | Unconditional jump to target address |
| 222 | `0x724ef6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x724ef6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x724ef6` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x724ef6` | **MULTIEQUAL** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (ram, 0xc7c6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x724ef6` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x724ef6` | **MULTIEQUAL** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (ram, 0xc7c6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x724ef6` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x724ef6` | **MULTIEQUAL** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (ram, 0xc7c6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x724ef6` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x724ef6` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x724ef6` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x724ef6` | **MULTIEQUAL** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (ram, 0xc7c6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x724ef6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x724ef6` | **COPY** | `(unique, 0x10000216, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x724ef8` | **COPY** | `(ram, 0xc7c6d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x724efe` | **COPY** | `(ram, 0xc7c700, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x724f03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000192, 4)` | Direct function call |
| 239 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x724f03` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x724f03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x724f03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x724f03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x724f03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x724f03` | **COPY** | `(unique, 0x10000192, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x724f0a` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 252 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x724f0a` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x724f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x724f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x724f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x724f0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x724f10` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 264 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x724f10` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x724f10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x724f10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x724f10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x724f10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x724f1a` | **CALL** | `` | `(ram, 0x538730, 8), (unique, 0x1000018e, 4)` | Direct function call |
| 276 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x724f1a` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x724f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x724f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x724f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x724f1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x724f1a` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0x859f7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x724f1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x724f29` | **CALL** | `(unique, 0x10000292, 4)` | `(ram, 0x4c5940, 8), (unique, 0x1000019e, 4), (unique, 0x7...` | Direct function call |
| 290 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x724f29` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x724f29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x724f29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x724f29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x724f29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x724f29` | **COPY** | `(unique, 0x1000019e, 4)` | `(const, 0x8729d8, 4)` | Direct copy/assignment of a value |
| 302 | `0x724f29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x724f37` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 304 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x724f37` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x724f37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x724f37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x724f37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x724f37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x724f3d` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 316 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x724f3d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x724f3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x724f3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x724f3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x724f3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x724f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x724f49` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 329 | `0x724f49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x724f49` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 331 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x724f49` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x724f49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x724f49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x724f49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x724f49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x724f49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x724f50` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 344 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x724f50` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x724f50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x724f50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x724f50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x724f50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x724f55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| 356 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x724f55` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x724f55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x724f55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x724f55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x724f55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x724f5a` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 368 | `0x724f5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x724f5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x724f60` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 371 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x724f60` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x724f60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x724f60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x724f60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x724f60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x724f67` | **CALL** | `` | `(ram, 0x74a490, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 383 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x724f67` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x724f67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x724f67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x724f67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x724f67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x724f6c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x724f71` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 396 | `0x724f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 397 | `0x724f71` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x724f71` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x724f71` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x724f71` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x724f71` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x724f71` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x724f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x724f7f` | **CALL** | `(unique, 0x100002a2, 4)` | `(ram, 0x4c5940, 8), (unique, 0x1000019a, 4), (unique, 0x7...` | Direct function call |
| 405 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(unique, 0x1000021e, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x724f7f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x724f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x724f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x724f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x724f7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x724f7f` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0x8729d0, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x724f7f` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 418 | `0x724f7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x724f8d` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 420 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x724f8d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x724f8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x724f8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x724f8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x724f8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x724f93` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 432 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x724f93` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x724f93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x724f93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x724f93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x724f93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x724f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x724f9f` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 445 | `0x724f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x724f9f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 447 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x724f9f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x724f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x724f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x724f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x724f9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x724f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x724fa6` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 460 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x724fa6` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x724fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x724fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x724fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x724fa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x724fab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| 472 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x724fab` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x724fab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x724fab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x724fab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x724fab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x724fb0` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 484 | `0x724fb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x724fb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x724fb6` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 487 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x724fb6` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x724fb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x724fb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x724fb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x724fb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x724fbd` | **CALL** | `` | `(ram, 0x74a490, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 499 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x724fbd` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x724fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x724fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x724fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x724fbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x724fc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x724fc7` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 512 | `0x724fc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 513 | `0x724fc7` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x724fc7` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x724fc7` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x724fc7` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x724fc7` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x724fc7` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x724fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x724fd5` | **CALL** | `(unique, 0x100002b2, 4)` | `(ram, 0x4c5940, 8), (unique, 0x10000196, 4), (unique, 0x7...` | Direct function call |
| 521 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(unique, 0x10000222, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x724fd5` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x724fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x724fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x724fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x724fd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x724fd5` | **COPY** | `(unique, 0x10000196, 4)` | `(const, 0x8729c4, 4)` | Direct copy/assignment of a value |
| 533 | `0x724fd5` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 534 | `0x724fd5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x724fe3` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 536 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x724fe3` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x724fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x724fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x724fe3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x724fe9` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 547 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x724fe9` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x724fe9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x724fe9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x724fe9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x724fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 558 | `0x724ff5` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 559 | `0x724ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x724ff5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 561 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x724ff5` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x724ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x724ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x724ff5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x724ff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x724ffc` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 573 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x724ffc` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x724ffc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x724ffc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x724ffc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x725001` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| 584 | `0x725001` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x725001` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x725001` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x725001` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x725001` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x725001` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x725001` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x725001` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x725001` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x725001` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x725006` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 595 | `0x725006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x725006` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x72500c` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 598 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x72500c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x72500c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x72500c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x72500c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x725013` | **CALL** | `` | `(ram, 0x74a490, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 609 | `0x725013` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x725013` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x725013` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x725013` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x725013` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x725013` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x725013` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x725013` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x725013` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x725013` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x72501b` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 620 | `0x72501b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 621 | `0x72501b` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x72501b` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x72501b` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x72501b` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x72501b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x725037` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 627 | `0x725037` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 628 | `0x725037` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x725037` | **COPY** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4)` | Direct copy/assignment of a value |
| 630 | `0x725037` | **INDIRECT** | `(ram, 0xc7c6dc, 4)` | `(unique, 0x1000021a, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x725037` | **COPY** | `(ram, 0xc7c6dc, 4)` | `(ram, 0xc7c6dc, 4)` | Direct copy/assignment of a value |
| 632 | `0x725037` | **INDIRECT** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x725037` | **COPY** | `(ram, 0xc7c6e0, 4)` | `(ram, 0xc7c6e0, 4)` | Direct copy/assignment of a value |
| 634 | `0x725037` | **INDIRECT** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x725037` | **COPY** | `(ram, 0xc7c6ec, 4)` | `(ram, 0xc7c6ec, 4)` | Direct copy/assignment of a value |
| 636 | `0x725037` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(unique, 0x10000226, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x725037` | **COPY** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4)` | Direct copy/assignment of a value |
| 638 | `0x725037` | **INDIRECT** | `(ram, 0xc7c6f4, 4)` | `(unique, 0x1000022a, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x725037` | **COPY** | `(ram, 0xc7c6f4, 4)` | `(ram, 0xc7c6f4, 4)` | Direct copy/assignment of a value |
| 640 | `0x725037` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x725037` | **COPY** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4)` | Direct copy/assignment of a value |
| 642 | `0x725037` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x725037` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x725037` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x725037` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 646 | `0x725037` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x725037` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |