_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e4160`

> **Function:** `FUN_006e4160` | **Entry:** `0x6e4160` | **Total ops:** 834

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
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| undefined2 * * | undefined2 | — |
| undefined * * | undefined | — |
| float | float | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| undefined2 *[2] | undefined2 *[2 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4166` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e4168` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84889b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6e416d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6e416d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e416d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6e4178` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x95, 2), (ram, 0xbb4a70, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x6e4184` | **CBRANCH** | `` | `(ram, 0x6e419a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6e4186` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e418d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e4197` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x6e4197` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 11 | `0x6e4197` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 12 | `0x6e4197` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 13 | `0x6e4197` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 14 | `0x6e4197` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6e41a6` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4), (const, 0x8d3698, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e41a6` | **INT_MULT** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 17 | `0x6e41a6` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000328, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6e41ac` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6e41b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e41b1` | **COPY** | `(unique, 0x1000035b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 21 | `0x6e41b1` | **COPY** | `(unique, 0x10000363, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6e41b5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6e41b5` | **CBRANCH** | `` | `(ram, 0x6e41b7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e41b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x6e41b5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x6e41b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100003...` | Store value to memory address |
| 27 | `0x6e41b5` | **BRANCH** | `` | `(ram, 0x6e41b5, 1)` | Unconditional jump to target address |
| 28 | `0x6e41b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6e41b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6e41b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6e41b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6e41b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6e41b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6e41b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6e41b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6e41b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6e41b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6e41b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6e41b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6e41b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6e41b5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6e41b5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6e41b5` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 52 | `0x6e41b5` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 53 | `0x6e41b5` | **CAST** | `(unique, 0x1000037b, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6e41bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x6e41c1` | **CBRANCH** | `` | `(ram, 0x6e423b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6e41c1` | **COPY** | `(unique, 0x10000373, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6e41c7` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x6e41d3` | **FLOAT_SUB** | `(unique, 0x100002f8, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x6e41d7` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002f8, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x6e41e1` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(stack, 0x10, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x6e41f1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000c2, 4), (unique, 0x100002fc, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x6e41f4` | **CBRANCH** | `` | `(ram, 0x6e41fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6e41fa` | **BRANCH** | `` | `(ram, 0x6e4206, 1)` | Unconditional jump to target address |
| 64 | `0x6e41fa` | **COPY** | `(unique, 0x10000377, 4)` | `(unique, 0x100002fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6e4206` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009a, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 66 | `0x6e4206` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000377, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6e420f` | **CBRANCH** | `` | `(ram, 0x6e44f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6e4215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 69 | `0x6e4215` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e4215` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e4215` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e4215` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e4215` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000036f, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e4215` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6e4215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e4215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e4215` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e4215` | **COPY** | `(unique, 0x1000036f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x6e421e` | **INT2FLOAT** | `(unique, 0x100000fa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 90 | `0x6e4222` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000fa, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6e422c` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0x1000009a, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x6e4230` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x6e4232` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x6e4236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 95 | `0x6e4236` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e4236` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e4236` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e4236` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e4236` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e4236` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x6e423b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6e423b` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6e423b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6e423b` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6e423b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000373, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6e423b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x6e4246` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 121 | `0x6e4246` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x6e4246` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e4246` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e4246` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e4246` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e4246` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e4246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6e424a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 129 | `0x6e424a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e424a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e424a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e424a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e424a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e424a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e424a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e424a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e424a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x6e4256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x6e4258` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6e4260` | **CBRANCH** | `` | `(ram, 0x6e4275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6e4266` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x6e426e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1d70, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 153 | `0x6e426e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e426e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e426e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e426e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e426e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e426e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e426e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e426e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e426e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x6e4273` | **BRANCH** | `` | `(ram, 0x6e4277, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x6e4275` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x6e4277` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x6e4277` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 175 | `0x6e4277` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e4277` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e4277` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6e4277` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e4277` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6e4277` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e4277` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6e4277` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e4277` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6e4277` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e4277` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6e4277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6e4277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6e4280` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 200 | `0x6e4280` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 201 | `0x6e4280` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6e4280` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e4280` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e4280` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e4280` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e4280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6e4284` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 208 | `0x6e4284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6e4284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6e4287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x6e4289` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6e4291` | **CBRANCH** | `` | `(ram, 0x6e44f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6e4291` | **COPY** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6e429d` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 215 | `0x6e429d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb72914, 1)` | Store value to memory address |
| 216 | `0x6e429d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6e429d` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e429d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e429d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e429d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e429d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6e42a0` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 223 | `0x6e42a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6e42a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6e42a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x6e42a7` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 227 | `0x6e42a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6e42a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 229 | `0x6e42a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e42a7` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e42a7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e42a7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e42a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6e42a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e42a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e42a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e42a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6e42a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6e42aa` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x6e42aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x6e42aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6e42ad` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 252 | `0x6e42ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x6e42ad` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 254 | `0x6e42ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 255 | `0x6e42ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e42ad` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e42ad` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e42ad` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e42ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e42ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6e42b4` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x6e42b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6e42b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6e42b7` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 265 | `0x6e42b7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6e42b7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 267 | `0x6e42b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 268 | `0x6e42b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e42b7` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6e42b7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6e42b7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e42b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e42b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6e42bb` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 275 | `0x6e42bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x6e42bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6e42be` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 278 | `0x6e42be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x6e42be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x6e42c1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x6e42c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x6e42c7` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 283 | `0x6e42c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 284 | `0x6e42c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6e42c7` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6e42c7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6e42c7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e42c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e42c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6e42ca` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 291 | `0x6e42ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6e42ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6e42cd` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 294 | `0x6e42cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 295 | `0x6e42cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e42cd` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6e42cd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6e42cd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6e42cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e42cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6e42d4` | **CBRANCH** | `` | `(ram, 0x6e42db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x6e42d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 303 | `0x6e42d9` | **CBRANCH** | `` | `(ram, 0x6e42e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x6e42db` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 305 | `0x6e42db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x6e42db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6e42de` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 308 | `0x6e42de` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x6e42de` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4000, 4)` | Bitwise OR |
| 310 | `0x6e42de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 311 | `0x6e42de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e42de` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6e42de` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6e42de` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6e42de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e42de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x6e42e5` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 318 | `0x6e42e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 319 | `0x6e42e5` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 320 | `0x6e42e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e42e5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6e42e5` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e42e5` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6e42e5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e42e5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6e42e5` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e42e5` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6e42e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e42e5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6e42e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6e42ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x6e42ec` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 333 | `0x6e42ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 334 | `0x6e42ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e42ec` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e42ec` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6e42ec` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6e42ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6e42ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6e42ef` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 341 | `0x6e42ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 342 | `0x6e42ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e42ef` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e42ef` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e42ef` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e42ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e42ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6e42f3` | **CBRANCH** | `` | `(ram, 0x6e442b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x6e42f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 350 | `0x6e42f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e42f9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e42f9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e42f9` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e42f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e42f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e42f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6e42f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6e42f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6e42f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6e42f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x6e4302` | **INT2FLOAT** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 362 | `0x6e4306` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000013e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x6e430c` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (unique, 0x1000012e, 4)` | Floating-point addition |
| | | | | | |
| 364 | `0x6e430e` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 365 | `0x6e4318` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 366 | `0x6e4318` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6e4318` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6e4318` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6e4318` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6e4318` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6e4318` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000136, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6e4318` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6e4318` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6e4318` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e4318` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e4318` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e4318` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x6e4321` | **INT2FLOAT** | `(unique, 0x1000015a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 379 | `0x6e4325` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000015a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x6e432b` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4)` | Floating-point addition |
| | | | | | |
| 381 | `0x6e432d` | **FLOAT_SUB** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x6e4337` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 383 | `0x6e4337` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e4337` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6e4337` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e4337` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e4337` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6e4337` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e4337` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000152, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e4337` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e4337` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e4337` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e4337` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6e4337` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6e4337` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x6e4340` | **INT2FLOAT** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 397 | `0x6e4344` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000172, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x6e434a` | **FLOAT_SUB** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000166, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 399 | `0x6e4354` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 400 | `0x6e4354` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e4354` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e4354` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e4354` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e4354` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e4354` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e4354` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e4354` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000016a, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e4354` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e4354` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e4354` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e4354` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6e4354` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6e4354` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x6e435d` | **INT2FLOAT** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 415 | `0x6e4361` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 416 | `0x6e4361` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x6e4364` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x100001ee, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x6e436e` | **FLOAT_SUB** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 419 | `0x6e4372` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x100001e2, 4), (unique, 0x1000017e, 4)` | Floating-point multiplication |
| | | | | | |
| 420 | `0x6e4374` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000186, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 421 | `0x6e437c` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000018e, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x6e4380` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x1000018e, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x6e438a` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x1000018e, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x6e4392` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 425 | `0x6e4392` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000196, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x6e439c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x6e439c` | **FLOAT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001b6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 428 | `0x6e439c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x6e43a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x6e43a7` | **FLOAT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x100001aa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 431 | `0x6e43a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x6e43ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 433 | `0x6e43b0` | **FLOAT_SUB** | `(unique, 0x1000020e, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d2, 4)` | Floating-point subtraction |
| | | | | | |
| 434 | `0x6e43bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x6e43bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x6e43bf` | **FLOAT_SUB** | `(unique, 0x1000021a, 4)` | `(unique, 0xa900, 4), (unique, 0x100001f6, 4)` | Floating-point subtraction |
| | | | | | |
| 437 | `0x6e43c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x6e43c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x6e43ce` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (unique, 0x10000202, 4)` | Floating-point subtraction |
| | | | | | |
| 440 | `0x6e43d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 441 | `0x6e43d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e43d2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e43d2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e43d2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e43d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x6e43d4` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 447 | `0x6e43d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 448 | `0x6e43d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6e43d4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e43d4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6e43d4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6e43d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6e43d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x6e43d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x6e43e3` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 456 | `0x6e43e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 457 | `0x6e43e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e43e3` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e43e3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e43e3` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e43e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e43e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x6e43ea` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 464 | `0x6e43ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6e43ea` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6e43ea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e43ea` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e43ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001d2, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001f6, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000202, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000020e, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000021a, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000226, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6e43ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6e43ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6e43ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6e43ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x6e43ef` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 480 | `0x6e43ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x6e43ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x6e43f2` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 483 | `0x6e43f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x6e43f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x6e43f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x6e43f7` | **CBRANCH** | `` | `(ram, 0x6e4405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x6e43f9` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 488 | `0x6e43f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x6e43f9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 490 | `0x6e43f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6e43fc` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 492 | `0x6e43fe` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 493 | `0x6e43fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x6e43fe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 495 | `0x6e43fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x6e4401` | **CALLOTHER** | `(unique, 0x10000403, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 497 | `0x6e4401` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000403, 10)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6e4403` | **BRANCH** | `` | `(ram, 0x6e4408, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x6e4405` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 500 | `0x6e4405` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x6e4405` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 502 | `0x6e4405` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6e4408` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 504 | `0x6e4408` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 505 | `0x6e4408` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 506 | `0x6e4408` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6e4408` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6e4408` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6e4408` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6e4408` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6e4408` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e4408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x6e440b` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 514 | `0x6e440b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x6e440b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x6e4412` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 517 | `0x6e4412` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e4412` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6e4412` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6e4412` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6e4412` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6e4412` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6e4412` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6e4412` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6e4412` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x6e441b` | **INT2FLOAT** | `(unique, 0x100002ee, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 533 | `0x6e441f` | **FLOAT_MULT** | `(unique, 0x1000024a, 4)` | `(unique, 0x100002ee, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x6e4429` | **BRANCH** | `` | `(ram, 0x6e4476, 1)` | Unconditional jump to target address |
| 535 | `0x6e4429` | **COPY** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x6e442f` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 537 | `0x6e442f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 538 | `0x6e442f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6e442f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6e442f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6e442f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6e442f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6e442f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x6e4432` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 545 | `0x6e4432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 546 | `0x6e4432` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6e4432` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6e4432` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6e4432` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6e4432` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6e4432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x6e4435` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 553 | `0x6e4435` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x6e4435` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6e4435` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6e4435` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6e4435` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6e4435` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6e4435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x6e4438` | **CALL** | `` | `(ram, 0x4241c0, 8), (stack, 0x8, 4)` | Direct function call |
| 561 | `0x6e4438` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6e4438` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6e4438` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6e4438` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6e4438` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6e4438` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6e4438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6e4438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6e4438` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x6e443d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 578 | `0x6e443d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6e443d` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6e443d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6e443d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6e443d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6e443d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6e443d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6e443d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6e443d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x6e4446` | **INT2FLOAT** | `(unique, 0x100002aa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 595 | `0x6e444a` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0x100002aa, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 596 | `0x6e4450` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000296, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 597 | `0x6e4456` | **FLOAT_SUB** | `(unique, 0x1000029e, 4)` | `(unique, 0x1000029a, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 598 | `0x6e445c` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 599 | `0x6e445c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 600 | `0x6e445c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6e445c` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6e445c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6e445c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e445c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e445c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x6e445f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 607 | `0x6e445f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6e445f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6e445f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6e445f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6e445f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6e445f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6e445f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6e445f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6e445f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x6e4476` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000266, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| 624 | `0x6e4476` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(unique, 0x1000036b, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6e4476` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6e4476` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6e4476` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6e4476` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6e4476` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6e4476` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6e4476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x6e447a` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 642 | `0x6e447a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x6e447a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x6e447d` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 645 | `0x6e447d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x6e447d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x6e4480` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 648 | `0x6e4480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 649 | `0x6e4480` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e4480` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e4480` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6e4480` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6e4480` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6e4480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x6e4484` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000024a, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x6e4486` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 657 | `0x6e4486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 658 | `0x6e4486` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e4486` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e4486` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e4486` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6e4486` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6e4486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x6e448e` | **FLOAT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x1000024e, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 665 | `0x6e4492` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 666 | `0x6e4492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 667 | `0x6e4492` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6e4492` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6e4492` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6e4492` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6e4492` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6e4492` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x6e4495` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 674 | `0x6e4495` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x6e4495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x6e4498` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x6e449a` | **CBRANCH** | `` | `(ram, 0x6e44a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x6e449f` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x17200, 4)` | Direct function call |
| 679 | `0x6e449f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6e449f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6e449f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6e449f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6e449f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6e449f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6e449f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6e449f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6e449f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6e449f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6e449f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6e449f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6e449f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6e449f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x6e44a4` | **BRANCH** | `` | `(ram, 0x6e44ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 694 | `0x6e44aa` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 695 | `0x6e44aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 696 | `0x6e44aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6e44aa` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6e44aa` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6e44aa` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6e44aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6e44aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x6e44ad` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 703 | `0x6e44ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x6e44ad` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6e44ad` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6e44ad` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6e44ad` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6e44ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6e44ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6e44ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x6e44b0` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 720 | `0x6e44b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x6e44b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x6e44b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 723 | `0x6e44b5` | **CBRANCH** | `` | `(ram, 0x6e44d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x6e44b7` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 725 | `0x6e44b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x6e44b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6e44ba` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 728 | `0x6e44ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x6e44ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x6e44bd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 731 | `0x6e44c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 732 | `0x6e44c3` | **CBRANCH** | `` | `(ram, 0x6e44cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x6e44c5` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 734 | `0x6e44c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6e44c5` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6e44c5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6e44c5` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6e44c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6e44c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e44c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e44c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e44c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6e44c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6e44c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6e44c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6e44c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6e44c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x6e44ca` | **BRANCH** | `` | `(ram, 0x6e44d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 749 | `0x6e44cf` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 750 | `0x6e44cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6e44cf` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6e44cf` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e44cf` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e44cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6e44cf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6e44cf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6e44cf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6e44cf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6e44cf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6e44cf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6e44cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6e44cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6e44cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x6e44d4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x6e44d4` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x6e44d4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x6e44d4` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x6e44d4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x6e44d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x6e44d7` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 779 | `0x6e44d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6e44d7` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6e44d7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6e44d7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6e44d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6e44d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6e44d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6e44d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6e44d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6e44d7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)