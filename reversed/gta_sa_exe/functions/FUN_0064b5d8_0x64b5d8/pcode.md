# P-code Listing: `FUN_0064b5d8`

> **Function:** `FUN_0064b5d8` | **Entry:** `0x64b5d8` | **Total ops:** 422

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0060a070` | `0x60a070` | — | [method.md](../FUN_0060a070_0x60a070/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_0064f1e0` | `0x64f1e0` | — | [method.md](../FUN_0064f1e0_0x64f1e0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_006478b0` | `0x6478b0` | — | [method.md](../FUN_006478b0_0x6478b0/method.md) | No |
| `FUN_00647d10` | `0x647d10` | — | [method.md](../FUN_00647d10_0x647d10/method.md) | No |
| `FUN_00647950` | `0x647950` | — | [method.md](../FUN_00647950_0x647950/method.md) | No |
| `FUN_006d14d0` | `0x6d14d0` | — | [method.md](../FUN_006d14d0_0x6d14d0/method.md) | No |
| `FUN_006d13a0` | `0x6d13a0` | — | [method.md](../FUN_006d13a0_0x6d13a0/method.md) | No |
| `FUN_005e01a0` | `0x5e01a0` | — | [method.md](../FUN_005e01a0_0x5e01a0/method.md) | No |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_005e4500` | `0x5e4500` | — | [method.md](../FUN_005e4500_0x5e4500/method.md) | No |
| `FUN_006d3040` | `0x6d3040` | — | [method.md](../FUN_006d3040_0x6d3040/method.md) | No |
| `FUN_005e6370` | `0x5e6370` | — | [method.md](../FUN_005e6370_0x5e6370/method.md) | No |
| `FUN_0064f6e0` | `0x64f6e0` | — | [method.md](../FUN_0064f6e0_0x64f6e0/method.md) | No |
| `FUN_0064f720` | `0x64f720` | — | [method.md](../FUN_0064f720_0x64f720/method.md) | No |
| `FUN_006513a0` | `0x6513a0` | — | [method.md](../FUN_006513a0_0x6513a0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| void * * | void | — |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64b5d8` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x843013, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x64b5dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x64b5dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x64b5dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x64b5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x64b5f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x64b5fb` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 7 | `0x64b5fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x64b5ff` | **CBRANCH** | `` | `(ram, 0x64b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x64b5ff` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 10 | `0x64b5ff` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x64b601` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x64b601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x64b601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x64b604` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x64b606` | **CBRANCH** | `` | `(ram, 0x64b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x64b606` | **COPY** | `(unique, 0x1000027c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x64b608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x64b60a` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x64b60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x64b60a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x64b60a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x64b60a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000028c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x64b60a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x64b60a` | **COPY** | `(unique, 0x10000280, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 25 | `0x64b60a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x64b60d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x64b60d` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x64b60d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000028c, 4), (unique, 0x1000028c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x64b60d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x64b60d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x64b60d` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x64b613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x64b615` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x64b61b` | **CBRANCH** | `` | `(ram, 0x64b623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x64b61e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 36 | `0x64b61e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x64b61e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x64b61e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x64b623` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x64b623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x64b623` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x64b623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x64b623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x64b623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x64b627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x64b627` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x64b629` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 48 | `0x64b629` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x64b629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x64b629` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x64b62e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x64b62e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x64b634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x64b634` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x64b63a` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x64b63c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x64b63c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x64b63c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x64b644` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 60 | `0x64b644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x64b644` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x64b64a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 63 | `0x64b64a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x64b64a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x64b64a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x64b64f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x64b651` | **CBRANCH** | `` | `(ram, 0x64b667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x64b653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x64b653` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x64b65b` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x8d, 4)` | Integer addition |
| 71 | `0x64b65b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 72 | `0x64b65b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x64b65b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x64b662` | **CALL** | `` | `(ram, 0x60a070, 8)` | Direct function call |
| 75 | `0x64b662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x64b662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x64b662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x64b667` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x64b667` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x64b667` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x64b669` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 82 | `0x64b669` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x64b669` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x64b669` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x64b66e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x64b672` | **CBRANCH** | `` | `(ram, 0x64b69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x64b674` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x64b674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x64b674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x64b677` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x17200, 4), (const, 0x42a, 4)` | Integer addition |
| 91 | `0x64b677` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x64b677` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x64b67d` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 94 | `0x64b67d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x64b67f` | **CBRANCH** | `` | `(ram, 0x64b69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x64b681` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 97 | `0x64b685` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (const, 0x42a, 4)` | Integer addition |
| 98 | `0x64b685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 99 | `0x64b685` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x64b685` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x64b68b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 102 | `0x64b68b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x64b68b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x64b68b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x64b690` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 106 | `0x64b690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x64b690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x64b697` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x6, 4), (unique, 0x17200, 4)...` | Direct function call |
| 109 | `0x64b697` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x64b697` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x64b697` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x64b69f` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 113 | `0x64b69f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x64b69f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x64b69f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x64b69f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x64b69f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x64b6a2` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x429, 4)` | Integer addition |
| 119 | `0x64b6a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x64b6a2` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 121 | `0x64b6a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x64b6a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x64b6a8` | **CBRANCH** | `` | `(ram, 0x64b6b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x64b6aa` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x64b6ad` | **BRANCH** | `` | `(ram, 0x64b7bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x64b6b2` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 127 | `0x64b6b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x64b6b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x64b6b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f1e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 130 | `0x64b6b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x64b6b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x64b6b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x64b6c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x64b6c4` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x64b6ca` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 136 | `0x64b6ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x64b6ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x64b6cd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 139 | `0x64b6cd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x64b6cd` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 141 | `0x64b6cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 142 | `0x64b6cd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x64b6d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x64b6d6` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x64b6dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x64b6de` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x64b6f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c0, 4)` | Direct function call |
| 148 | `0x64b6f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x64b6f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x64b6f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x64b6f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x64b6f9` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x64b717` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x338, 4)` | Direct function call |
| 154 | `0x64b717` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x64b717` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x64b717` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x64b71c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x64b71e` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x64b73c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c1, 4)` | Direct function call |
| 160 | `0x64b73c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x64b73c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x64b73c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x64b741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x64b743` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x64b75d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x33a, 4)` | Direct function call |
| 166 | `0x64b75d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x64b75d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x64b75d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x64b762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x64b764` | **CBRANCH** | `` | `(ram, 0x64b7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x64b766` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 172 | `0x64b766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x64b766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x64b769` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 175 | `0x64b769` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 176 | `0x64b769` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 177 | `0x64b769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 178 | `0x64b769` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x64b774` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 180 | `0x64b774` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x64b774` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x64b774` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x64b779` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x64b779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x64b779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x64b785` | **CALL** | `` | `(ram, 0x6478b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 187 | `0x64b785` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x64b785` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x64b785` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x64b78a` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 191 | `0x64b78a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x64b78a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x64b792` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 194 | `0x64b792` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 195 | `0x64b792` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 196 | `0x64b792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 197 | `0x64b792` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x64b7a6` | **CALL** | `` | `(ram, 0x647d10, 8), (unique, 0x17200, 4)` | Direct function call |
| 199 | `0x64b7a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x64b7a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x64b7a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x64b7b7` | **CALL** | `` | `(ram, 0x647950, 8)` | Direct function call |
| 203 | `0x64b7b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x64b7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x64b7b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x64b7bc` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 207 | `0x64b7bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x64b7bc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x64b7bc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x64b7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x64b7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x64b7bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x64b7bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x64b7c1` | **CBRANCH** | `` | `(ram, 0x64b7fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x64b7c3` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 216 | `0x64b7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x64b7c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x64b7c6` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 219 | `0x64b7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x64b7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x64b7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x64b7cb` | **CBRANCH** | `` | `(ram, 0x64b7d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x64b7cd` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 224 | `0x64b7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x64b7d0` | **BRANCH** | `` | `(ram, 0x64b7d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x64b7d2` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 227 | `0x64b7d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x64b7d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x64b7d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x64b7d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x64b7d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x64b7d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x64b7db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x64b7dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x64b7dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x64b7e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x64b7e2` | **CBRANCH** | `` | `(ram, 0x64b7f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x64b7e4` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 239 | `0x64b7e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 240 | `0x64b7e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x64b7e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x64b7e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x64b7e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x64b7ea` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 245 | `0x64b7ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 246 | `0x64b7ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x64b7ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x64b7ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x64b7ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x64b7f0` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 251 | `0x64b7f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 252 | `0x64b7f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x64b7f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x64b7f3` | **BRANCH** | `` | `(ram, 0x64b7fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x64b7f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 256 | `0x64b7f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x64b7f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x64b7f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 259 | `0x64b7f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x64b7f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x64b7fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 262 | `0x64b7fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x64b7fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x64b7fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 265 | `0x64b7fe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x64b804` | **CBRANCH** | `` | `(ram, 0x64b80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x64b808` | **CALL** | `` | `(ram, 0x6d14d0, 8), (stack, 0x8, 4), (register, 0x14, 4)` | Direct function call |
| 268 | `0x64b808` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x64b808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x64b808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x64b80d` | **BRANCH** | `` | `(ram, 0x64b815, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x64b810` | **CALL** | `` | `(ram, 0x6d13a0, 8), (stack, 0x8, 4)` | Direct function call |
| 273 | `0x64b810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x64b810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x64b810` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x64b815` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x64b815` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x64b815` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x64b817` | **CALL** | `` | `(ram, 0x5e01a0, 8)` | Direct function call |
| 280 | `0x64b817` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x64b817` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x64b817` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x64b820` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x0, 4)` | Direct function call |
| 284 | `0x64b820` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x64b820` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x64b820` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x64b825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x64b829` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 289 | `0x64b829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x64b829` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 291 | `0x64b829` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x64b829` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x64b829` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x64b829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x64b82c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x64b82c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 297 | `0x64b82c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 298 | `0x64b82c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x64b82c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x64b830` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 301 | `0x64b830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x64b830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x64b833` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (const, 0x45c, 4)` | Integer addition |
| 304 | `0x64b833` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x64b833` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 306 | `0x64b833` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x64b83c` | **CBRANCH** | `` | `(ram, 0x64b847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x64b83e` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x17200, 4), (const, 0x45c, 4)` | Integer addition |
| 309 | `0x64b83e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3a98, 2)` | Store value to memory address |
| 310 | `0x64b83e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x64b83e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x64b847` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x64b84b` | **CALL** | `` | `(ram, 0x5e4500, 8), (const, 0x32, 4)` | Direct function call |
| 314 | `0x64b84b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x64b84b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x64b84b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x64b852` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 318 | `0x64b852` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x64b852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x64b855` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x64b857` | **CBRANCH** | `` | `(ram, 0x64b862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x64b85d` | **CALL** | `` | `(ram, 0x6d3040, 8), (unique, 0x17000, 1)` | Direct function call |
| 323 | `0x64b85d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x64b85d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x64b85d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x64b862` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Integer addition |
| 327 | `0x64b862` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x64b862` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x64b862` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x64b862` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x64b862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x64b865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x64b867` | **CBRANCH** | `` | `(ram, 0x64b872, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x64b869` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 335 | `0x64b869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x64b869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x64b86c` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Integer addition |
| 338 | `0x64b86c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x64b86c` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Integer subtraction |
| 340 | `0x64b86c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 341 | `0x64b86c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x64b86c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x64b872` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x64b876` | **CALL** | `` | `(ram, 0x5e6370, 8), (const, 0x0, 4)` | Direct function call |
| 345 | `0x64b876` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x64b876` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x64b876` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x64b87b` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 349 | `0x64b87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x64b87b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x64b87e` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x17200, 4), (const, 0x429, 4)` | Integer addition |
| 352 | `0x64b87e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x64b87e` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 354 | `0x64b87e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 355 | `0x64b87e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x64b884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x64b884` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x64b88a` | **CBRANCH** | `` | `(ram, 0x64b893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x64b88c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| | | | | | |
| 360 | `0x64b891` | **BRANCH** | `` | `(ram, 0x64b898, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x64b893` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 362 | `0x64b898` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x64b899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 364 | `0x64b899` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x64b899` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x64b89f` | **CALL** | `` | `(ram, 0x64f6e0, 8), (stack, 0x8, 4)` | Direct function call |
| 367 | `0x64b89f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x64b89f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x64b89f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x64b8a4` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 371 | `0x64b8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x64b8a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x64b8ab` | **CALL** | `` | `(ram, 0x64f720, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 374 | `0x64b8ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x64b8ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x64b8ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x64b8b0` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 378 | `0x64b8b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x64b8b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x64b8b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x64b8b8` | **CBRANCH** | `` | `(ram, 0x64b8c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x64b8ba` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 383 | `0x64b8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x64b8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x64b8c4` | **CALL** | `` | `(ram, 0x6513a0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 386 | `0x64b8c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x64b8c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x64b8c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x64b8c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x64b8c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x64b8c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x64b8cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 393 | `0x64b8cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x64b8cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x64b8cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x64b8d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x64b8e1` | **CBRANCH** | `` | `(ram, 0x64b8f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x64b8e3` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 399 | `0x64b8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x64b8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x64b8e6` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 402 | `0x64b8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x64b8e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x64b8ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 405 | `0x64b8ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x64b8ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x64b8ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x64b8f4` | **BRANCH** | `` | `(ram, 0x64b8f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x64b8f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x64b8f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x64b8f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x64b8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x64b8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x64b90e` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 415 | `0x64b90e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x64b90e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x64b90e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x64b91a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x64b91d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x64b927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 421 | `0x64b927` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |