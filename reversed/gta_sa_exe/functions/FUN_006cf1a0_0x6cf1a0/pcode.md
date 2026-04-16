# P-code Listing: `FUN_006cf1a0`

> **Function:** `FUN_006cf1a0` | **Entry:** `0x6cf1a0` | **Total ops:** 467

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006a65d0` | `0x6a65d0` | — | [method.md](../FUN_006a65d0_0x6a65d0/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_007f25a0` | `0x7f25a0` | — | [method.md](../FUN_007f25a0_0x7f25a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf1a6` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6cf1a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6cf1a6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6cf1a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6cf1aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6cf1aa` | **PTRSUB** | `(unique, 0x1000038a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6cf1aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000038a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6cf1b8` | **CALL** | `(unique, 0x1000044a, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 8 | `0x6cf1b8` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6cf1b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6cf1b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6cf1b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6cf1b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6cf1b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6cf1bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6cf1bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6cf1c4` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 17 | `0x6cf1c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6cf1c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc47a0000, 4)` | Integer equality comparison (==) |
| 19 | `0x6cf1c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6cf1ce` | **CBRANCH** | `` | `(ram, 0x6cf1dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6cf1d2` | **CALL** | `` | `(ram, 0x6a65d0, 8)` | Direct function call |
| 22 | `0x6cf1d2` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6cf1dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x6cf1dc` | **COPY** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6cf1dd` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x10000452, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x6cf1dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6cf1dd` | **CAST** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 28 | `0x6cf1dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6cf1e2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6cf1e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6cf1e6` | **CBRANCH** | `` | `(ram, 0x6cf1fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6cf1ee` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x1000045a, 4), (const, 0x6, 4)` | Integer addition |
| 33 | `0x6cf1ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 34 | `0x6cf1ee` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6cf1ee` | **CAST** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 36 | `0x6cf1ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6cf1f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (const, 0xc0, 4), (const, 0x0, 4)` | Direct function call |
| 38 | `0x6cf1f2` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6cf1f2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6cf1f2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6cf1f2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6cf1f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6cf1fa` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x10000462, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x6cf1fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 45 | `0x6cf1fa` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6cf1fa` | **CAST** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 47 | `0x6cf1fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6cf1fd` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x6cf1fd` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6cf1fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6cf1fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6cf1fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6cf1fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x6cf201` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 55 | `0x6cf201` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6cf207` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 57 | `0x6cf207` | **COPY** | `(unique, 0x10000436, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6cf210` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000436, 4), (unique, 0x1000043a, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6cf210` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6cf210` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6cf210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6cf210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6cf210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6cf210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6cf210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6cf210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6cf21a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x6cf220` | **CALL** | `` | `(ram, 0x4c7d20, 8), (stack, 0xffffffffffffffa4, 4), (uniq...` | Direct function call |
| 69 | `0x6cf220` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6cf220` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6cf220` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6cf220` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6cf220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x6cf22d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 75 | `0x6cf22d` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6cf22d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6cf230` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 78 | `0x6cf230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6cf230` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6cf236` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 81 | `0x6cf236` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x6cf236` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 83 | `0x6cf236` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6cf240` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6cf247` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000476, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x6cf247` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6cf247` | **CAST** | `(unique, 0x10000476, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 88 | `0x6cf247` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6cf24a` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 90 | `0x6cf24a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6cf24c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 92 | `0x6cf24c` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x6cf252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 94 | `0x6cf252` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6cf252` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6cf25d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x6cf25d` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6cf25d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6cf260` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 100 | `0x6cf260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x6cf260` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6cf266` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 103 | `0x6cf266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x6cf266` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6cf26c` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 106 | `0x6cf26c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x6cf26c` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 108 | `0x6cf26c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6cf272` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 110 | `0x6cf272` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x6cf272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6cf279` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x6cf27f` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000081, 4)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x6cf281` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000071, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x6cf289` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x10000492, 4), (const, 0x10, 4)` | Integer addition |
| 116 | `0x6cf289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6cf289` | **CAST** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 118 | `0x6cf289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6cf28c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x6cf28c` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 121 | `0x6cf28c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6cf290` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 123 | `0x6cf290` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x6cf296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 125 | `0x6cf296` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6cf296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x6cf29d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 128 | `0x6cf29d` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6cf29d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6cf2a0` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 131 | `0x6cf2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x6cf2a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6cf2a6` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 134 | `0x6cf2a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x6cf2a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6cf2ac` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 137 | `0x6cf2ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6cf2ac` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 139 | `0x6cf2ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6cf2b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| 141 | `0x6cf2b2` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x6cf2b5` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x100004aa, 4), (const, 0x10, 4)` | Integer addition |
| 143 | `0x6cf2b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6cf2b5` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 145 | `0x6cf2b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6cf2b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x6cf2b8` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 148 | `0x6cf2b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 149 | `0x6cf2b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6cf2bc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 151 | `0x6cf2be` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 152 | `0x6cf2be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6cf2be` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 154 | `0x6cf2be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6cf2c5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x6cf2ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 157 | `0x6cf2ce` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6cf2ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x6cf2d1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 160 | `0x6cf2d4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 161 | `0x6cf2d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x6cf2d9` | **CBRANCH** | `` | `(ram, 0x6cf210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6cf2d9` | **COPY** | `(unique, 0x1000043a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6cf2df` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x100004ba, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x6cf2df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6cf2df` | **CAST** | `(unique, 0x100004ba, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 167 | `0x6cf2df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6cf2e2` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 169 | `0x6cf2e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6cf2e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6cf2e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6cf2e9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 173 | `0x6cf2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6cf2f1` | **CBRANCH** | `` | `(ram, 0x6cf2f9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x6cf2f3` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 176 | `0x6cf2f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x6cf2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6cf2f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 179 | `0x6cf2f6` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6cf2f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x6cf2f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x6cf2f9` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6cf2f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x6cf2fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x6cf2fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x6cf2ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x6cf303` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x6cf307` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x6cf309` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x1000026d, 4), (unique, 0x10000259, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x6cf30d` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x6cf30f` | **FLOAT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (unique, 0x10000251, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x6cf311` | **FLOAT_SQRT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000d9, 4)` | Floating-point square root |
| | | | | | |
| 193 | `0x6cf319` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6cf319` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x6cf31c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6cf31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x6cf31f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x6cf31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x6cf324` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x6cf328` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x6cf32a` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000205, 4), (unique, 0x100001f1, 4)` | Floating-point addition |
| | | | | | |
| 202 | `0x6cf32e` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x6cf330` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000221, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 204 | `0x6cf332` | **FLOAT_SQRT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001dd, 4)` | Floating-point square root |
| | | | | | |
| 205 | `0x6cf340` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e1, 4), (unique, 0x100001d5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 206 | `0x6cf343` | **CBRANCH** | `` | `(ram, 0x6cf368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x6cf347` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x6cf347` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x6cf34a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6cf34a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x6cf34d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x6cf34d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6cf352` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x6cf356` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x6cf358` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000165, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x6cf35c` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x6cf35e` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x10000195, 4), (unique, 0x1000015d, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x6cf360` | **FLOAT_SQRT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000151, 4)` | Floating-point square root |
| | | | | | |
| 219 | `0x6cf368` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6cf368` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(unique, 0x100000e1, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6cf368` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x6cf36d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000131, 4)` | Floating-point less-than |
| | | | | | |
| 223 | `0x6cf370` | **CBRANCH** | `` | `(ram, 0x6cf377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x6cf372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 225 | `0x6cf372` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6cf372` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x6cf375` | **BRANCH** | `` | `(ram, 0x6cf379, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x6cf379` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x4, 4), (const, 0x698, 4)` | Integer addition |
| 229 | `0x6cf379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x6cf379` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6cf379` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6cf37f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x6cf381` | **CBRANCH** | `` | `(ram, 0x6cf401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6cf383` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 235 | `0x6cf383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6cf386` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x6cf38b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x6cf38b` | **COPY** | `(unique, 0x1000042e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 239 | `0x6cf38b` | **COPY** | `(unique, 0x1000043e, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x6cf38f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x6cf38f` | **CBRANCH** | `` | `(ram, 0x6cf391, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6cf38f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 243 | `0x6cf38f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 244 | `0x6cf38f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 245 | `0x6cf38f` | **BRANCH** | `` | `(ram, 0x6cf38f, 1)` | Unconditional jump to target address |
| 246 | `0x6cf38f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6cf38f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000042e, 4), (unique, 0x10000432, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6cf38f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000043e, 4), (unique, 0x10000442, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6cf38f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6cf38f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6cf38f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6cf38f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6cf38f` | **COPY** | `(unique, 0x10000432, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 254 | `0x6cf38f` | **COPY** | `(unique, 0x10000442, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x6cf391` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x6cf391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x6cf391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6cf394` | **INT_EQUAL** | `(unique, 0x10000416, 1)` | `(unique, 0x10000412, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x6cf39a` | **CBRANCH** | `` | `(ram, 0x6cf3c2, 1), (unique, 0x10000416, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6cf39a` | **MULTIEQUAL** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6cf39a` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(unique, 0x10000079, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6cf39a` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6cf39a` | **MULTIEQUAL** | `(unique, 0x1000041f, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x6cf3a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 265 | `0x6cf3a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x6cf3ab` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 267 | `0x6cf3ab` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(unique, 0x1000041b, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6cf3ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000417, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6cf3ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000041f, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x6cf3b0` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(unique, 0x10000412, 4), (const, 0x4, 4)` | Integer addition |
| 271 | `0x6cf3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6cf3b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6cf3ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x6cf3bc` | **CBRANCH** | `` | `(ram, 0x6cf3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x6cf3c2` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(unique, 0x1000041b, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6cf3c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000041f, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x6cf3e0` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(register, 0x4, 4), (const, 0x9e8, 4)` | Integer addition |
| 278 | `0x6cf3e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 279 | `0x6cf3e0` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6cf3e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6cf3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x6cf3ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x6cf3ff` | **BRANCH** | `` | `(ram, 0x6cf416, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x6cf408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6cf408` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6cf416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 287 | `0x6cf416` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6cf416` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x6cf41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6cf41c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6cf423` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x100004de, 4), (const, 0x10, 4)` | Integer addition |
| 292 | `0x6cf423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x6cf423` | **CAST** | `(unique, 0x100004de, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 294 | `0x6cf423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x6cf42a` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 296 | `0x6cf42a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6cf42f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 298 | `0x6cf42f` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x6cf435` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 300 | `0x6cf435` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 301 | `0x6cf435` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6cf435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6cf43c` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 304 | `0x6cf43c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 305 | `0x6cf43c` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6cf43c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6cf43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x6cf43f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x6cf446` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004f2, 4), (const, 0x10, 4)` | Integer addition |
| 310 | `0x6cf446` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x6cf446` | **CAST** | `(unique, 0x100004f2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 312 | `0x6cf446` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6cf44d` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 314 | `0x6cf44d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x6cf453` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 316 | `0x6cf453` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x6cf459` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 318 | `0x6cf459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 319 | `0x6cf459` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6cf459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x6cf460` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 322 | `0x6cf460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 323 | `0x6cf460` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6cf460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6cf467` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x6cf471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x6cf471` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x6cf478` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(unique, 0x10000506, 4), (const, 0x10, 4)` | Integer addition |
| 329 | `0x6cf478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x6cf478` | **CAST** | `(unique, 0x10000506, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 331 | `0x6cf478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6cf47f` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 333 | `0x6cf47f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x6cf484` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100002b...` | Store value to memory address |
| 335 | `0x6cf484` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x6cf48a` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 337 | `0x6cf48a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 338 | `0x6cf48a` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6cf48a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6cf491` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 341 | `0x6cf491` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 342 | `0x6cf491` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6cf491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6cf494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x6cf494` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x6cf49f` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x1000051a, 4), (const, 0x10, 4)` | Integer addition |
| 347 | `0x6cf49f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x6cf49f` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 349 | `0x6cf49f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6cf4a2` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 351 | `0x6cf4a2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6cf4a8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100002b...` | Store value to memory address |
| 353 | `0x6cf4a8` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x6cf4ae` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 355 | `0x6cf4ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 356 | `0x6cf4ae` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6cf4ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x6cf4b5` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 359 | `0x6cf4b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 360 | `0x6cf4b5` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6cf4b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x6cf4b8` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x1000052e, 4), (const, 0x10, 4)` | Integer addition |
| 363 | `0x6cf4b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x6cf4b8` | **CAST** | `(unique, 0x1000052e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 365 | `0x6cf4b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x6cf4bb` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 367 | `0x6cf4bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x6cf4bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6cf4c1` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 370 | `0x6cf4c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 371 | `0x6cf4c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x6cf4c7` | **FLOAT_ABS** | `(unique, 0x100002fe, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 373 | `0x6cf4c9` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 374 | `0x6cf4c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6cf4c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x6cf4d0` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 377 | `0x6cf4d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x6cf4d0` | **FLOAT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 379 | `0x6cf4d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6cf4d3` | **FLOAT_ABS** | `(unique, 0x1000037a, 4)` | `(unique, 0x1000037e, 4)` | Floating-point absolute value |
| | | | | | |
| 381 | `0x6cf4d5` | **FLOAT_MULT** | `(unique, 0x10000372, 4)` | `(unique, 0x1000037a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x6cf4db` | **FLOAT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x10000372, 4), (unique, 0x100002fe, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x6cf4dd` | **FLOAT_DIV** | `(unique, 0x10000306, 4)` | `(unique, 0x100002fe, 4), (unique, 0x10000302, 4)` | Floating-point division |
| | | | | | |
| 384 | `0x6cf4df` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 385 | `0x6cf4df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x6cf4df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x6cf4e5` | **FLOAT_MULT** | `(unique, 0x10000366, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x6cf4eb` | **FLOAT_DIV** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000366, 4)` | Floating-point division |
| | | | | | |
| 389 | `0x6cf4ed` | **FLOAT_SUB** | `(unique, 0x1000033e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000030a, 4)` | Floating-point subtraction |
| | | | | | |
| 390 | `0x6cf4f3` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 391 | `0x6cf4f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 392 | `0x6cf4f3` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x1000033e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 393 | `0x6cf4f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6cf4f9` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 395 | `0x6cf4f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x6cf4f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x6cf4fc` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x6cf502` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 399 | `0x6cf502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x6cf502` | **FLOAT_SUB** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000352, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 401 | `0x6cf502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x6cf505` | **FLOAT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x1000034a, 4), (unique, 0x10000342, 4)` | Floating-point addition |
| | | | | | |
| 403 | `0x6cf507` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 404 | `0x6cf507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 405 | `0x6cf507` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6cf507` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x6cf50d` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0x89c, 4)` | Integer addition |
| 408 | `0x6cf50d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 409 | `0x6cf50d` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6cf50d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x6cf513` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x1000055e, 4), (const, 0x10, 4)` | Integer addition |
| 412 | `0x6cf513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x6cf513` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 414 | `0x6cf513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x6cf516` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 416 | `0x6cf516` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x6cf516` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x6cf51e` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 419 | `0x6cf51e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x6cf51e` | **FLOAT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 421 | `0x6cf51e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6cf52a` | **FLOAT_SUB** | `(unique, 0x1000030e, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000306, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x6cf533` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x6cf538` | **FLOAT_ADD** | `(unique, 0x10000332, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | Floating-point addition |
| | | | | | |
| 425 | `0x6cf53b` | **FLOAT_DIV** | `(unique, 0x10000312, 4)` | `(unique, 0x1000030e, 4), (unique, 0x10000332, 4)` | Floating-point division |
| | | | | | |
| 426 | `0x6cf53d` | **FLOAT_SUB** | `(unique, 0x10000316, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000312, 4)` | Floating-point subtraction |
| | | | | | |
| 427 | `0x6cf543` | **FLOAT_DIV** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000326, 4), (unique, 0x10000316, 4)` | Floating-point division |
| | | | | | |
| 428 | `0x6cf545` | **FLOAT_SUB** | `(unique, 0x1000031e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000031a, 4)` | Floating-point subtraction |
| | | | | | |
| 429 | `0x6cf547` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 430 | `0x6cf547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 431 | `0x6cf547` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6cf547` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x6cf54d` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(unique, 0x10000572, 4), (const, 0x10, 4)` | Integer addition |
| 434 | `0x6cf54d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x6cf54d` | **CAST** | `(unique, 0x10000572, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 436 | `0x6cf54d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6cf550` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 438 | `0x6cf550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x6cf550` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x6cf558` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 441 | `0x6cf558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 442 | `0x6cf558` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6cf558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6cf560` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4), (const, 0x838, 4)` | Integer addition |
| 445 | `0x6cf560` | **COPY** | `(unique, 0x10000426, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 446 | `0x6cf560` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x6cf566` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 448 | `0x6cf566` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x6cf566` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000426, 4), (unique, 0x1000042a, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6cf566` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6cf566` | **MULTIEQUAL** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (ram, 0x8d3464, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6cf566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x6cf569` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x6cf56c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 455 | `0x6cf56c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x6cf56d` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 457 | `0x6cf573` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 458 | `0x6cf573` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x6cf573` | **FLOAT_SUB** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 460 | `0x6cf573` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x6cf579` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100002c...` | Store value to memory address |
| 462 | `0x6cf579` | **INDIRECT** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x6cf57c` | **CBRANCH** | `` | `(ram, 0x6cf566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6cf57c` | **COPY** | `(unique, 0x1000042a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x6cf583` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 466 | `0x6cf583` | **COPY** | `(ram, 0x8d3464, 4)` | `(ram, 0x8d3464, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |