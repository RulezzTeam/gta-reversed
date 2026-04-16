# P-code Listing: `FUN_0050dd70`

> **Function:** `FUN_0050dd70` | **Entry:** `0x50dd70` | **Total ops:** 585

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0050d7a0` | `0x50d7a0` | — | [method.md](../FUN_0050d7a0_0x50d7a0/method.md) | No |
| `FUN_0050d930` | `0x50d930` | — | [method.md](../FUN_0050d930_0x50d930/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50dd77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x50dd7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x50dd7f` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x50dd85` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 4 | `0x50dd85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x50dd93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x50dd93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x50dd97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x50dd97` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9 | `0x50dd97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x50dd9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x50dd9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x50dda5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x50dda5` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x50dda5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x50ddaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 16 | `0x50ddaa` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50ddaa` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50ddaa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50ddaa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x50ddac` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 21 | `0x50ddac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x50ddac` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50ddac` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50ddac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50ddac` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50ddac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x50ddb7` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 28 | `0x50ddb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x50ddb7` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50ddb7` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50ddb7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x50ddb7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50ddb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50ddbc` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 35 | `0x50ddbc` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x50ddbc` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x50ddbc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x50ddbc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50ddbc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000062, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50ddbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000007a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50ddbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000008a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x50ddbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x50ddbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x50ddbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x50ddc1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 46 | `0x50ddc5` | **CALLOTHER** | `(unique, 0x10000226, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 47 | `0x50ddc5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000226, 10)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x50ddc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x50ddcb` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 50 | `0x50ddcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x50ddd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x50ddd1` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x50ddd1` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50ddd1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x50ddd1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x50ddd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x50ddd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x50ddd6` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 59 | `0x50ddd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x50ddd6` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50ddd6` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x50ddd6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x50ddd6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x50ddd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x50ddd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x50ddd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x50dddc` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 68 | `0x50dddc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x50dddc` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50dddc` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50dddc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x50dddc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50dddc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x50dddf` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 75 | `0x50dddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x50dde7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x50ddf5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 78 | `0x50ddf9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 79 | `0x50de01` | **CALLOTHER** | `(unique, 0x10000240, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 80 | `0x50de01` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000240, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x50de03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 82 | `0x50de03` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x50de03` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50de03` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50de03` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x50de05` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 87 | `0x50de05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x50de05` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x50de05` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x50de05` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x50de05` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50de05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x50de08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x50de0d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 95 | `0x50de15` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 96 | `0x50de15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 97 | `0x50de15` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x50de15` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x50de15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x50de15` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x50de15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x50de18` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 103 | `0x50de18` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50de18` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x50de18` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x50de18` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x50de18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x50de18` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x50de18` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x50de18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x50de18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x50de18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x50de18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x50de18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x50de18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x50de24` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 117 | `0x50de24` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x50de24` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x50de24` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50de24` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x50de24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x50de24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50de24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50de24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50de24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x50de24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x50de24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50de24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x50de24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x50de2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x50de2f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x50de34` | **CALL** | `(unique, 0x10000252, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 133 | `0x50de34` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x50de34` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x50de34` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x50de34` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50de34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x50de34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x50de34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x50de34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x50de34` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x50de39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x50de3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x50de3d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 150 | `0x50de45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 151 | `0x50de45` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x50de45` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x50de45` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x50de45` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x50de47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x50de47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x50de4a` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 158 | `0x50de4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x50de4a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x50de4a` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x50de4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x50de4a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x50de4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x50de4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x50de4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x50de50` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 167 | `0x50de50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 168 | `0x50de50` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x50de50` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x50de50` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x50de50` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x50de50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x50de5b` | **CBRANCH** | `` | `(ram, 0x50de80, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x50de5d` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 175 | `0x50de5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x50de5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x50de63` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 178 | `0x50de6e` | **CBRANCH** | `` | `(ram, 0x50de80, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x50de70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 180 | `0x50de70` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x50de70` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x50de70` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x50de70` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x50de76` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 185 | `0x50de76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 186 | `0x50de76` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x50de76` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x50de76` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50de76` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x50de76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x50de80` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x50de80` | **MULTIEQUAL** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x50de80` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x50de80` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x50de81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x50de87` | **CALL** | `(unique, 0x10000266, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 197 | `0x50de87` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x50de87` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x50de87` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x50de87` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x50de87` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x50de87` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x50de87` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x50de87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x50de87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x50de87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x50de87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x50de87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x50de87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x50de87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x50de8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x50de92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x50de92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x50de99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x50de99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x50dea7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 217 | `0x50dea7` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x50dea7` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x50dea7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x50dea7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x50dea7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x50dea7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x50dea7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x50dea7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x50dea7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x50dea7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x50dea7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x50dea7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x50dea7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x50dead` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x50deb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x50deb7` | **CALL** | `(unique, 0x1000026a, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 233 | `0x50deb7` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x50deb7` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x50deb7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x50deb7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x50deb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x50deb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x50deb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x50deb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x50deb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x50deb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x50deb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x50deb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x50deb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x50deb7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x50debc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x50dec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 249 | `0x50dec0` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x50dec0` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x50dec0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x50dec0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x50dec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x50dec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x50dec5` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 256 | `0x50dec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 257 | `0x50dec5` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x50dec5` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x50dec5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x50dec5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x50dec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x50dec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x50dec8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x50decf` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 265 | `0x50decf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 266 | `0x50decf` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x50decf` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x50decf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x50decf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x50decf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x50ded2` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 272 | `0x50ded2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 273 | `0x50ded2` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x50ded2` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x50ded2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x50ded2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x50ded2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x50dee4` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3eccccc...` | Direct function call |
| 279 | `0x50dee4` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x50dee4` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x50dee4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x50dee4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x50dee4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x50dee4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x50dee4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x50dee4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x50dee4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x50dee4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x50dee4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x50dee4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x50dee4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x50deee` | **CALL** | `` | `(ram, 0x50d7a0, 8)` | Direct function call |
| 293 | `0x50deee` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x50deee` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x50deee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x50deee` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x50deee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x50deee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x50deee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x50deee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x50deee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x50deee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x50deee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x50deee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x50deee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x50df02` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x50df07` | **CALL** | `` | `(ram, 0x50d930, 8), (stack, 0x18, 4)` | Direct function call |
| 308 | `0x50df07` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x50df07` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x50df07` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x50df07` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x50df07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x50df07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x50df07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x50df07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x50df07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x50df07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x50df07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x50df07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x50df07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x50df12` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(ram, 0xb6eca8, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x50df1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x50df25` | **CALL** | `` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 324 | `0x50df25` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x50df25` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x50df25` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x50df25` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x50df25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x50df25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50df25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x50df25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x50df25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x50df25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x50df25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x50df25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x50df25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x50df25` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xb6ecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x50df34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 339 | `0x50df34` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x50df34` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x50df34` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x50df34` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x50df3a` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 344 | `0x50df3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 345 | `0x50df3a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x50df3a` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x50df3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x50df3a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x50df3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x50df3d` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 351 | `0x50df3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 352 | `0x50df3d` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x50df3d` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x50df3d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x50df3d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x50df3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x50df45` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 358 | `0x50df45` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x50df45` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x50df45` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x50df45` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x50df45` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x50df45` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x50df45` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x50df45` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x50df45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x50df45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x50df4a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000180, 4)` | P-code operation |
| | | | | | |
| 369 | `0x50df4e` | **CALLOTHER** | `(unique, 0x10000282, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 370 | `0x50df4e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000282, 10)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x50df50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x50df53` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 373 | `0x50df53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 374 | `0x50df53` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x50df53` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x50df53` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x50df53` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x50df53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x50df59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x50df59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x50df5c` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 382 | `0x50df5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 383 | `0x50df5c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x50df5c` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x50df5c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x50df5c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x50df5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x50df62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x50df62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x50df67` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 391 | `0x50df67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 392 | `0x50df67` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x50df67` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x50df67` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x50df67` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x50df67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x50df6d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x50df79` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 399 | `0x50df7d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000180, 4)` | P-code operation |
| | | | | | |
| 400 | `0x50df85` | **CALLOTHER** | `(unique, 0x10000298, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 401 | `0x50df85` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000298, 10)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x50df87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 403 | `0x50df87` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x50df87` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x50df87` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x50df87` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x50df89` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 408 | `0x50df91` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 409 | `0x50df91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x50df91` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x50df91` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x50df91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x50df91` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x50df91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x50df95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x50df9b` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 417 | `0x50df9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 418 | `0x50df9b` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x50df9b` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x50df9b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x50df9b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x50df9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x50df9e` | **CALL** | `(unique, 0x100002aa, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 424 | `0x50df9e` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x50df9e` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x50df9e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x50df9e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x50df9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x50df9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x50df9e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x50df9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x50df9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x50df9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x50df9e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x50dfa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x50dfa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x50dfa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x50dfb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x50dfb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x50dfbe` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 441 | `0x50dfbe` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x50dfbe` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x50dfbe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x50dfbe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x50dfbe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x50dfbe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x50dfbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x50dfbe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x50dfbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x50dfbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x50dfc4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x50dfc9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x50dfce` | **CALL** | `(unique, 0x100002ae, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 454 | `0x50dfce` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x50dfce` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x50dfce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x50dfce` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x50dfce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x50dfce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x50dfce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x50dfce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x50dfce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x50dfce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50dfce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x50dfd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x50dfd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 467 | `0x50dfd7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 468 | `0x50dfdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 469 | `0x50dfdf` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x50dfdf` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x50dfdf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x50dfdf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x50dfe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x50dfe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x50dfe4` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 476 | `0x50dfe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 477 | `0x50dfe4` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x50dfe4` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x50dfe4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x50dfe4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x50dfe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x50dfe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x50dfe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x50dfea` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 485 | `0x50dfea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 486 | `0x50dfea` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x50dfea` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x50dfea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x50dfea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x50dfea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x50dff5` | **CBRANCH** | `` | `(ram, 0x50e01a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x50dff7` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 493 | `0x50dff7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 494 | `0x50dff7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x50dffd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 496 | `0x50e008` | **CBRANCH** | `` | `(ram, 0x50e01a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x50e00a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 498 | `0x50e00a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x50e00a` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x50e00a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x50e00a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x50e010` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 503 | `0x50e010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 504 | `0x50e010` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x50e010` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x50e010` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x50e010` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x50e010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x50e01a` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x50e01a` | **MULTIEQUAL** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x50e01a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x50e01a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x50e01b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x50e021` | **CALL** | `(unique, 0x100002c2, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 515 | `0x50e021` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x50e021` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x50e021` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x50e021` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x50e021` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x50e021` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x50e021` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x50e021` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x50e021` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x50e021` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x50e021` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x50e026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 527 | `0x50e02c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x50e02c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x50e033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x50e033` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x50e041` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 532 | `0x50e041` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x50e041` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x50e041` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x50e041` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x50e041` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x50e041` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x50e041` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x50e041` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x50e041` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x50e041` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x50e047` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x50e04c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x50e051` | **CALL** | `(unique, 0x100002c6, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 545 | `0x50e051` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x50e051` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x50e051` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x50e051` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x50e051` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x50e051` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x50e051` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x50e051` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x50e051` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x50e051` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x50e051` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x50e056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 557 | `0x50e058` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 558 | `0x50e058` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x50e058` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x50e058` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x50e058` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x50e05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x50e05a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x50e05d` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 565 | `0x50e05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 566 | `0x50e05d` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x50e05d` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x50e05d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x50e05d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x50e05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x50e060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x50e060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 573 | `0x50e066` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 574 | `0x50e066` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 575 | `0x50e066` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x50e066` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x50e066` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x50e066` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x50e066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x50e070` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 581 | `0x50e070` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 582 | `0x50e070` | **COPY** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4)` | Direct copy/assignment of a value |
| 583 | `0x50e070` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 584 | `0x50e070` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |