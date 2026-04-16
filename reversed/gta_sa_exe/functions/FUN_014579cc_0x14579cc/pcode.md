# P-code Listing: `FUN_014579cc`

> **Function:** `FUN_014579cc` | **Entry:** `0x14579cc` | **Total ops:** 340

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a2dc` | `0x145a2dc` | — | [method.md](../FUN_0145a2dc_0x145a2dc/method.md) | No |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_014680bf` | `0x14680bf` | — | [method.md](../FUN_014680bf_0x14680bf/method.md) | No |
| `FID_conflict:_fwprintf` | `0x1468063` | — | [method.md](../FID_conflict_fwprintf_0x1468063/method.md) | No |
| `operator_new` | `0x1467b7c` | — | [method.md](../operator_new_0x1467b7c/method.md) | No |
| `FUN_0145be5c` | `0x145be5c` | — | [method.md](../FUN_0145be5c_0x145be5c/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `FUN_0145bf8c` | `0x145bf8c` | — | [method.md](../FUN_0145bf8c_0x145bf8c/method.md) | No |
| `FID_conflict:_wprintf` | `0x1468032` | — | [method.md](../FID_conflict_wprintf_0x1468032/method.md) | No |
| `FUN_014583ac` | `0x14583ac` | — | [method.md](../FUN_014583ac_0x14583ac/method.md) | No |
| `FUN_0145a25c` | `0x145a25c` | — | [method.md](../FUN_0145a25c_0x145a25c/method.md) | No |
| `_fclose` | `0x1467fdc` | — | [method.md](../fclose_0x1467fdc/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0145799c` | `0x145799c` | — | [method.md](../FUN_0145799c_0x145799c/method.md) | No |
| `?` | `(const, 0x8b1c7541, 4)` | — | — | Yes |
| `?` | `(const, 0xf48e8908, 4)` | — | — | Yes |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `?` | `(const, 0x4418b00, 4)` | — | — | Yes |
| `FUN_0145a47c` | `0x145a47c` | — | [method.md](../FUN_0145a47c_0x145a47c/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0x3ec96, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined4[2] | undefined4[2 | — |
| FILE * | FILE | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14579db` | **CALL** | `` | `(ram, 0x145a2dc, 8)` | Direct function call |
| 1 | `0x14579db` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14579db` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14579db` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14579e0` | **COPY** | `(stack, 0xfffffffffffff29f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14579ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d204, 4)` | Direct function call |
| 6 | `0x14579ec` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14579ec` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14579ec` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14579ec` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14579f5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14579fc` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 12 | `0x14579fc` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14579fc` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14579fc` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14579fc` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1457a04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1457a08` | **CBRANCH** | `` | `(ram, 0x1457a83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1457a0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (stack, 0xc, 4)` | Direct function call |
| 19 | `0x1457a0e` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1457a0e` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1457a0e` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1457a0e` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1457a16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1457a18` | **CBRANCH** | `` | `(ram, 0x1457a83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1457a1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x1457a20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1457a23` | **CBRANCH** | `` | `(ram, 0x1457a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1457a28` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x1457a2c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1457a33` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 31 | `0x1457a33` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1457a33` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1457a33` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1457a33` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1457a3b` | **BRANCH** | `` | `(ram, 0x1457a50, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x1457a41` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1457a48` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (stack, 0xc, 4)` | Direct function call |
| 38 | `0x1457a48` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1457a48` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1457a48` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1457a48` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1457a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1457a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1457a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1457a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1457a50` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1457a57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 48 | `0x1457a57` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1457a57` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1457a57` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1457a57` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1457a5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 53 | `0x1457a5f` | **INT_SUB** | `(unique, 0x100002ee, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x1457a5f` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x1457a5f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x1457a67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x1457a6a` | **CBRANCH** | `` | `(ram, 0x1457a83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1457a6c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1457a73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 60 | `0x1457a73` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1457a73` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1457a73` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1457a73` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1457a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x1457a7b` | **INT_SUB** | `(unique, 0x10000302, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 66 | `0x1457a7b` | **PTRSUB** | `(unique, 0x10000306, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x1457a7b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000302, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x1457a83` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1457a83` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1457a83` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1457a83` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x1457a88` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1457a8f` | **CALL** | `(unique, 0x10000338, 4)` | `(ram, 0x14680bf, 8), (unique, 0x6800, 4), (const, 0x41d21...` | Direct function call |
| 74 | `0x1457a8f` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1457a8f` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1457a8f` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1457a8f` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1457a8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1457a9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x1457aa4` | **CBRANCH** | `` | `(ram, 0x1457c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1457ab6` | **CALL** | `` | `(ram, 0x1468063, 8), (register, 0x0, 4), (const, 0x41d220...` | Direct function call |
| 82 | `0x1457ab6` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1457ab6` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1457ab6` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1457ab6` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(register, 0x0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1457ac3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467b7c, 8), (const, 0x10014, 4)` | Direct function call |
| 87 | `0x1457ac3` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1457ac3` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1457ac3` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1457ac3` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1457ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x1457ad8` | **CBRANCH** | `` | `(ram, 0x1457aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1457ae0` | **CALL** | `(unique, 0x1000033c, 4)` | `(ram, 0x145be5c, 8)` | Direct function call |
| 94 | `0x1457ae0` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1457ae0` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1457ae0` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1457ae0` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1457ae0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1457aeb` | **BRANCH** | `` | `(ram, 0x1457af7, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x1457aed` | **COPY** | `(stack, 0xfffffffffffff24c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x1457af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff24c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1457af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1457af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1457af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1457af7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (stack, 0xfffffffffffff3a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x1457b09` | **COPY** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff24c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x1457b1b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x1457b22` | **CALL** | `` | `(ram, 0x145849c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 109 | `0x1457b22` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1457b22` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1457b22` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1457b22` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1457b22` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x1457b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1457b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1457b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1457b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1457b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (stack, 0xfffffffffffff3a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x1457b35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145bf8c, 8), (const, 0x7530, 4)` | Direct function call |
| 120 | `0x1457b35` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1457b35` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1457b35` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1457b35` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1457b35` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x1457b40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x1457b47` | **CBRANCH** | `` | `(ram, 0x1457bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x1457b4e` | **CALL** | `` | `(ram, 0x1468032, 8), (const, 0x41d230, 4)` | Direct function call |
| 128 | `0x1457b4e` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1457b4e` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1457b4e` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(register, 0x0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1457b4e` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1457b4e` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x1457b5c` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x8, 4)` | Integer addition |
| 134 | `0x1457b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x1457b5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer inequality comparison (!=) |
| 136 | `0x1457b5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1457b60` | **CBRANCH** | `` | `(ram, 0x1457b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x1457b68` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x10, 4)` | Integer addition |
| 139 | `0x1457b68` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1457b6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (register, 0x0, 4)` | Direct function call |
| 141 | `0x1457b6c` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1457b6c` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1457b6c` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1457b6c` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1457b6c` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x1457b74` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 147 | `0x1457b85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14583ac, 8), (stack, 0xfffffffffffff298, 4), (reg...` | Direct function call |
| 148 | `0x1457b85` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1457b85` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1457b85` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1457b85` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1457b85` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x1457b97` | **CALL** | `` | `(ram, 0x1468063, 8), (stack, 0xfffffffffffff3a8, 4), (con...` | Direct function call |
| 154 | `0x1457b97` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1457b97` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1457b97` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1457b97` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1457b97` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x1457b9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1457b9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1457b9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1457b9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1457b9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (stack, 0xfffffffffffff3a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1457ba5` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x8, 4)` | Integer addition |
| 165 | `0x1457ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x1457ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 167 | `0x1457ba5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x1457ba9` | **CBRANCH** | `` | `(ram, 0x1457bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x1457bb3` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x8, 4)` | Integer addition |
| 170 | `0x1457bb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x1457bb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer inequality comparison (!=) |
| 172 | `0x1457bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1457bb7` | **CBRANCH** | `` | `(ram, 0x1457bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x1457bb9` | **COPY** | `(stack, 0xfffffffffffff29f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x1457bc0` | **BRANCH** | `` | `(ram, 0x1457bc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x1457bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1457bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1457bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff298, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1457bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1457bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (stack, 0xfffffffffffff3a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x1457bd3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x1457bda` | **CALL** | `` | `(ram, 0x145849c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 183 | `0x1457bda` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1457bda` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1457bda` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1457bda` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1457bda` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x1457bef` | **CALL** | `` | `(ram, 0x145a25c, 8), (stack, 0xfffffffffffff3a8, 4)` | Direct function call |
| 189 | `0x1457bef` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1457bef` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1457bef` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1457bef` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1457bef` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x1457bfb` | **CALL** | `` | `(ram, 0x1467fdc, 8), (stack, 0xfffffffffffff3a8, 4)` | Direct function call |
| 195 | `0x1457bfb` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1457bfb` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1457bfb` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1457bfb` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1457bfb` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x1457c1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff294, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x1457c22` | **CBRANCH** | `` | `(ram, 0x1457c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x1457c2c` | **LOAD** | `(unique, 0x10000350, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffff294, 4)` | Load value from memory address |
| 203 | `0x1457c2c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x1457c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 205 | `0x1457c34` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 206 | `0x1457c34` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1457c34` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1457c34` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1457c34` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1457c34` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x1457c3c` | **BRANCH** | `` | `(ram, 0x1457c48, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x1457c48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145799c, 8)` | Direct function call |
| 213 | `0x1457c48` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1457c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x1457c48` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1457c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1457c48` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1457c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1457c48` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1457c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1457c48` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1457c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff3a8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x1457c53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x1457c5a` | **CBRANCH** | `` | `(ram, 0x1457ce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x1457c70` | **CALLIND** | `` | `(const, 0x8b1c7541, 4), (register, 0x0, 4), (const, 0x178...` | Indirect (virtual/computed) function call |
| 226 | `0x1457c70` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1457c70` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1457c70` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1457c70` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1457c70` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(register, 0x0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1457c70` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x1457c76` | **COPY** | `(stack, 0xfffffffffffff268, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x1457c80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x1457c8e` | **CALLIND** | `` | `(const, 0xf48e8908, 4), (stack, 0xfffffffffffff2a0, 4), (...` | Indirect (virtual/computed) function call |
| 235 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff268, 4)` | `(stack, 0xfffffffffffff268, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1457c8e` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x1457c9b` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff2a0, 4)` | Indirect (virtual/computed) function call |
| 243 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff268, 4)` | `(stack, 0xfffffffffffff268, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1457c9b` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x1457ca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff270, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x1457ca8` | **CBRANCH** | `` | `(ram, 0x1457cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x1457caa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff270, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x1457cb1` | **CBRANCH** | `` | `(ram, 0x1457cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x1457cbc` | **CALLIND** | `` | `(const, 0x4418b00, 4), (stack, 0xfffffffffffff2a0, 4), (c...` | Indirect (virtual/computed) function call |
| 255 | `0x1457cbc` | **INDIRECT** | `(stack, 0xfffffffffffff268, 4)` | `(stack, 0xfffffffffffff268, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1457cbc` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1457cbc` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1457cbc` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1457cbc` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1457cbc` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x1457cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff268, 4)` | `(stack, 0xfffffffffffff268, 4), (stack, 0xfffffffffffff26...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1457cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1457cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1457cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1457cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (stack, 0xfffffffffffff2a...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1457cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (stack, 0xfffffffffffff3a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x1457cd2` | **CALL** | `` | `(ram, 0x145a47c, 8)` | Direct function call |
| 268 | `0x1457cd2` | **INDIRECT** | `(stack, 0xfffffffffffff268, 4)` | `(stack, 0xfffffffffffff268, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1457cd2` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1457cd2` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1457cd2` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1457cd2` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1457cd2` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x1457cdd` | **BRANCH** | `` | `(ram, 0x1457d8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x1457ce9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x1457ceb` | **CBRANCH** | `` | `(ram, 0x1457d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x1457cf8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x1457cff` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 279 | `0x1457cff` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1457cff` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1457cff` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1457cff` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(register, 0x0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1457cff` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x1457d07` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x1457d13` | **CALL** | `(unique, 0x10000354, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d250, 4), (unique, 0x680...` | Direct function call |
| 286 | `0x1457d13` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1457d13` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1457d13` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1457d13` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1457d13` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1457d13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x1457d1c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x1457d23` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 294 | `0x1457d23` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1457d23` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1457d23` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1457d23` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1457d23` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x1457d2b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x1457d37` | **CALL** | `(unique, 0x10000358, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d2b0, 4), (unique, 0x680...` | Direct function call |
| 301 | `0x1457d37` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1457d37` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1457d37` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1457d37` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1457d37` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1457d37` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x1457d40` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x1457d47` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 309 | `0x1457d47` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1457d47` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1457d47` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1457d47` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1457d47` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x1457d59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d2f8, 4), (const, 0x1004...` | Direct function call |
| 315 | `0x1457d59` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1457d59` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1457d59` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1457d59` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1457d59` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x1457d62` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x1457d6b` | **CALLIND** | `` | `(const, 0x3ec96, 4), (const, 0x0, 4), (unique, 0x6800, 4)...` | Indirect (virtual/computed) function call |
| 322 | `0x1457d6b` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1457d6b` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1457d6b` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1457d6b` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1457d6b` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x1457d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1457d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1457d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (stack, 0xfffffffffffff29...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1457d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffff2a0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff2a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1457d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (stack, 0xfffffffffffff3a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1457d81` | **CALL** | `` | `(ram, 0x145a47c, 8)` | Direct function call |
| 333 | `0x1457d81` | **INDIRECT** | `(stack, 0xfffffffffffff294, 4)` | `(stack, 0xfffffffffffff294, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1457d81` | **INDIRECT** | `(stack, 0xfffffffffffff298, 4)` | `(stack, 0xfffffffffffff298, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1457d81` | **INDIRECT** | `(stack, 0xfffffffffffff29f, 1)` | `(stack, 0xfffffffffffff29f, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1457d81` | **INDIRECT** | `(stack, 0xfffffffffffff2a0, 4)` | `(stack, 0xfffffffffffff2a0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1457d81` | **INDIRECT** | `(stack, 0xfffffffffffff3a8, 4)` | `(stack, 0xfffffffffffff3a8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x1457d8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x1457d8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |