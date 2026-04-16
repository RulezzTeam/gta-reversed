# P-code Listing: `FUN_0050e760`

> **Function:** `FUN_0050e760` | **Entry:** `0x50e760` | **Total ops:** 397

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0050d930` | `0x50d930` | — | [method.md](../FUN_0050d930_0x50d930/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50e763` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 1 | `0x50e768` | **CALLOTHER** | `(unique, 0x1000019d, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2 | `0x50e768` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000019d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50e76c` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4 | `0x50e76c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x50e76c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50e772` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 7 | `0x50e772` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x50e778` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x50e77c` | **CALLOTHER** | `(unique, 0x100001af, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 10 | `0x50e77c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001af, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50e77e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x50e780` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 13 | `0x50e782` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x50e78a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 15 | `0x50e78e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 16 | `0x50e78e` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x50e790` | **CALLOTHER** | `(unique, 0x100001b9, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 18 | `0x50e790` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50e792` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x50e794` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 21 | `0x50e796` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 22 | `0x50e79e` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 23 | `0x50e79e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 24 | `0x50e79e` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50e79e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50e7a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 27 | `0x50e7a7` | **CALLOTHER** | `(unique, 0x100001c7, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 28 | `0x50e7a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x50e7a9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 30 | `0x50e7b1` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x198, 4)` | Integer addition |
| 31 | `0x50e7b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 32 | `0x50e7b1` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50e7b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50e7c0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 35 | `0x50e7c0` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x50e7c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x50e7c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x50e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50e7c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x50e7c5` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 43 | `0x50e7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x50e7c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x50e7cb` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 46 | `0x50e7cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x50e7cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x50e7d1` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 49 | `0x50e7d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x50e7d4` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| 51 | `0x50e7d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x50e7d4` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 53 | `0x50e7d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x50e7de` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 55 | `0x50e7de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x50e7de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x50e7e4` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 58 | `0x50e7e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x50e7e4` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 60 | `0x50e7e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x50e7ee` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Integer addition |
| 62 | `0x50e7ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x50e7ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x50e7f8` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x198, 4)` | Integer addition |
| 65 | `0x50e7f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x50e7f8` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 67 | `0x50e7f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x50e802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x50e802` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x50e804` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 71 | `0x50e804` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x50e804` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50e804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x50e813` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 75 | `0x50e813` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x50e813` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 77 | `0x50e813` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x50e81f` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 79 | `0x50e81f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x50e81f` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50e81f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x50e825` | **CALL** | `` | `(ram, 0x50d930, 8), (unique, 0x10000079, 4)` | Direct function call |
| 83 | `0x50e825` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50e825` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000055, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50e825` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000061, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x50e825` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000006d, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x50e825` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x50e825` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x50e825` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x50e830` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 91 | `0x50e830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x50e830` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x50e836` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 94 | `0x50e836` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x50e836` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(ram, 0xb6eca8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x50e836` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x50e841` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 98 | `0x50e848` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x50e84c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x50e855` | **CALL** | `` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 101 | `0x50e855` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x50e855` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x50e855` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50e855` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x50e855` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x50e855` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x50e855` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x50e855` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0xb6ecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x50e85a` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 110 | `0x50e85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x50e85a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x50e860` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 113 | `0x50e868` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 114 | `0x50e868` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x50e86d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 116 | `0x50e86d` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x50e873` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 118 | `0x50e873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 119 | `0x50e873` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50e873` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x50e87a` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x198, 4)` | Integer addition |
| 122 | `0x50e87a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 123 | `0x50e87a` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50e87a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x50e87d` | **CALLOTHER** | `(unique, 0x10000219, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 126 | `0x50e87d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000219, 10)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x50e87f` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 128 | `0x50e87f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x50e87f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x50e885` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 131 | `0x50e885` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x50e88b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x50e897` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 134 | `0x50e89b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 135 | `0x50e8a3` | **CALLOTHER** | `(unique, 0x1000022b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 136 | `0x50e8a3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000022b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x50e8a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 138 | `0x50e8a5` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x50e8a7` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x1b8, 4)` | Integer addition |
| 140 | `0x50e8a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x50e8a7` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50e8a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x50e8aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 144 | `0x50e8b2` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 145 | `0x50e8b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 146 | `0x50e8b2` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x50e8b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x50e8b5` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 149 | `0x50e8b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x50e8b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x50e8bb` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| | | | | | |
| 152 | `0x50e8c2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 153 | `0x50e8c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x50e8cd` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 155 | `0x50e8cd` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x50e8cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x50e8cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x50e8cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x50e8d9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 160 | `0x50e8d9` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x50e8d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x50e8d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x50e8d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x50e8de` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 165 | `0x50e8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x50e8de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x50e8e4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 168 | `0x50e8ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x50e8ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x50e8f4` | **CALL** | `(unique, 0x10000245, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 171 | `0x50e8f4` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x50e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x50e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x50e8f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x50e8f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x50e8f9` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 177 | `0x50e8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x50e8f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x50e8ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x50e901` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 181 | `0x50e901` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x50e907` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 183 | `0x50e907` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x50e909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x50e909` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x50e90c` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x1b8, 4)` | Integer addition |
| 187 | `0x50e90c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 188 | `0x50e90c` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50e90c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x50e90f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x50e90f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x50e912` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 193 | `0x50e912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 194 | `0x50e912` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x50e912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x50e915` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 197 | `0x50e915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x50e915` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x50e91b` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 200 | `0x50e91b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x50e91b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x50e924` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 203 | `0x50e934` | **CBRANCH** | `` | `(ram, 0x50e95b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x50e936` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 205 | `0x50e936` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x50e936` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x50e93c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 208 | `0x50e947` | **CBRANCH** | `` | `(ram, 0x50e95b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x50e949` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 210 | `0x50e949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 211 | `0x50e949` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x50e949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x50e94f` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 214 | `0x50e94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x50e94f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x50e955` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 217 | `0x50e955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 218 | `0x50e955` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x50e955` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x50e95b` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 221 | `0x50e95b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x50e95b` | **MULTIEQUAL** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x50e95b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x50e961` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| | | | | | |
| 225 | `0x50e968` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 226 | `0x50e96e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x50e973` | **CALL** | `(unique, 0x10000275, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 228 | `0x50e973` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x50e973` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x50e973` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x50e973` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x50e973` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x50e978` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x50e97e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x50e97e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x50e985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x50e985` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x50e993` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 239 | `0x50e993` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x50e993` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x50e993` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x50e993` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x50e993` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x50e993` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x50e993` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x50e998` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 247 | `0x50e998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x50e998` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x50e99e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 250 | `0x50e9a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x50e9aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x50e9af` | **CALL** | `(unique, 0x1000027d, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 253 | `0x50e9af` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x50e9af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x50e9af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x50e9af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x50e9af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x50e9af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x50e9af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x50e9af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x50e9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x50e9b6` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 263 | `0x50e9b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x50e9b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x50e9bc` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 266 | `0x50e9bc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x50e9c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 268 | `0x50e9c2` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x50e9c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x50e9c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x50e9c7` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4), (const, 0x1b8, 4)` | Integer addition |
| 272 | `0x50e9c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 273 | `0x50e9c7` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x50e9c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x50e9ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x50e9ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x50e9cd` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 278 | `0x50e9cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 279 | `0x50e9cd` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x50e9cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x50e9d0` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 282 | `0x50e9d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x50e9d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x50e9d6` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 285 | `0x50e9d6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x50e9dc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x50e9e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x50e9e8` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x50e9ea` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x50e9f6` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (const, 0x1b8, 4)` | Integer addition |
| 291 | `0x50e9f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 292 | `0x50e9f6` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x50e9f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x50e9f9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x50ea05` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 296 | `0x50ea05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 297 | `0x50ea05` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x50ea05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x50ea17` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 300 | `0x50ea17` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x50ea17` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x50ea17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x50ea17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x50ea17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x50ea17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x50ea17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x50ea1c` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 308 | `0x50ea1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x50ea1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x50ea22` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 311 | `0x50ea22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x50ea22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x50ea28` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 314 | `0x50ea33` | **CBRANCH** | `` | `(ram, 0x50ea5a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x50ea35` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 316 | `0x50ea35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x50ea35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x50ea3b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 319 | `0x50ea46` | **CBRANCH** | `` | `(ram, 0x50ea5a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x50ea48` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 321 | `0x50ea48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 322 | `0x50ea48` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x50ea48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x50ea4e` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 325 | `0x50ea4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x50ea4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x50ea54` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x194, 4)` | Integer addition |
| 328 | `0x50ea54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 329 | `0x50ea54` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50ea54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x50ea5a` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 332 | `0x50ea5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x50ea5a` | **MULTIEQUAL** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4), (ram, 0xb6eca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x50ea5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x50ea60` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| | | | | | |
| 336 | `0x50ea67` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 337 | `0x50ea6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x50ea72` | **CALL** | `(unique, 0x100002bd, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 339 | `0x50ea72` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x50ea72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x50ea72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x50ea72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x50ea72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x50ea72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x50ea72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x50ea72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x50ea77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 348 | `0x50ea7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x50ea7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x50ea84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x50ea84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x50ea92` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 353 | `0x50ea92` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x50ea92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x50ea92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x50ea92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x50ea92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x50ea92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x50ea92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x50ea97` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 361 | `0x50ea97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x50ea97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x50ea9d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 364 | `0x50eaa4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x50eaa9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x50eaae` | **CALL** | `(unique, 0x100002c5, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 367 | `0x50eaae` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x50eaae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x50eaae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x50eaae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x50eaae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x50eaae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x50eaae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x50eaae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x50eab3` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 376 | `0x50eab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x50eab3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x50eab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x50eabe` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 380 | `0x50eabe` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x50eac4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 382 | `0x50eac4` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x50eac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x50eac6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x50eac9` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x1b8, 4)` | Integer addition |
| 386 | `0x50eac9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 387 | `0x50eac9` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x50eac9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x50eacc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x50eacc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x50ead0` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 392 | `0x50ead0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 393 | `0x50ead0` | **INDIRECT** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x50ead0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x50ead7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 396 | `0x50ead7` | **COPY** | `(ram, 0xb6eca8, 4)` | `(ram, 0xb6eca8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |