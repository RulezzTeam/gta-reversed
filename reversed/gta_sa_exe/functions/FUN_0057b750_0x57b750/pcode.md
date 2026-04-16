_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057b750`

> **Function:** `FUN_0057b750` | **Entry:** `0x57b750` | **Total ops:** 3521

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_00575130` | `0x575130` | — | [method.md](../FUN_00575130_0x575130/method.md) | No |
| `FUN_005794a0` | `0x5794a0` | — | [method.md](../FUN_005794a0_0x5794a0/method.md) | No |
| `FUN_0057d860` | `0x57d860` | — | [method.md](../FUN_0057d860_0x57d860/method.md) | No |
| `FUN_0057f300` | `0x57f300` | — | [method.md](../FUN_0057f300_0x57f300/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00727260` | `0x727260` | — | [method.md](../FUN_00727260_0x727260/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_00719800` | `0x719800` | — | [method.md](../FUN_00719800_0x719800/method.md) | No |
| `FUN_00734750` | `0x734750` | — | [method.md](../FUN_00734750_0x734750/method.md) | No |
| `FUN_00574010` | `0x574010` | — | [method.md](../FUN_00574010_0x574010/method.md) | No |
| `thunk_FUN_00719840` | `0x71a210` | — | [method.md](../thunk_FUN_00719840_0x71a210/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0057cd30` | `0x57cd30` | — | [method.md](../FUN_0057cd30_0x57cd30/method.md) | No |
| `FUN_004f4ba0` | `0x4f4ba0` | — | [method.md](../FUN_004f4ba0_0x4f4ba0/method.md) | No |
| `FUN_00572db0` | `0x572db0` | — | [method.md](../FUN_00572db0_0x572db0/method.md) | No |
| `FUN_004f35b0` | `0x4f35b0` | — | [method.md](../FUN_004f35b0_0x4f35b0/method.md) | No |
| `FUN_0057cd10` | `0x57cd10` | — | [method.md](../FUN_0057cd10_0x57cd10/method.md) | No |
| `FUN_0057e240` | `0x57e240` | — | [method.md](../FUN_0057e240_0x57e240/method.md) | No |
| `FUN_00719840` | `0x719840` | — | [method.md](../FUN_00719840_0x719840/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b750` | **COPY** | `(unique, 0x100006f0, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x57b756` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 2 | `0x57b756` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x57b756` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x57b75c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x57b75e` | **CBRANCH** | `` | `(ram, 0x57c226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x57b764` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 7 | `0x57b764` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x57b764` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x57b777` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 10 | `0x57b77e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x57b780` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x57b782` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x57b784` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x57b786` | **COPY** | `(register, 0x0, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x57b788` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x57b78a` | **COPY** | `(register, 0x0, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x57b78c` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x57b78e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x57b790` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x57b792` | **COPY** | `(register, 0x0, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x57b794` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x57b796` | **COPY** | `(register, 0x0, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x57b798` | **BRANCH** | `` | `(ram, 0x57b79c, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x57b79a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x57b79c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x57b79c` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x57b7ac` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x57b7b4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x57b7bc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x57b7c4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x57b7cc` | **CBRANCH** | `` | `(ram, 0x57b96e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x57b7e1` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 33 | `0x57b7e8` | **INT2FLOAT** | `(unique, 0x100005d2, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 34 | `0x57b7f9` | **CALL** | `(unique, 0x1000074e, 10)` | `(ram, 0x5733e0, 8), (const, 0x43800000, 4)` | Direct function call |
| 35 | `0x57b7f9` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57b7f9` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57b7f9` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57b7f9` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57b7f9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57b7f9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57b7f9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57b7f9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57b7f9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57b7f9` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57b7f9` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57b7f9` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57b7f9` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57b7f9` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(register, 0x0, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57b7f9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57b7f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57b7f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x57b7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x57b7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x57b7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57b7f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57b7f9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000074e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x57b7fe` | **INT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100006f0, 4)` | P-code operation |
| 58 | `0x57b7fe` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x57b811` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 60 | `0x57b815` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x57b81d` | **CALL** | `(unique, 0x10000758, 10)` | `(ram, 0x573410, 8), (const, 0x43800000, 4)` | Direct function call |
| 62 | `0x57b81d` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57b81d` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57b81d` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57b81d` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57b81d` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57b81d` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57b81d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57b81d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57b81d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57b81d` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57b81d` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57b81d` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57b81d` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57b81d` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57b81d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57b81d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57b81d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57b81d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57b81d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57b81d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57b81d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57b81d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57b81d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100006fc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57b81d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57b81d` | **COPY** | `(unique, 0x100006fc, 4)` | `(unique, 0x100005d2, 4)` | Direct copy/assignment of a value |
| 87 | `0x57b81d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000758, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x57b82a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 89 | `0x57b832` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x57b83e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x57b842` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x57b846` | **BRANCH** | `` | `(ram, 0x57b96e, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x57b85c` | **CALL** | `(unique, 0x1000073a, 10)` | `(ram, 0x5733e0, 8), (const, 0x43800000, 4)` | Direct function call |
| 94 | `0x57b85c` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57b85c` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57b85c` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57b85c` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x57b85c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57b85c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57b85c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57b85c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57b85c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x57b85c` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57b85c` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57b85c` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57b85c` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57b85c` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(register, 0x0, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57b85c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x57b85c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57b85c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x57b85c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57b85c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57b85c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57b85c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57b85c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000073a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x57b861` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x43800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x57b866` | **BRANCH** | `` | `(ram, 0x57b92b, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x57b870` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 119 | `0x57b885` | **CALL** | `(unique, 0x10000712, 10)` | `(ram, 0x5733e0, 8), (const, 0x43000000, 4)` | Direct function call |
| 120 | `0x57b885` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x57b885` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57b885` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57b885` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57b885` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57b885` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57b885` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57b885` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57b885` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57b885` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57b885` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57b885` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57b885` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57b885` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(register, 0x0, 1), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57b885` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57b885` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57b885` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x57b885` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57b885` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57b885` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57b885` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57b885` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000712, 10)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x57b88a` | **INT2FLOAT** | `(unique, 0xc1500, 10)` | `(register, 0x0, 4)` | P-code operation |
| 143 | `0x57b88a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x57b893` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x57b89b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 146 | `0x57b89f` | **CALL** | `(unique, 0x1000071c, 10)` | `(ram, 0x5733e0, 8), (const, 0x43000000, 4)` | Direct function call |
| 147 | `0x57b89f` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57b89f` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57b89f` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57b89f` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57b89f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57b89f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57b89f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57b89f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57b89f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57b89f` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57b89f` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57b89f` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57b89f` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57b89f` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57b89f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57b89f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57b89f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57b89f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x57b89f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57b89f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57b89f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57b89f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57b89f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb85, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57b89f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000071c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x57b8a4` | **INT2FLOAT** | `(unique, 0xb2500, 10)` | `(register, 0x0, 4)` | P-code operation |
| 172 | `0x57b8a4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 173 | `0x57b8a8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x43800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x57b8ad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 175 | `0x57b8b1` | **BRANCH** | `` | `(ram, 0x57b943, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x57b8b6` | **INT2FLOAT** | `(unique, 0x100005da, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 177 | `0x57b8c7` | **CALL** | `(unique, 0x10000726, 10)` | `(ram, 0x5733e0, 8), (const, 0x43800000, 4)` | Direct function call |
| 178 | `0x57b8c7` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57b8c7` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57b8c7` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57b8c7` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57b8c7` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57b8c7` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57b8c7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57b8c7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57b8c7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57b8c7` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57b8c7` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57b8c7` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57b8c7` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57b8c7` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(register, 0x0, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57b8c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57b8c7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57b8c7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57b8c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x57b8c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57b8c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57b8c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57b8c7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000726, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x57b8cc` | **INT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100006f0, 4)` | P-code operation |
| 201 | `0x57b8cc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 202 | `0x57b8d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x57b8e1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 204 | `0x57b8e9` | **CALL** | `(unique, 0x10000730, 10)` | `(ram, 0x573410, 8), (const, 0x43800000, 4)` | Direct function call |
| 205 | `0x57b8e9` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57b8e9` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57b8e9` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57b8e9` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x57b8e9` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x57b8e9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x57b8e9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57b8e9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57b8e9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57b8e9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57b8e9` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57b8e9` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57b8e9` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57b8e9` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57b8e9` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57b8e9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57b8e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57b8e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57b8e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x57b8e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57b8e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x57b8e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x57b8e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x57b8e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100006f8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x57b8e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x57b8e9` | **COPY** | `(unique, 0x100006f8, 4)` | `(unique, 0x100005da, 4)` | Direct copy/assignment of a value |
| 231 | `0x57b8e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000730, 10)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x57b8f2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 233 | `0x57b8fa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x57b90a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x57b90e` | **BRANCH** | `` | `(ram, 0x57b96e, 1)` | Unconditional jump to target address |
| 236 | `0x57b90e` | **COPY** | `(unique, 0x100006f4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x57b910` | **INT2FLOAT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006f0, 4)` | P-code operation |
| | | | | | |
| 238 | `0x57b921` | **CALL** | `(unique, 0x10000708, 10)` | `(ram, 0x5733e0, 8), (const, 0x43960000, 4)` | Direct function call |
| 239 | `0x57b921` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57b921` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57b921` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x57b921` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x57b921` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x57b921` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57b921` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57b921` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57b921` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x57b921` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x57b921` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x57b921` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x57b921` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x57b921` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(register, 0x0, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x57b921` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x57b921` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x57b921` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x57b921` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x57b921` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x57b921` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x57b921` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x57b921` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000708, 10)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x57b926` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x57b92b` | **INT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100006f0, 4)` | P-code operation |
| 263 | `0x57b92b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 264 | `0x57b92b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x57b92b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x57b92b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x57b92b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x57b92b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x57b92b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x57b92b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x57b933` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x57b93b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x57b93f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 290 | `0x57b943` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x57b943` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x57b943` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x57b943` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x57b943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x57b945` | **CALL** | `(unique, 0x10000744, 10)` | `(ram, 0x573410, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 316 | `0x57b945` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57b945` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x57b945` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57b945` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x57b945` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x57b945` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x57b945` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57b945` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57b945` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57b945` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57b945` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57b945` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x57b945` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x57b945` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x57b945` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x57b945` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x57b945` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x57b945` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x57b945` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x57b945` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x57b945` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57b945` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x57b945` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x57b945` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x57b945` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000744, 10)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x57b952` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 342 | `0x57b95a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x57b966` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x57b96a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4), (ram, 0x8ce000, 4...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4), (ram, 0xb6b988, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4), (ram, 0xba8288, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1), (ram, 0xba828c, 1...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4), (ram, 0xba8290, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4), (ram, 0xba8294, 4...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (ram, 0xba8298, 1...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x57b96e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x57b96e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x57b96e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x57b96e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x57b96e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x57b974` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100006f0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 367 | `0x57b97b` | **INT2FLOAT** | `(unique, 0x10000252, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 368 | `0x57b97f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc17048, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 369 | `0x57b991` | **INT2FLOAT** | `(unique, 0x10000262, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 370 | `0x57b9a0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x57b9a8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x57b9b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 373 | `0x57b9b0` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57b9b0` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57b9b0` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57b9b0` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57b9b0` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x57b9b0` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57b9b0` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x57b9b0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x57b9b0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x57b9b0` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57b9b0` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57b9b0` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57b9b0` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57b9b0` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57b9b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57b9b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57b9b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x57b9b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x57b9b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x57b9b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x57b9b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57b9b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57b9b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000262, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57b9b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000252, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x57b9b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x57b9b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x57b9bb` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 400 | `0x57b9bb` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x57b9bb` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x57b9bb` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57b9bb` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57b9bb` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57b9bb` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57b9bb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57b9bb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x57b9bb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57b9bb` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57b9bb` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57b9bb` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x57b9bb` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x57b9bb` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57b9bb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57b9bb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x57b9bb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x57b9bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x57b9bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x57b9bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x57b9bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x57b9bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x57b9bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57b9bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57b9bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x57b9c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8298, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 426 | `0x57b9ca` | **CBRANCH** | `` | `(ram, 0x57ba02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x57b9e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 428 | `0x57b9e4` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x57b9e4` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x57b9e4` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x57b9e4` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x57b9e4` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x57b9e4` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x57b9e4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x57b9e4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x57b9e4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x57b9e4` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57b9e4` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57b9e4` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57b9e4` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57b9e4` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57b9e4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x57b9e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x57b9e4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x57b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x57b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x57b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x57b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x57b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x57b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x57b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x57b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x57b9f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x57b9fd` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 455 | `0x57b9fd` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x57b9fd` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57b9fd` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x57b9fd` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57b9fd` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x57b9fd` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x57b9fd` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x57b9fd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x57b9fd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x57b9fd` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x57b9fd` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x57b9fd` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x57b9fd` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57b9fd` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x57b9fd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x57b9fd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x57b9fd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x57b9fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x57b9fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x57b9fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x57b9fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x57b9fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x57b9fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x57b9fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x57b9fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x57ba02` | **INT_ADD** | `(unique, 0x10000762, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 481 | `0x57ba02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x57ba02` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x57ba02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x57ba02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000762, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x57ba0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x57ba0f` | **CBRANCH** | `` | `(ram, 0x57ba42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x57ba11` | **INT_ADD** | `(unique, 0x10000766, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 511 | `0x57ba11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x57ba11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000766, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x57ba14` | **INT_ADD** | `(unique, 0x1000076a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 514 | `0x57ba14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x57ba14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x57ba17` | **INT_ADD** | `(unique, 0x1000076e, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 517 | `0x57ba17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x57ba17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x57ba28` | **CALL** | `` | `(ram, 0x575130, 8)` | Direct function call |
| 520 | `0x57ba28` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x57ba28` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x57ba28` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x57ba28` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x57ba28` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x57ba28` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x57ba28` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x57ba28` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57ba28` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x57ba28` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x57ba28` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x57ba28` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x57ba28` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57ba28` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x57ba28` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x57ba28` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57ba28` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57ba28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57ba28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x57ba28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x57ba28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x57ba28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x57ba28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x57ba28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x57ba28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x57ba39` | **INT_ADD** | `(unique, 0x10000772, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 546 | `0x57ba39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 547 | `0x57ba39` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x57ba39` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x57ba39` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57ba39` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57ba39` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x57ba39` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x57ba39` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x57ba39` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x57ba39` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57ba39` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x57ba39` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57ba39` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x57ba39` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x57ba39` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x57ba39` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x57ba39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x57ba39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x57ba39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x57ba3c` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 566 | `0x57ba3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 567 | `0x57ba3c` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57ba3c` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x57ba3c` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x57ba3c` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x57ba3c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x57ba3c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x57ba3c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57ba3c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x57ba3c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57ba3c` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x57ba3c` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57ba3c` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x57ba3c` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x57ba3c` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x57ba3c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57ba3c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x57ba3c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x57ba3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x57ba3f` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 586 | `0x57ba3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 587 | `0x57ba3f` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57ba3f` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57ba3f` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x57ba3f` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57ba3f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57ba3f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57ba3f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57ba3f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57ba3f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57ba3f` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x57ba3f` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x57ba3f` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57ba3f` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x57ba3f` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57ba3f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x57ba3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57ba3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x57ba3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x57ba42` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 606 | `0x57ba42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 607 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x57ba42` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x57ba42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x57ba42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x57ba48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| | | | | | |
| 634 | `0x57ba51` | **CBRANCH** | `` | `(ram, 0x57ba66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x57ba53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 636 | `0x57ba55` | **CBRANCH** | `` | `(ram, 0x57ba5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x57ba58` | **CALL** | `` | `(ram, 0x5794a0, 8), (const, 0x1, 4)` | Direct function call |
| 638 | `0x57ba58` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x57ba58` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x57ba58` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x57ba58` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x57ba58` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x57ba58` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x57ba58` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x57ba58` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x57ba58` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x57ba58` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x57ba58` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x57ba58` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x57ba58` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57ba58` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57ba58` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57ba58` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57ba58` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57ba58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57ba58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x57ba58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x57ba58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x57ba58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x57ba58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x57ba58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x57ba58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x57ba5d` | **BRANCH** | `` | `(ram, 0x57ba6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 664 | `0x57ba5f` | **CALL** | `` | `(ram, 0x57d860, 8)` | Direct function call |
| 665 | `0x57ba5f` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x57ba5f` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x57ba5f` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x57ba5f` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x57ba5f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x57ba5f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x57ba5f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x57ba5f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x57ba5f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x57ba5f` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x57ba5f` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x57ba5f` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x57ba5f` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x57ba5f` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57ba5f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x57ba5f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x57ba5f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x57ba5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x57ba5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x57ba5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x57ba5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x57ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x57ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x57ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x57ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x57ba64` | **BRANCH** | `` | `(ram, 0x57ba6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 691 | `0x57ba66` | **CALL** | `` | `(ram, 0x57f300, 8)` | Direct function call |
| 692 | `0x57ba66` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x57ba66` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x57ba66` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x57ba66` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x57ba66` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x57ba66` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x57ba66` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x57ba66` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x57ba66` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x57ba66` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x57ba66` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x57ba66` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x57ba66` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x57ba66` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x57ba66` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x57ba66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x57ba66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x57ba66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x57ba66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x57ba66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x57ba66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x57ba66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x57ba66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x57ba66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x57ba66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x57ba6b` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(register, 0x4, 4), (const, 0x1aea, 4)` | Integer addition |
| 718 | `0x57ba6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 719 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x57ba6b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x57ba6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x57ba6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x57ba71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 746 | `0x57ba73` | **CBRANCH** | `` | `(ram, 0x57bc19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x57ba79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 748 | `0x57ba79` | **INT_AND** | `(unique, 0x100005e4, 4)` | `(ram, 0xba8294, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 749 | `0x57ba85` | **CBRANCH** | `` | `(ram, 0x57ba92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x57ba87` | **INT_OR** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 751 | `0x57ba8d` | **COPY** | `(ram, 0xba8290, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x57ba92` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x57ba92` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x57ba98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba828c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 755 | `0x57ba9a` | **CBRANCH** | `` | `(ram, 0x57baa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x57ba9c` | **COPY** | `(ram, 0xba8290, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x57baa1` | **COPY** | `(ram, 0xba828c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x57baa8` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x57baa8` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 760 | `0x57baab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 761 | `0x57baac` | **CBRANCH** | `` | `(ram, 0x57bb55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x57bab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 763 | `0x57bab3` | **CBRANCH** | `` | `(ram, 0x57bb06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x57babb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 765 | `0x57babb` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x57babb` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x57babb` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x57babb` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x57babb` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x57babb` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x57babb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x57babb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x57babb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x57babb` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x57babb` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x57babb` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x57babb` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x57babb` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57babb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x57babb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x57babb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x57babb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x57babb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x57babb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57babb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57babb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x57babb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x57babb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x57babb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 790 | `0x57bac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 791 | `0x57bac5` | **CBRANCH** | `` | `(ram, 0x57bbaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x57bacb` | **CALL** | `` | `(ram, 0x727260, 8)` | Direct function call |
| 793 | `0x57bacb` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x57bacb` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x57bacb` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x57bacb` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x57bacb` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x57bacb` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x57bacb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x57bacb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x57bacb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x57bacb` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x57bacb` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x57bacb` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x57bacb` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x57bacb` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x57bacb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x57bacb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x57bacb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x57bacb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x57bacb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x57bacb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)