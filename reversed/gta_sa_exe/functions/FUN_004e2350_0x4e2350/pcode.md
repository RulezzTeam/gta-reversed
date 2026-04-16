# P-code Listing: `FUN_004e2350`

> **Function:** `FUN_004e2350` | **Entry:** `0x4e2350` | **Total ops:** 227

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2365` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 1 | `0x4e2365` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4e2365` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4e2365` | **COPY** | `(unique, 0x1000020a, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e236a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4e236c` | **CBRANCH** | `` | `(ram, 0x4e239b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e2373` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 7 | `0x4e2373` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e2373` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4e2378` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4e237a` | **CBRANCH** | `` | `(ram, 0x4e2674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e238c` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 12 | `0x4e238c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e238c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4e2398` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x4e2398` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 16 | `0x4e2398` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4e23a4` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(ram, 0xbd00f8, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 18 | `0x4e23a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x4e23a4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4e23a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4e23b8` | **INT2FLOAT** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 22 | `0x4e23ca` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffffc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 23 | `0x4e23d5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4e23dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 25 | `0x4e23dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e23dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4e23ed` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x4e23f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4e23f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4e23f8` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4e23f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4e23f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4e23fc` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 34 | `0x4e23fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x4e23fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e2402` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x4e2402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4e2402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4e2405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4e2407` | **CBRANCH** | `` | `(ram, 0x4e24b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4e240d` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x4e240d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4e2410` | **BRANCH** | `` | `(ram, 0x4e24b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x4e2419` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4e2421` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x24, 4), (const, 0x27, 4)` | Direct function call |
| 46 | `0x4e2421` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e2421` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4e2431` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (const, 0x3a5, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4e243c` | **BRANCH** | `` | `(ram, 0x4e23f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x4e2442` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 51 | `0x4e2442` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e2442` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4e2452` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (const, 0x384, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4e2461` | **BRANCH** | `` | `(ram, 0x4e252b, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4e246a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4e2472` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 57 | `0x4e2472` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e2472` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4e2482` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (const, 0x21, 4)` | Integer addition |
| | | | | | |
| 60 | `0x4e248a` | **BRANCH** | `` | `(ram, 0x4e23f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x4e2493` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x24, 4), (const, 0x27, 4)` | Direct function call |
| 62 | `0x4e2493` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e2493` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4e24a3` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (const, 0x10a, 4)` | Integer addition |
| | | | | | |
| 65 | `0x4e24b2` | **BRANCH** | `` | `(ram, 0x4e252b, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x4e24b4` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x4e24b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4e24b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x4e24d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x4e24dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4e24dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4e24df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4e24df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4e24ee` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 75 | `0x4e24f5` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0xffffffffff...` | Direct function call |
| 76 | `0x4e24f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e24f5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x4e24fa` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 79 | `0x4e24fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x4e24fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4e2503` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 82 | `0x4e2503` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e2503` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4e2508` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x4e250e` | **INT2FLOAT** | `(unique, 0x1000011b, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 86 | `0x4e2512` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x4e2512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 88 | `0x4e2512` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e2512` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e2512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4e2515` | **CBRANCH** | `` | `(ram, 0x4e251d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4e2517` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000011b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x4e251d` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x1000011b, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x4e251e` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 95 | `0x4e251e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 96 | `0x4e251e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e251e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e251e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4e2526` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 100 | `0x4e2526` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e2526` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4e252b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0xffffffffffffffec, 2)` | Signed integer less-than (<) |
| 103 | `0x4e252b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4e252b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4e252b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4e252b` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x4e252b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x4e2531` | **CBRANCH** | `` | `(ram, 0x4e25c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4e2537` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 110 | `0x4e2537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x4e2537` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4e253d` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x4e253d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4e253d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4e2540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x4e2542` | **CBRANCH** | `` | `(ram, 0x4e2549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4e2544` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 118 | `0x4e2544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4e2547` | **BRANCH** | `` | `(ram, 0x4e254c, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x4e2549` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x4e2549` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4e254c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x4e2568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x4e2571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4e2571` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4e2574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4e2574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x4e2580` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 129 | `0x4e258a` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0xffffffffff...` | Direct function call |
| 130 | `0x4e258a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e258a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4e258f` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 133 | `0x4e258f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x4e258f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4e2598` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 136 | `0x4e2598` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4e2598` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4e259d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 139 | `0x4e25a3` | **INT2FLOAT** | `(unique, 0x10000171, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 140 | `0x4e25a7` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x4e25a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 142 | `0x4e25a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e25a7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e25a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4e25aa` | **CBRANCH** | `` | `(ram, 0x4e25b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4e25ac` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000171, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x4e25b2` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000169, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x4e25b3` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 149 | `0x4e25b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 150 | `0x4e25b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e25b3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e25b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4e25bb` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 154 | `0x4e25bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e25bb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4e25c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4e25c0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4e25c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffec, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x4e25c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 160 | `0x4e25c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e25c9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x4e25ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x4e25d0` | **CBRANCH** | `` | `(ram, 0x4e2666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4e25d6` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 165 | `0x4e25d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x4e25d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4e25dc` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x4e25dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x4e25dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4e25df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4e25e1` | **CBRANCH** | `` | `(ram, 0x4e25e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4e25e3` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 173 | `0x4e25e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4e25e6` | **BRANCH** | `` | `(ram, 0x4e25eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x4e25e8` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x4e25e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4e25eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x4e2607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x4e2610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4e2610` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x4e2613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4e2613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x4e261c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 184 | `0x4e2626` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x29, 4), (const, 0x0, 4), (r...` | Direct function call |
| 185 | `0x4e2626` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4e2626` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x4e262b` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 188 | `0x4e262b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x4e262b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4e2634` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 191 | `0x4e2634` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e2634` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x4e2639` | **INT2FLOAT** | `(unique, 0x100001d1, 4)` | `(unique, 0x1000025e, 4)` | P-code operation |
| 194 | `0x4e2639` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4e2641` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000262, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 196 | `0x4e2641` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x4e2643` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 198 | `0x4e2643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 199 | `0x4e2643` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4e2643` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e2643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4e2646` | **CBRANCH** | `` | `(ram, 0x4e264e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4e2648` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001d1, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 204 | `0x4e264e` | **MULTIEQUAL** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001c9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x4e264f` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 206 | `0x4e264f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 207 | `0x4e264f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e264f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e264f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4e2657` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 211 | `0x4e2657` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4e2657` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4e2663` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 214 | `0x4e2663` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 215 | `0x4e2663` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x4e266f` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 217 | `0x4e266f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e266f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x4e2674` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 220 | `0x4e2674` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x4e267b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 222 | `0x4e267b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 223 | `0x4e267b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 224 | `0x4e267b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 225 | `0x4e267b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 226 | `0x4e267b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |