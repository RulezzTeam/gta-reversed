# P-code Listing: `FUN_00464980`

> **Function:** `FUN_00464980` | **Entry:** `0x464980` | **Total ops:** 266

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00578f50` | `0x578f50` | — | [method.md](../FUN_00578f50_0x578f50/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00728520` | `0x728520` | — | [method.md](../FUN_00728520_0x728520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46498a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa92d68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x46498f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x464994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000165, 4)` | Load value from memory address |
| 3 | `0x464994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x4, 1)` | Integer equality comparison (==) |
| 4 | `0x464994` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x464994` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x464994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x464994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x464994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x464994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x464994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x464994` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x464994` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x464997` | **CBRANCH** | `` | `(ram, 0x464b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x46499d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4649a9` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 23 | `0x4649b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a5, 4)` | Load value from memory address |
| 24 | `0x4649b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4649b2` | **CAST** | `(unique, 0x100001a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4649b5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4), (const, 0x2a, 4)` | Integer addition |
| 27 | `0x4649b5` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4649b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4649bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4649bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4649c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4649c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4649c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4649c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4649cf` | **CALL** | `` | `(ram, 0x578f50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 36 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4649cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4649cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4649cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4649cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4649cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4649d4` | **BRANCH** | `` | `(ram, 0x464b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4649d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4649d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4649dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4649dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4649e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4649e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4649f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4649f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x464a04` | **CALL** | `(unique, 0x1000019d, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 58 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x464a04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x464a04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x464a04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x464a04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x464a04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x464a04` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x464a09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x464a0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a1, 4)` | Load value from memory address |
| 73 | `0x464a0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x464a0d` | **CAST** | `(unique, 0x100001a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x464a12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x464a1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x464a24` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 78 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x464a24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x464a24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x464a24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x464a24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x464a24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x464a29` | **BRANCH** | `` | `(ram, 0x464b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x464a2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x464a2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x464a31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x464a31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x464a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x464a38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x464a3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x464a42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x464a42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x464a46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x464a53` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 102 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x464a53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x464a53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x464a53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x464a53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x464a53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x464a5b` | **BRANCH** | `` | `(ram, 0x464b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x464a60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x464a60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x464a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x464a63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x464a66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x464a6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x464a6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x464a71` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x464a89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x464a89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x464a90` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 126 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x464a90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x464a90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x464a90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x464a90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x464a90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x464a95` | **BRANCH** | `` | `(ram, 0x464b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x464a9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x464a9a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000169, 4)` | P-code operation |
| 141 | `0x464a9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x464a9a` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x464a9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x464aa0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x464aa0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000016d, 4)` | P-code operation |
| 146 | `0x464aa0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 147 | `0x464aa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x464aa0` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x464aa7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 150 | `0x464aa7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x464aad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x464aad` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000171, 4)` | P-code operation |
| 153 | `0x464aad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x464aad` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x464ab0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x464ab0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000175, 4)` | P-code operation |
| 157 | `0x464ab0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 158 | `0x464ab0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x464ab0` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x464ab3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 161 | `0x464ab3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x464abb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x464abb` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000179, 4)` | P-code operation |
| 164 | `0x464abb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 165 | `0x464abb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x464abb` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x464ac0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x464ac0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000017d, 4)` | P-code operation |
| 169 | `0x464ac0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 170 | `0x464ac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x464ac0` | **CAST** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x464ac3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x464ac3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000181, 4)` | P-code operation |
| 174 | `0x464ac3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x464ac3` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x464ac6` | **CALLOTHER** | `(unique, 0x10000185, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 177 | `0x464ac6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000185, 10)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x464ac8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x464ac8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000018f, 4)` | P-code operation |
| 180 | `0x464ac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x464ac8` | **CAST** | `(unique, 0x1000018f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x464acb` | **CALLOTHER** | `(unique, 0x10000193, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 183 | `0x464acb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000193, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x464acd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 185 | `0x464ad3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x464ad5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 187 | `0x464ad9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 188 | `0x464add` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x464adf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 190 | `0x464ae3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x464ae5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 192 | `0x464ae9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 193 | `0x464aed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x464aef` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 195 | `0x464af7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 196 | `0x464afb` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 197 | `0x464b01` | **FLOAT_NEG** | `(unique, 0x100000cb, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 198 | `0x464b07` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 199 | `0x464b0b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 200 | `0x464b0b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 201 | `0x464b0f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 202 | `0x464b11` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 203 | `0x464b15` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 204 | `0x464b19` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 205 | `0x464b19` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x464b1d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 207 | `0x464b1f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 208 | `0x464b23` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 209 | `0x464b27` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 210 | `0x464b29` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 211 | `0x464b2b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 212 | `0x464b2f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000cb, 4)` | P-code operation |
| | | | | | |
| 213 | `0x464b33` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 214 | `0x464b33` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x464b37` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 216 | `0x464b39` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 217 | `0x464b3d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 218 | `0x464b41` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 219 | `0x464b41` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 220 | `0x464b45` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 221 | `0x464b47` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 222 | `0x464b4b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 223 | `0x464b4f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 224 | `0x464b4f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 225 | `0x464b53` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 226 | `0x464b55` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 227 | `0x464b59` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 228 | `0x464b59` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 229 | `0x464b5d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 230 | `0x464b5f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 231 | `0x464b69` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000cb, 4)` | P-code operation |
| | | | | | |
| 232 | `0x464b74` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 233 | `0x464b74` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 234 | `0x464b78` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 235 | `0x464b7a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 236 | `0x464b7f` | **CALL** | `` | `(ram, 0x728520, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 237 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x464b7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x464b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x464b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x464b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x464b7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x464b84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x464b84` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x464b87` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 263 | `0x464b87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x464b88` | **CBRANCH** | `` | `(ram, 0x464994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x464b94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |