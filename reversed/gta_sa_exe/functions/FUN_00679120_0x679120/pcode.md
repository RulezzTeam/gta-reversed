# P-code Listing: `FUN_00679120`

> **Function:** `FUN_00679120` | **Entry:** `0x679120` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00678cd0` | `0x678cd0` | — | [method.md](../FUN_00678cd0_0x678cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679120` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x679122` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84602b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67912d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67912d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x679141` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x679141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x679144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x679146` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x679146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x679146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x679150` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(ram, 0x8d2f18, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x67915c` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| 12 | `0x67915c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x67915c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x679163` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 15 | `0x679163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x67916b` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(ram, 0x8d2f18, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x679174` | **CBRANCH** | `` | `(ram, 0x679182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x67917c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x8d2f14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x679180` | **BRANCH** | `` | `(ram, 0x67918c, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x679188` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x8d2f10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x67918c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x679190` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 23 | `0x679190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x679190` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x67919e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x6791a1` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 27 | `0x6791a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x6791a1` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6791a1` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6791a1` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6791a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000089, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6791a1` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 33 | `0x6791a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6791ba` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x1000006c, 4), (unique, 0x1...` | Direct function call |
| 35 | `0x6791ba` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6791ba` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6791ba` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6791ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6791ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6791ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6791ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6791bf` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x6791bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6791bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6791c8` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 46 | `0x6791cf` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x6791cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1a, 4)` | Store value to memory address |
| 48 | `0x6791cf` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6791cf` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6791cf` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6791cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6791cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6791d6` | **BRANCH** | `` | `(ram, 0x6791f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x6791d8` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 55 | `0x6791d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b, 4)` | Store value to memory address |
| 56 | `0x6791d8` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6791d8` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6791d8` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6791d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6791d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6791df` | **BRANCH** | `` | `(ram, 0x6791f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x6791e1` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x6791e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 64 | `0x6791e1` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6791e1` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6791e1` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6791e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6791e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6791e8` | **BRANCH** | `` | `(ram, 0x6791f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x6791ea` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 71 | `0x6791ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x19, 4)` | Store value to memory address |
| 72 | `0x6791ea` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6791ea` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6791ea` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6791ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6791ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6791f1` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 78 | `0x6791f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6791f1` | **MULTIEQUAL** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (ram, 0x8d2f10, 4), (ram, 0x8d2f10, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6791f1` | **MULTIEQUAL** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (ram, 0x8d2f14, 4), (ram, 0x8d2f14, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6791f1` | **MULTIEQUAL** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (ram, 0x8d2f18, 4), (ram, 0x8d2f18, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6791f1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6791f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6791f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x6791f6` | **CBRANCH** | `` | `(ram, 0x679211, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6791fb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 87 | `0x6791fb` | **CBRANCH** | `` | `(ram, 0x679211, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6791fd` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 89 | `0x6791fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6791fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x679209` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 92 | `0x679209` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x679209` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x679209` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x679209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x679209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x679209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x679209` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x679211` | **MULTIEQUAL** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (ram, 0x8d2f10, 4), (ram, 0x8d2f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x679211` | **MULTIEQUAL** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (ram, 0x8d2f14, 4), (ram, 0x8d2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x679211` | **MULTIEQUAL** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (ram, 0x8d2f18, 4), (ram, 0x8d2f18, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x679211` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x679211` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x679211` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x679211` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x679213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 107 | `0x679213` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x679213` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x679213` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x679213` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x679213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x679213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x679213` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x67921f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x679221` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x679229` | **CBRANCH** | `` | `(ram, 0x67924b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x679233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678cd0, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 118 | `0x679233` | **INDIRECT** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x679233` | **INDIRECT** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x679233` | **INDIRECT** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x679233` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x679233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x679233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x679233` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x67923c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x679248` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x679248` | **COPY** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4)` | Direct copy/assignment of a value |
| 128 | `0x679248` | **COPY** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4)` | Direct copy/assignment of a value |
| 129 | `0x679248` | **COPY** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4)` | Direct copy/assignment of a value |
| 130 | `0x679248` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x679250` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x679252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x67925d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x67925d` | **COPY** | `(ram, 0x8d2f10, 4)` | `(ram, 0x8d2f10, 4)` | Direct copy/assignment of a value |
| 135 | `0x67925d` | **COPY** | `(ram, 0x8d2f14, 4)` | `(ram, 0x8d2f14, 4)` | Direct copy/assignment of a value |
| 136 | `0x67925d` | **COPY** | `(ram, 0x8d2f18, 4)` | `(ram, 0x8d2f18, 4)` | Direct copy/assignment of a value |
| 137 | `0x67925d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |