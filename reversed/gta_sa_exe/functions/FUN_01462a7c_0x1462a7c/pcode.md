# P-code Listing: `FUN_01462a7c`

> **Function:** `FUN_01462a7c` | **Entry:** `0x1462a7c` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01461adc` | `0x1461adc` | — | [method.md](../FUN_01461adc_0x1461adc/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `?` | `(const, 0x9090d6eb, 4)` | — | — | Yes |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1462a8b` | **COPY** | `(stack, 0xfffffffffffffbbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1462a9b` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 2 | `0x1462a9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x1462a9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1462aab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1461adc, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x1462aab` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1462aab` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1462aab` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1462aab` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1462aab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1462ab3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1462ab7` | **CBRANCH** | `` | `(ram, 0x1462ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1462ab9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1462abe` | **BRANCH** | `` | `(ram, 0x1462c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1462ac7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1462acb` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 16 | `0x1462acb` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1462acb` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1462acb` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1462acb` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1462acb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1462acb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1462ad5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1462ade` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1462aef` | **CALLIND** | `(register, 0x0, 1)` | `(const, 0x9090d6eb, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 25 | `0x1462aef` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1462aef` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1462aef` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1462aef` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1462aef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1462aef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x1462b02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1462b04` | **CBRANCH** | `` | `(ram, 0x1462bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1462b11` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1462b18` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 35 | `0x1462b18` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1462b18` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(register, 0x0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1462b18` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1462b18` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1462b18` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1462b18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1462b18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1462b22` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1462b2e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x1462b42` | **CALLIND** | `(register, 0x0, 1)` | `(const, 0x9090d6eb, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 45 | `0x1462b42` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1462b42` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1462b42` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1462b42` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1462b42` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1462b42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1462b42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1462b55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x1462b57` | **CBRANCH** | `` | `(ram, 0x1462bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1462b5f` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x1462b5f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001bc, 4), (stack, 0xfffffffffffffbcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x1462b69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x1462b6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 58 | `0x1462b6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x1462b74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffce, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x1462b76` | **CBRANCH** | `` | `(ram, 0x1462ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1462b7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 62 | `0x1462b7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x1462b83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffcf, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1462b85` | **CBRANCH** | `` | `(ram, 0x1462ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1462b87` | **COPY** | `(stack, 0xfffffffffffffbbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1462b96` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x1462b9a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x1462b9e` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6600, 4), (register, 0x8,...` | Direct function call |
| 69 | `0x1462b9e` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1462b9e` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(register, 0x0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1462b9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1462b9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x1462ba6` | **BRANCH** | `` | `(ram, 0x1462bce, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x1462bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 75 | `0x1462bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ea, 4)` | Load value from memory address |
| 76 | `0x1462bab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x1462bab` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x1462baf` | **CBRANCH** | `` | `(ram, 0x1462bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1462bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 80 | `0x1462bb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ee, 4)` | Load value from memory address |
| 81 | `0x1462bb4` | **CAST** | `(unique, 0x100001ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x1462bb7` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x1462bb7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d0, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x1462bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x1462bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1462bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc3, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1462bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1462bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x1462bd5` | **CBRANCH** | `` | `(ram, 0x1462c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x1462bdf` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 91 | `0x1462bdf` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1462bdf` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1462bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1462bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x1462bef` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| 96 | `0x1462bef` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1462bef` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1462bef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1462bef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x1462bff` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Direct function call |
| 101 | `0x1462bff` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1462bff` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1462bff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1462bff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1462c09` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x1462c11` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x4, 4), (unique, 0x6600, 4)...` | Direct function call |
| 107 | `0x1462c11` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1462c11` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1462c11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1462c11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x1462c1b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x1462c23` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| 113 | `0x1462c23` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1462c23` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1462c23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1462c23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x1462c2d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x1462c35` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0xc, 4), (unique, 0x6600, 4)...` | Direct function call |
| 119 | `0x1462c35` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1462c35` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1462c35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1462c35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x1462c43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbbc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x1462c46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |