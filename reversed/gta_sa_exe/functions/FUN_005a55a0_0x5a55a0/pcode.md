# P-code Listing: `FUN_005a55a0`

> **Function:** `FUN_005a55a0` | **Entry:** `0x5a55a0` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf70` | `0x53cf70` | — | [method.md](../FUN_0053cf70_0x53cf70/method.md) | No |
| `FUN_005324d0` | `0x5324d0` | — | [method.md](../FUN_005324d0_0x5324d0/method.md) | No |
| `thunk_FUN_015663b0` | `0x40a080` | — | [method.md](../thunk_FUN_015663b0_0x40a080/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_005a41c0` | `0x5a41c0` | — | [method.md](../FUN_005a41c0_0x5a41c0/method.md) | No |
| `thunk_FUN_015670a0` | `0x40e3a0` | — | [method.md](../thunk_FUN_015670a0_0x40e3a0/method.md) | No |
| `FUN_005a4940` | `0x5a4940` | — | [method.md](../FUN_005a4940_0x5a4940/method.md) | No |
| `FUN_005a48b0` | `0x5a48b0` | — | [method.md](../FUN_005a48b0_0x5a48b0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a55aa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a55b8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a55bd` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5a55c0` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | Integer subtraction |
| 4 | `0x5a55c0` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0xa9b6c4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5a55c0` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 6 | `0x5a55c0` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 7 | `0x5a55c0` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| 8 | `0x5a55c0` | **CAST** | `(unique, 0x1000010b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5a55c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 10 | `0x5a55c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5a55c2` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5a55c2` | **MULTIEQUAL** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (ram, 0xbc12f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5a55c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5a55c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5a55c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5a55c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5a55c7` | **CBRANCH** | `` | `(ram, 0x5a5687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5a55cd` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (register, 0x14, 4)` | Integer addition |
| 19 | `0x5a55cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x5a55cd` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 21 | `0x5a55cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5a55d0` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer addition |
| 23 | `0x5a55d0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5a55d0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 25 | `0x5a55d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 26 | `0x5a55d0` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a55d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5a55da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 29 | `0x5a55da` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5a55da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a55da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a55da` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0x867150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5a55e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5a55e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5a55f2` | **CALL** | `` | `(ram, 0x5324d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 36 | `0x5a55f2` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a55f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a55f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5a560a` | **CALL** | `` | `(ram, 0x40a080, 8), (register, 0x18, 4), (stack, 0xffffff...` | Direct function call |
| 40 | `0x5a560a` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5a560a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a560a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5a5611` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 44 | `0x5a5611` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5a5611` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5a5611` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5a5616` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5a5619` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffe81, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5a5625` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6800, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 50 | `0x5a5625` | **CBRANCH** | `` | `(ram, 0x5a563c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5a5627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x5a5629` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5a562b` | **CBRANCH** | `` | `(ram, 0x5a563c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5a562f` | **CALL** | `` | `(ram, 0x5a41c0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 55 | `0x5a562f` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a562f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5a562f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5a5637` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 59 | `0x5a5637` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5a5637` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5a5637` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5a563c` | **MULTIEQUAL** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (ram, 0xbc12f8, 4), (ram, 0xbc12f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5a563c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5a563c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x5a5644` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (register, 0x14, 4)` | Integer addition |
| 66 | `0x5a5644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x5a5644` | **CAST** | `(unique, 0x1000011b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 68 | `0x5a5644` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5a5647` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 70 | `0x5a5647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5a5647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5a5661` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a4940, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 73 | `0x5a5661` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5a5661` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5a5661` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a5661` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x85a508, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x5a5661` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x867160, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x5a5661` | **COPY** | `(unique, 0x100000df, 4)` | `(const, 0x867168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5a566a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffe80, 4)` | Integer addition |
| | | | | | |
| 80 | `0x5a5670` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4), (regis...` | Store value to memory address |
| 81 | `0x5a5670` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5a5672` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 83 | `0x5a5672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5a5672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5a5677` | **CALL** | `` | `(ram, 0x5a48b0, 8), (unique, 0x17200, 4), (unique, 0x6800...` | Direct function call |
| 86 | `0x5a5677` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a5677` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5a5677` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5a567d` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 90 | `0x5a567d` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5a567d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a567d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5a5685` | **BRANCH** | `` | `(ram, 0x5a5691, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5a568b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4), (const...` | Store value to memory address |
| 95 | `0x5a568b` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5a5691` | **MULTIEQUAL** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (ram, 0xbc12f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5a5691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5a5691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x5a5695` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 100 | `0x5a5696` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5a5699` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffe81, 4)` | Integer addition |
| | | | | | |
| 102 | `0x5a56a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6800, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 103 | `0x5a56a9` | **CBRANCH** | `` | `(ram, 0x5a55c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5a56a9` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 105 | `0x5a56a9` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5a56b6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 107 | `0x5a56b6` | **COPY** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |