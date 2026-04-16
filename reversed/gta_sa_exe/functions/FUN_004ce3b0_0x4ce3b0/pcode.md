# P-code Listing: `FUN_004ce3b0`

> **Function:** `FUN_004ce3b0` | **Entry:** `0x4ce3b0` | **Total ops:** 276

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ce220` | `0x4ce220` | — | [method.md](../FUN_004ce220_0x4ce220/method.md) | No |
| `FUN_004cdff0` | `0x4cdff0` | — | [method.md](../FUN_004cdff0_0x4cdff0/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d6720` | `0x4d6720` | — | [method.md](../FUN_004d6720_0x4d6720/method.md) | No |
| `FUN_004cec20` | `0x4cec20` | — | [method.md](../FUN_004cec20_0x4cec20/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ce3b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ce3b8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bceb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4ce3bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4ce3bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ce3bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ce3bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4ce3cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4ce3d4` | **CBRANCH** | `` | `(ram, 0x4ce3f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4ce3db` | **CALL** | `` | `(ram, 0x4ce220, 8), (stack, 0x4, 4)` | Direct function call |
| 9 | `0x4ce3db` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4ce3db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c1, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4ce3db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4ce3db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4ce3db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4ce3db` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4ce3e6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4ce3f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x4ce3f0` | **COPY** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4)` | Direct copy/assignment of a value |
| 18 | `0x4ce3f0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4ce3f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4ce3f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4ce3f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4ce3f6` | **CBRANCH** | `` | `(ram, 0x4ce3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4ce3f6` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4ce3fa` | **CALL** | `` | `(ram, 0x4cdff0, 8)` | Direct function call |
| 25 | `0x4ce3fa` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ce3fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001bd, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ce3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4ce3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4ce3fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4ce3fa` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4ce3ff` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4ce3ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c5, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4ce3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4ce3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4ce3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4ce406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (stack, 0x4, 4)` | Direct function call |
| 37 | `0x4ce406` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4ce406` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ce406` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4ce406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ce406` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4ce40b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 43 | `0x4ce40b` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4ce40b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4ce40d` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x4ce40d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4ce40d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4ce413` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 49 | `0x4ce413` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 50 | `0x4ce41b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x6f00, 4)` | Direct function call |
| 51 | `0x4ce41b` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ce41b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ce41b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4ce41b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4ce41b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4ce427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x4ce429` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4ce42d` | **CBRANCH** | `` | `(ram, 0x4ce449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4ce43a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4ce440` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x4ce440` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4ce440` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4ce442` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6600, 4), (const, 0x14, 4)...` | Direct function call |
| 64 | `0x4ce442` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ce442` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4ce442` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4ce442` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4ce442` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4ce442` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0x4ce940, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ce442` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0x4cec00, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x4ce442` | **CAST** | `(unique, 0x100001cd, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4ce447` | **BRANCH** | `` | `(ram, 0x4ce44b, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x4ce449` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4ce44b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 75 | `0x4ce44b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4ce44b` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4ce44b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4ce44b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4ce44b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4ce44d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 81 | `0x4ce44d` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4ce44d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4ce44d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4ce44d` | **CAST** | `(unique, 0x100001d1, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4ce450` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x4ce450` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4ce450` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4ce450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4ce453` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x4ce453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4ce453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4ce45a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x4ce462` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4ce466` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 95 | `0x4ce466` | **CBRANCH** | `` | `(ram, 0x4ce5a6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4ce470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 97 | `0x4ce470` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4ce470` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4ce470` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4ce470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4ce470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4ce470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x4ce472` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x4ce472` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4ce472` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4ce479` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 107 | `0x4ce47e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 108 | `0x4ce47e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000164, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x4ce47e` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0xb4ea40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x4ce489` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 111 | `0x4ce489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4ce489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4ce48c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4ce48f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4ce493` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 116 | `0x4ce493` | **CBRANCH** | `` | `(ram, 0x4ce590, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4ce493` | **COPY** | `(unique, 0x100001b1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4ce4a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4ce4a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4ce4a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4ce4a0` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4ce4a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4ce4a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4ce4a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4ce4a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x4ce4a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e1, 4)` | Load value from memory address |
| 127 | `0x4ce4a4` | **CAST** | `(unique, 0x100001e1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4ce4ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0xc, 4)` | Direct function call |
| 129 | `0x4ce4ab` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ce4ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4ce4ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4ce4ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4ce4ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4ce4b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x4ce4b9` | **CBRANCH** | `` | `(ram, 0x4ce4bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4ce4b9` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4ce4bb` | **COPY** | `(unique, 0x100001b9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4ce4bd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 139 | `0x4ce4bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x4ce4c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x4ce4c3` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 142 | `0x4ce4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4ce4c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4ce4c6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x4ce4c9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 146 | `0x4ce4c9` | **CBRANCH** | `` | `(ram, 0x4ce4a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4ce4c9` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4ce4cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x4ce4ce` | **CBRANCH** | `` | `(ram, 0x4ce590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4ce4d4` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 151 | `0x4ce4df` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 152 | `0x4ce4e2` | **COPY** | `(ram, 0xaae948, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4ce4ec` | **CALL** | `(unique, 0x100001e9, 4)` | `(ram, 0x4c5940, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 154 | `0x4ce4ec` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4ce4ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4ce4ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4ce4f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x4ce4f6` | **CBRANCH** | `` | `(ram, 0x4ce590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x4ce4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x4ce500` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 164 | `0x4ce500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4ce500` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 166 | `0x4ce500` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4ce500` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4ce500` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4ce500` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4ce500` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4ce500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4ce506` | **CALL** | `` | `(ram, 0x4d6720, 8), (register, 0x0, 4)` | Direct function call |
| 173 | `0x4ce506` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4ce506` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4ce506` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4ce506` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4ce506` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x4ce520` | **CALL** | `` | `(ram, 0x4cec20, 8), (register, 0x0, 4), (unique, 0x6f00, 4)` | Direct function call |
| 179 | `0x4ce520` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4ce520` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4ce520` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4ce520` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4ce520` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x4ce526` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (register, 0x0, 4)` | Direct function call |
| 185 | `0x4ce526` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4ce526` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4ce526` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4ce526` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4ce526` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x4ce52e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x4ce530` | **CBRANCH** | `` | `(ram, 0x4ce557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4ce532` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 193 | `0x4ce532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4ce532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4ce536` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 196 | `0x4ce536` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4ce536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4ce536` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4ce536` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4ce536` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x4ce53e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x4ce545` | **CBRANCH** | `` | `(ram, 0x4ce557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4ce54f` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 204 | `0x4ce54f` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4ce54f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4ce54f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4ce54f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4ce54f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ce54f` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0x734b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x4ce557` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4), (ram, 0xaae948, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4ce557` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4ce557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4ce557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4ce557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4ce558` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| 216 | `0x4ce558` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4ce558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4ce558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4ce558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4ce558` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x4ce55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4ce55d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x4ce560` | **LOAD** | `(unique, 0x100001a5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4ce560` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4ce560` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100001a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 226 | `0x4ce564` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer addition |
| 227 | `0x4ce564` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 228 | `0x4ce56c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x4ce56c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x4ce56f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 231 | `0x4ce56f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 232 | `0x4ce56f` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 233 | `0x4ce56f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 2)` | Store value to memory address |
| 234 | `0x4ce56f` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4ce56f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4ce56f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4ce574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x4ce574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x4ce577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x4ce577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x4ce57d` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x4ce57d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4ce57d` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 244 | `0x4ce581` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 245 | `0x4ce581` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 246 | `0x4ce581` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 247 | `0x4ce581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 248 | `0x4ce581` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4ce581` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4ce581` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4ce586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x4ce586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x4ce58c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 254 | `0x4ce58d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 255 | `0x4ce58d` | **INDIRECT** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4ce58d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4ce58d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x4ce590` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4), (ram, 0xaae948, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4ce590` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4ce590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4ce590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4ce590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x4ce594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x4ce596` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 265 | `0x4ce596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x4ce596` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4ce599` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 268 | `0x4ce5a0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 269 | `0x4ce5a0` | **CBRANCH** | `` | `(ram, 0x4ce470, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4ce5a6` | **MULTIEQUAL** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4), (ram, 0xaae948, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4ce5a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x4ce5ae` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x4ce5b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x4ce5b8` | **COPY** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4)` | Direct copy/assignment of a value |
| 275 | `0x4ce5b8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |