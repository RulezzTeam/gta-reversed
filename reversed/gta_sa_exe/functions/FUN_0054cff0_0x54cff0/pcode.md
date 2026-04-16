_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0054cff0`

> **Function:** `FUN_0054cff0` | **Entry:** `0x54cff0` | **Total ops:** 1141

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534290` | `0x534290` | — | [method.md](../FUN_00534290_0x534290/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_005344b0` | `0x5344b0` | — | [method.md](../FUN_005344b0_0x5344b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00548680` | `0x548680` | — | [method.md](../FUN_00548680_0x548680/method.md) | No |
| `FUN_005428c0` | `0x5428c0` | — | [method.md](../FUN_005428c0_0x5428c0/method.md) | No |
| `FUN_0055eb50` | `0x55eb50` | — | [method.md](../FUN_0055eb50_0x55eb50/method.md) | No |
| `FUN_00545980` | `0x545980` | — | [method.md](../FUN_00545980_0x545980/method.md) | No |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| undefined * | undefined | — |
| uint | uint | — |
| byte | byte | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000292, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x54cff8` | **INT_AND** | `(unique, 0x10000292, 4)` | `(ram, 0xb74218, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x54cffe` | **CBRANCH** | `` | `(ram, 0x54d007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x54d000` | **INT_OR** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x54d007` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000484, 4)` | Load value from memory address |
| 5 | `0x54d007` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x54d007` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x54d007` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x54d007` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x54d007` | **CAST** | `(unique, 0x10000484, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x54d00b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x54d010` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x54d018` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x54d020` | **CBRANCH** | `` | `(ram, 0x54d02c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x54d023` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x54d029` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x54d029` | **COPY** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4)` | Direct copy/assignment of a value |
| 17 | `0x54d029` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x54d02c` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x10000488, 4), (const, 0x22, 4)` | Integer addition |
| 19 | `0x54d02c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x54d02c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x54d02c` | **CAST** | `(unique, 0x10000488, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x54d02c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x54d030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x54d030` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x54d030` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000296, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x54d037` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x54d037` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x54d037` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x54d03a` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 30 | `0x54d03a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x54d03a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x54d03d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x54d048` | **CALL** | `` | `(ram, 0x534290, 8), (unique, 0x7600, 4)` | Direct function call |
| 34 | `0x54d048` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x54d048` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x54d048` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x54d048` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x54d050` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000498, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x54d050` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100003b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x54d050` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (unique, 0x100003bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x54d050` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003bf, 2)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100003c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100003c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100003d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100003d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100003dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100003e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100003e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100003e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100003ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100003f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x54d050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100003f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x54d050` | **CAST** | `(unique, 0x10000498, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x54d053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000049c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x54d053` | **CAST** | `(unique, 0x1000049c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x54d05a` | **CBRANCH** | `` | `(ram, 0x54d06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x54d05c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x54d05d` | **CBRANCH** | `` | `(ram, 0x54d074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x54d063` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x54d06a` | **BRANCH** | `` | `(ram, 0x54d074, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x54d070` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x54d074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x54d078` | **LOAD** | `(unique, 0x100004a0, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc4, 4)` | Load value from memory address |
| 79 | `0x54d078` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x54d07a` | **INT_NOTEQUAL** | `(unique, 0x100003ba, 1)` | `(unique, 0x100003b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x54d07c` | **CBRANCH** | `` | `(ram, 0x54d12b, 1), (unique, 0x100003ba, 1)` | Conditional branch based on boolean condition |
| 82 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003b2, 4)` | `(unique, 0x10000448, 4), (unique, 0x1000044c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003bb, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4), (ram, 0xb74218, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003bf, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003c5, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003c9, 4)` | `(unique, 0x10000464, 4), (unique, 0x10000468, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003cd, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003d1, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003dd, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003e1, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003e5, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003e9, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003ed, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003f1, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x54d07c` | **MULTIEQUAL** | `(unique, 0x100003f5, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x54d07c` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x100004a4, 4)` | Direct copy/assignment of a value |
| 101 | `0x54d07c` | **COPY** | `(unique, 0x10000464, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 102 | `0x54d07c` | **CAST** | `(unique, 0x100004a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x54d082` | **LOAD** | `(unique, 0x100004a8, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b6, 4)` | Load value from memory address |
| 104 | `0x54d082` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x54d085` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004ac, 4), (const, 0x36, 4)` | Integer addition |
| 106 | `0x54d085` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x54d085` | **CAST** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 108 | `0x54d085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x54d088` | **LOAD** | `(unique, 0x100004b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x54d088` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x54d088` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x54d08b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 113 | `0x54d08e` | **COPY** | `(unique, 0x1000027e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x54d090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x54d093` | **CBRANCH** | `` | `(ram, 0x54d0cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 116 | `0x54d093` | **COPY** | `(unique, 0x10000440, 4)` | `(unique, 0x100003b2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x54d095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x54d095` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x54d09b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ad, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x54d09b` | **INT_AND** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x54d09e` | **CBRANCH** | `` | `(ram, 0x54d0cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x54d0a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x54d0a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x54d0a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x54d0a5` | **CBRANCH** | `` | `(ram, 0x54d0ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x54d0a9` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 127 | `0x54d0a9` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(unique, 0x100003bb, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x54d0a9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003bf, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003c1, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003c5, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003c9, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100003cd, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003d1, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000440, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003d5, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003d9, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003dd, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003e1, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003e5, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e9, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003ed, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x54d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003f1, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x54d0a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003f5, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x54d0ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x54d0ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x54d0b5` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 147 | `0x54d0b5` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x54d0b5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x54d0b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x54d0b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x54d0ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x54d0ba` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(unique, 0x100003bb, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x54d0ba` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003bf, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003c1, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003c5, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003c9, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100003cd, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003d1, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000440, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003d5, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003d9, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003dd, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003e1, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003e5, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e9, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003ed, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003f1, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x54d0ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003f5, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x54d0ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x54d0bd` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 184 | `0x54d0bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x54d0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x54d0c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f28f5c3, 4)` | Floating-point less-than |
| | | | | | |
| 187 | `0x54d0cb` | **CBRANCH** | `` | `(ram, 0x54d0cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x54d0cd` | **COPY** | `(unique, 0x1000027d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x54d0cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 190 | `0x54d0cf` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(unique, 0x100003bb, 4), (unique, 0x100003bb, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x54d0cf` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003bf, 2), (unique, 0x100003bf, 2), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003c1, 4), (unique, 0x100003c1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100003c5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100003cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003d1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000440, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100003d5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003d9, 4), (unique, 0x100003d9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003dd, 4), (unique, 0x100003dd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100003e1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003e5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003e9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003ed, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003f1, 4), (unique, 0x100003f1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x54d0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x54d0cf` | **MULTIEQUAL** | `(unique, 0x1000027c, 1)` | `(unique, 0x1000027e, 1), (unique, 0x1000027e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x54d0d1` | **CBRANCH** | `` | `(ram, 0x54d11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 209 | `0x54d0d1` | **COPY** | `(unique, 0x1000044c, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 210 | `0x54d0d1` | **COPY** | `(unique, 0x10000468, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x54d0d5` | **CBRANCH** | `` | `(ram, 0x54d11f, 1), (unique, 0x1000027f, 1)` | Conditional branch based on boolean condition |
| 212 | `0x54d0d5` | **BOOL_NEGATE** | `(unique, 0x1000027f, 1)` | `(unique, 0x1000027c, 1)` | Boolean NOT (logical negation) |
| 213 | `0x54d0d5` | **COPY** | `(unique, 0x1000046c, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x54d0d7` | **LOAD** | `(unique, 0x100003fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x54d0d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x54d0d7` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100003fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 217 | `0x54d0db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb7cd78, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x54d0e2` | **CBRANCH** | `` | `(ram, 0x54d11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 219 | `0x54d0e2` | **COPY** | `(unique, 0x10000470, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x54d0e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004bc, 4)` | Load value from memory address |
| 221 | `0x54d0e4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 222 | `0x54d0e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x54d0e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x54d0e4` | **CAST** | `(unique, 0x100004bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x54d0e8` | **CBRANCH** | `` | `(ram, 0x54d11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 226 | `0x54d0e8` | **COPY** | `(unique, 0x10000474, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x54d0ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x54d0f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5344b0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 229 | `0x54d0f6` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x54d0f6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x54d0f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x54d0f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x54d0fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x54d0fd` | **CBRANCH** | `` | `(ram, 0x54d11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 248 | `0x54d0fd` | **COPY** | `(unique, 0x1000045c, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 249 | `0x54d0fd` | **COPY** | `(unique, 0x10000478, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x54d10b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004c0, 4), (ram, 0xb7cd7...` | Store value to memory address |
| 251 | `0x54d10b` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x54d10b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x54d10b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x54d10b` | **CAST** | `(unique, 0x100004c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x54d10f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x54d114` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 257 | `0x54d114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x54d114` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 259 | `0x54d114` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x54d114` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x54d114` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x54d114` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x54d114` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(const, 0x0, 4), (const, 0xb73c98, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x54d114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x54d11d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 279 | `0x54d11d` | **CBRANCH** | `` | `(ram, 0x54d13f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 280 | `0x54d11d` | **COPY** | `(unique, 0x10000460, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 281 | `0x54d11d` | **COPY** | `(unique, 0x1000047c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x54d12b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003b2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x54d12b` | **COPY** | `(ram, 0xb74218, 4)` | `(unique, 0x100003bb, 4)` | Direct copy/assignment of a value |
| 284 | `0x54d12b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003bf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x54d12d` | **CBRANCH** | `` | `(ram, 0x54d050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x54d136` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x54d13c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x54d13c` | **COPY** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4)` | Direct copy/assignment of a value |
| 289 | `0x54d13c` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x54d13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x54d13f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x54d146` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100004c8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x54d146` | **CAST** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x54d149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000268, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x54d149` | **INT_AND** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 296 | `0x54d149` | **INT_AND** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x54d14c` | **CBRANCH** | `` | `(ram, 0x54d1b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x54d14e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x54d14e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x54d151` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100004cc, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x54d151` | **CAST** | `(unique, 0x100004cc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x54d154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x54d154` | **INT_AND** | `(unique, 0x100000eb, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 304 | `0x54d157` | **CBRANCH** | `` | `(ram, 0x54d1b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x54d15b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 306 | `0x54d15b` | **CBRANCH** | `` | `(ram, 0x54d53c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x54d161` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xb73c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x54d168` | **BRANCH** | `` | `(ram, 0x54d170, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x54d170` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x54d170` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x54d170` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x54d170` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000047c, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x54d170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x54d170` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x54d175` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x54d17e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x548680, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| 331 | `0x54d17e` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x54d17e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x54d17e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x54d17e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x54d183` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x54d185` | **CBRANCH** | `` | `(ram, 0x54d1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x54d195` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xffffffffffffffb8, 4), (uniq...` | Direct function call |
| 351 | `0x54d195` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x54d195` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x54d195` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x54d195` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x54d1a8` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xffffffffffffffbc, 4), (regi...` | Direct function call |
| 369 | `0x54d1a8` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x54d1a8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x54d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x54d1a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x54d1ad` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x54d1ad` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x54d1ad` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x54d1ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x54d1b0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 405 | `0x54d1b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x54d1b1` | **CBRANCH** | `` | `(ram, 0x54d170, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x54d1b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x54d1ba` | **CBRANCH** | `` | `(ram, 0x54d338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 409 | `0x54d1ba` | **COPY** | `(unique, 0x10000480, 4)` | `(unique, 0x100004d0, 4)` | Direct copy/assignment of a value |
| 410 | `0x54d1ba` | **CAST** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x54d1c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x54d1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x54d1cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x54d1cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x54d1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x54d1ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x54d1d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x54d1de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 419 | `0x54d1e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x54d1e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x54d1e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x54d1e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x54d1f2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 424 | `0x54d1fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 425 | `0x54d1fb` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x54d1fb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x54d1fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x54d20c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 429 | `0x54d20c` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x54d20c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x54d21a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 432 | `0x54d21a` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x54d21a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x54d21a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x54d229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 436 | `0x54d229` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x54d229` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x54d229` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x54d22c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x54d23a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 441 | `0x54d23a` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x54d23a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x54d23c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x54d248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 445 | `0x54d248` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x54d248` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x54d248` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x54d24b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x54d25b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 450 | `0x54d25b` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x54d25b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x54d25b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x54d25e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 454 | `0x54d25e` | **CBRANCH** | `` | `(ram, 0x54d2f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x54d264` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb73c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x54d270` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x54d270` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x54d270` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x54d270` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000480, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000047c, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x54d270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x54d270` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x54d275` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x54d27e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x548680, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 478 | `0x54d27e` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x54d27e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x54d27e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x54d27e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x54d283` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x54d285` | **CBRANCH** | `` | `(ram, 0x54d2e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x54d295` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xffffffffffffffb8, 4), (uniq...` | Direct function call |
| 498 | `0x54d295` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x54d295` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x54d295` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x54d295` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x54d2a8` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xffffffffffffffbc, 4), (regi...` | Direct function call |
| 516 | `0x54d2a8` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x54d2a8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x54d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x54d2a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x54d2b3` | **CALL** | `(unique, 0x100004f8, 10)` | `(ram, 0x55eb50, 8), (register, 0x14, 4)` | Direct function call |
| 534 | `0x54d2b3` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x54d2b3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x54d2b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x54d2b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x54d2b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x54d2b8` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| 553 | `0x54d2b8` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| | | | | | |
| 554 | `0x54d2bd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 555 | `0x54d2c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x545980, 8), (unique, 0x17200, 4), (unique, 0xa900...` | Direct function call |
| 556 | `0x54d2c9` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x54d2c9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa900, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x54d2c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x54d2c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x54d2ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 574 | `0x54d2d0` | **CBRANCH** | `` | `(ram, 0x54d2e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x54d2d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x54d2d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x54d2da` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 578 | `0x54d2dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 579 | `0x54d2dc` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x54d2dc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x54d2dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x54d2df` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x54d2df` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 584 | `0x54d2df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 585 | `0x54d2df` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x54d2df` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x54d2df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x54d2e2` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x54d2e2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x54d2e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 605 | `0x54d2e6` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x54d2e9` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(unique, 0x10000502, 4), (const, 0xffffffff, 4)` | Integer addition |
| 607 | `0x54d2e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 608 | `0x54d2e9` | **CAST** | `(unique, 0x10000502, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 609 | `0x54d2e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x54d2ee` | **CBRANCH** | `` | `(ram, 0x54d270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x54d2f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x54d2f4` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x54d2f4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000047c, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x54d2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x54d2f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x54d2f9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 631 | `0x54d2fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000187, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x54d2fc` | **INT_AND** | `(unique, 0x10000187, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 633 | `0x54d2ff` | **CBRANCH** | `` | `(ram, 0x54d53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 634 | `0x54d2ff` | **COPY** | `(unique, 0x10000414, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x54d30d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 636 | `0x54d30d` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x54d30d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x54d313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 639 | `0x54d313` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x54d313` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x54d313` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x54d31a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4), (stack...` | Store value to memory address |
| 643 | `0x54d31a` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x54d31a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x54d320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 646 | `0x54d320` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x54d320` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x54d320` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x54d327` | **INT_OR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 650 | `0x54d32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 651 | `0x54d32a` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x54d32a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x54d32a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x54d32d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 655 | `0x54d32d` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x54d32d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x54d32d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x54d330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 659 | `0x54d330` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x54d330` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x54d330` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x54d333` | **BRANCH** | `` | `(ram, 0x54d53c, 1)` | Unconditional jump to target address |
| 663 | `0x54d333` | **COPY** | `(unique, 0x10000418, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x54d338` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x54d338` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x54d33d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100004d4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 667 | `0x54d33d` | **CAST** | `(unique, 0x100004d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x54d340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 669 | `0x54d340` | **INT_AND** | `(unique, 0x1000018b, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 670 | `0x54d343` | **CBRANCH** | `` | `(ram, 0x54d4b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x54d349` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x54d34e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 673 | `0x54d354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x54d354` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x54d357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x54d357` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x54d35e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x54d365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 679 | `0x54d367` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 680 | `0x54d370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x54d370` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x54d373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x54d373` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x54d37a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 685 | `0x54d37a` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x54d37a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x54d37a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x54d38b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 689 | `0x54d38b` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x54d38b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 691 | `0x54d399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 692 | `0x54d399` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x54d399` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x54d399` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x54d3a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 696 | `0x54d3a8` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x54d3a8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x54d3a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 699 | `0x54d3ab` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x54d3b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x54d3ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 702 | `0x54d3ba` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x54d3ba` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x54d3bc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x54d3c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 706 | `0x54d3c8` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x54d3c8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x54d3c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x54d3cb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x54d3db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 711 | `0x54d3db` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x54d3db` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x54d3db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x54d3de` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 715 | `0x54d3de` | **CBRANCH** | `` | `(ram, 0x54d470, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x54d3e4` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb73c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 717 | `0x54d3f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x54d3f0` | **MULTIEQUAL** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (ram, 0xb74218, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x54d3f0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000480, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000047c, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x54d3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x54d3f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x54d3f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 738 | `0x54d3fe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x548680, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 739 | `0x54d3fe` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x54d3fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x54d3fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x54d3fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x54d403` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 757 | `0x54d405` | **CBRANCH** | `` | `(ram, 0x54d462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x54d415` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xffffffffffffffb8, 4), (uniq...` | Direct function call |
| 759 | `0x54d415` | **INDIRECT** | `(ram, 0xb74218, 4)` | `(ram, 0xb74218, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x54d415` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x54d415` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x54d415` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)