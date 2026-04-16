# P-code Listing: `FUN_0107e930`

> **Function:** `FUN_0107e930` | **Entry:** `0x107e930` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0115c9b8` | `0x115c9b8` | — | [method.md](../FUN_0115c9b8_0x115c9b8/method.md) | No |
| `?` | `(ram, 0x1557836, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `_fclose` | `0x115c668` | — | [method.md](../fclose_0x115c668/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107e939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x107e93d` | **CBRANCH** | `` | `(ram, 0x107e946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x107e93f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x107e941` | **BRANCH** | `` | `(ram, 0x107ea0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x107e94b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100000ce, 4)` | Direct function call |
| 5 | `0x107e94b` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x107e94b` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0x153ddd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x107e958` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 8 | `0x107e958` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x107e969` | **CALL** | `(unique, 0x10000106, 4)` | `(ram, 0x115c9b8, 8), (stack, 0x4, 4), (unique, 0x100000d2...` | Direct function call |
| 10 | `0x107e969` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x107e969` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0x153dde8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x107e969` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x107e974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x107e978` | **CBRANCH** | `` | `(ram, 0x107e9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x107e97a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x107e986` | **CALLIND** | `` | `(ram, 0x1557836, 4), (const, 0x100, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x107e986` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x107e986` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x107e98c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x107e993` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 21 | `0x107e993` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x107e993` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x107e99b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 24 | `0x107e99b` | **INT_SUB** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x107e99b` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x107e99b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x107e9a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x107e9a6` | **CBRANCH** | `` | `(ram, 0x107e9bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x107e9ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x107e9b4` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 31 | `0x107e9b4` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x107e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x107e9b4` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0x153ddec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x107e9bc` | **MULTIEQUAL** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (ram, 0x1557836, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x107e9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x107e9c1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x107e9c8` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 38 | `0x107e9c8` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x107e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x107e9c8` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0x153ddf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x107e9d0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x107e9db` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 43 | `0x107e9db` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x107e9db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x107e9ec` | **CALL** | `(unique, 0x1000010a, 4)` | `(ram, 0x115c9b8, 8), (stack, 0x4, 4), (unique, 0x100000de...` | Direct function call |
| 46 | `0x107e9ec` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x107e9ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x107e9ec` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0x153de00, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x107e9ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x107e9f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x107e9f7` | **MULTIEQUAL** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (ram, 0x1557836, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x107e9f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x107e9fb` | **CBRANCH** | `` | `(ram, 0x107ea0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x107ea01` | **CALL** | `` | `(ram, 0x115c668, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 55 | `0x107ea01` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x107ea01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x107ea09` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x107ea0b` | **BRANCH** | `` | `(ram, 0x107ea0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x107ea0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x107ea0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x107ea0f` | **MULTIEQUAL** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (ram, 0x1557836, 4), (ram, 0x1557836...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x107ea12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x107ea12` | **COPY** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |