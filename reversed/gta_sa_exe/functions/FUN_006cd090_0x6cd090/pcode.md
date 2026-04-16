# P-code Listing: `FUN_006cd090`

> **Function:** `FUN_006cd090` | **Entry:** `0x6cd090` | **Total ops:** 359

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0041a820` | `0x41a820` | — | [method.md](../FUN_0041a820_0x41a820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd09d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6cd09f` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6cd0a7` | **CBRANCH** | `` | `(ram, 0x6cd0bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6cd0a9` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x43aa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6cd0b1` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6cd0b9` | **BRANCH** | `` | `(ram, 0x6cd0cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x6cd0bb` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6cd0c3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6cd0f0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff80, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6cd0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x6cd0f8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)` | Signed integer less-than (<) |
| 20 | `0x6cd0f8` | **CBRANCH** | `` | `(ram, 0x6cd2ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6cd0fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 22 | `0x6cd0fe` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6cd0fe` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6cd0fe` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6cd0fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6cd0fe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6cd0fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6cd0fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6cd0fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6cd109` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x168, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 31 | `0x6cd111` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 32 | `0x6cd115` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x6cd11a` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000070, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x6cd124` | **CALL** | `(unique, 0x1000027e, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 35 | `0x6cd124` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6cd124` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6cd124` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6cd124` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6cd124` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6cd124` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6cd124` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6cd124` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6cd124` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6cd129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x6cd12d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x6cd12d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6cd12d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6cd12d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6cd12d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x6cd12f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6cd12f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6cd132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x6cd132` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6cd132` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6cd132` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6cd132` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6cd132` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x6cd135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6cd135` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6cd138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x6cd138` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6cd138` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6cd138` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6cd138` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6cd138` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6cd13b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 67 | `0x6cd13b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6cd13b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6cd13b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6cd13b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6cd13b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6cd13b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6cd13b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6cd13b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x6cd140` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x6cd147` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 77 | `0x6cd14b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6cd152` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| 79 | `0x6cd152` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| | | | | | |
| 80 | `0x6cd156` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x1000008c, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x6cd15a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000088, 4)` | Store value to memory address |
| 82 | `0x6cd15a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6cd15a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6cd15a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6cd15a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x6cd15c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000006c, 4)` | P-code operation |
| | | | | | |
| 87 | `0x6cd160` | **CALLOTHER** | `(unique, 0x10000282, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 88 | `0x6cd160` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000282, 10)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6cd162` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| 90 | `0x6cd162` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6cd166` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 92 | `0x6cd166` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 93 | `0x6cd166` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 94 | `0x6cd168` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 95 | `0x6cd168` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 96 | `0x6cd168` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6cd168` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6cd168` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6cd168` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6cd16a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000006c, 4)` | P-code operation |
| | | | | | |
| 101 | `0x6cd16e` | **CALLOTHER** | `(unique, 0x1000028c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 102 | `0x6cd16e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6cd170` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| 104 | `0x6cd170` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x6cd174` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6cd174` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 107 | `0x6cd174` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 108 | `0x6cd174` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x6cd177` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 110 | `0x6cd177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 111 | `0x6cd177` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6cd177` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6cd177` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6cd177` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6cd177` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x6cd17a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6cd17a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6cd17d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 119 | `0x6cd17d` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x6cd17f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 121 | `0x6cd17f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6cd17f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6cd17f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6cd17f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6cd17f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x6cd182` | **CALL** | `(unique, 0x10000296, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 127 | `0x6cd182` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6cd182` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6cd182` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6cd182` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6cd182` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6cd182` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6cd182` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6cd182` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6cd182` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6cd187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x6cd18b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x6cd18b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6cd18b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6cd18b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6cd18b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x6cd18d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6cd18d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x6cd190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 145 | `0x6cd190` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6cd190` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6cd190` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6cd190` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6cd190` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6cd193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6cd193` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6cd196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x6cd196` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6cd196` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6cd196` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6cd196` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6cd196` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6cd199` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 159 | `0x6cd199` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6cd199` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6cd199` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6cd199` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6cd199` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6cd199` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6cd199` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6cd199` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6cd19e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x6cd1a5` | **INT2FLOAT** | `(unique, 0x100001f5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 169 | `0x6cd1a9` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001f5, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x6cd1b5` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0x100001c9, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x6cd1bd` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0x100001c9, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x6cd1c9` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(ram, 0xb6f9b4, 4), (unique, 0x100001c9, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x6cd1cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 174 | `0x6cd1cf` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001cd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x6cd1d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100001e1, 4)` | Store value to memory address |
| 176 | `0x6cd1d3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6cd1d3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6cd1d3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6cd1d3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x6cd1d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6cd1d9` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100001d1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 182 | `0x6cd1d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x6cd1dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 184 | `0x6cd1dc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6cd1dc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6cd1dc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6cd1dc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6cd1dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x6cd1e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6cd1e3` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100001d5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 191 | `0x6cd1e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x6cd1e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 193 | `0x6cd1e6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6cd1e6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6cd1e6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6cd1e6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6cd1e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x6cd1e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 199 | `0x6cd1e9` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x6cd1eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 201 | `0x6cd1eb` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6cd1eb` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6cd1eb` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6cd1eb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6cd1eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x6cd1ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6cd1ee` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 208 | `0x6cd1ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x6cd1f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 210 | `0x6cd1f8` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x6cd1fd` | **CALL** | `(unique, 0x1000029a, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100001e5, 4), (unique, 0x1...` | Direct function call |
| 212 | `0x6cd1fd` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6cd1fd` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6cd1fd` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6cd1fd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6cd1fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6cd1fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6cd1fd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6cd1fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6cd1fd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000029a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6cd202` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 222 | `0x6cd202` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 223 | `0x6cd202` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6cd202` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6cd202` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6cd202` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x6cd208` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x6cd211` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x6cd213` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 230 | `0x6cd213` | **FLOAT_SUB** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x6cd215` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x6cd215` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x6cd218` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x6cd218` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 235 | `0x6cd218` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x6cd21b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6cd21b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x6cd21e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6cd21e` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 240 | `0x6cd21e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x6cd227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 242 | `0x6cd227` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000e4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x6cd22d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x6cd22d` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x10000108, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 245 | `0x6cd22d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x6cd238` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6cd238` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 248 | `0x6cd238` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x6cd23f` | **CBRANCH** | `` | `(ram, 0x6cd24a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x6cd241` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 251 | `0x6cd248` | **BRANCH** | `` | `(ram, 0x6cd258, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x6cd24a` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 253 | `0x6cd24a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6cd24a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6cd24a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6cd24a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6cd24a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000f8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6cd24a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000120, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6cd24a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000013c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6cd24a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000130, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x6cd24f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x6cd258` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6cd258` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6cd258` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6cd258` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6cd258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000f8, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6cd258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000120, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6cd258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000013c, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6cd258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000130, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x6cd26b` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x41700000, 4), (stack, 0x4, ...` | Direct function call |
| 271 | `0x6cd26b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6cd26b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6cd26b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6cd26b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6cd26b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6cd26b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6cd26b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6cd26b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x6cd27e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x6cd284` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 281 | `0x6cd284` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6cd284` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6cd284` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6cd284` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6cd284` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6cd284` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6cd284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6cd284` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x6cd28c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x6cd28e` | **CBRANCH** | `` | `(ram, 0x6cd2c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6cd293` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x6cd298` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x6cd29d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x6cd2a2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x6cd2aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 296 | `0x6cd2aa` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6cd2aa` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6cd2aa` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6cd2aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6cd2aa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6cd2aa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6cd2aa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6cd2aa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x6cd2b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 305 | `0x6cd2b2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6cd2b2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6cd2b2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6cd2b2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6cd2b2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6cd2b2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6cd2b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6cd2b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x6cd2b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41a820, 8), (register, 0x0, 4)` | Direct function call |
| 314 | `0x6cd2b8` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6cd2b8` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6cd2b8` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6cd2b8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6cd2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6cd2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6cd2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6cd2b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x6cd2c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x6cd2c2` | **CBRANCH** | `` | `(ram, 0x6cd2ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x6cd2c4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa, 4)` | Integer addition |
| 325 | `0x6cd2c4` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6cd2c4` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6cd2c4` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6cd2c4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6cd2c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6cd2c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6cd2c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6cd2c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x6cd2c9` | **BRANCH** | `` | `(ram, 0x6cd0f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x6cd2ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 335 | `0x6cd2ce` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6cd2ce` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6cd2ce` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6cd2ce` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x6cd2d1` | **FLOAT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x6cd2d7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001b0, 4)` | Store value to memory address |
| 341 | `0x6cd2d7` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6cd2d7` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6cd2d7` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6cd2d7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x6cd2d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x6cd2d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x6cd2dc` | **FLOAT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0xa900, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x6cd2e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 349 | `0x6cd2e2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6cd2e2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6cd2e2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6cd2e2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6cd2e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x6cd2ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 355 | `0x6cd2ee` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 356 | `0x6cd2ee` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 357 | `0x6cd2ee` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 358 | `0x6cd2ee` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |