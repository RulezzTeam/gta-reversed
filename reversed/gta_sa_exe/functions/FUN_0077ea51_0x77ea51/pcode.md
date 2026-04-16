# P-code Listing: `FUN_0077ea51`

> **Function:** `FUN_0077ea51` | **Entry:** `0x77ea51` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_007764ad` | `0x7764ad` | — | [method.md](../FUN_007764ad_0x7764ad/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77ea58` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x77ea58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x77ea58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 3 | `0x77ea58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x77ea5f` | **CBRANCH** | `` | `(ram, 0x77ea68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77ea61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x77ea6a` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x77ea6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x77ea6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x77ea6d` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x77ea6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x77ea6d` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 12 | `0x77ea6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x77ea73` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x77ea77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x77ea7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x77ea81` | **CBRANCH** | `` | `(ram, 0x77ea8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x77ea93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (register, 0x0, 4), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 18 | `0x77ea98` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x77ea9d` | **CBRANCH** | `` | `(ram, 0x77eb1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x77eaa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x77eaaa` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x77eaaf` | **CBRANCH** | `` | `(ram, 0x77eb1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x77eab8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x77eabe` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x77eac9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 26 | `0x77eace` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x77ead3` | **CBRANCH** | `` | `(ram, 0x77eb1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x77ead5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x77ead9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x77eadb` | **CBRANCH** | `` | `(ram, 0x77eaff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x77eadd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x77eae0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x77eae0` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x77eae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x77eae0` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 36 | `0x77eae0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x77eae6` | **CALL** | `(unique, 0x100000d0, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x77eae6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x77eaeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x77eaed` | **CBRANCH** | `` | `(ram, 0x77eaf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x77eaef` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 42 | `0x77eaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x77eaef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x77eaf2` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 45 | `0x77eaf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x77eaf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x77eaf5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 48 | `0x77eaf7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x77eafa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x77eafd` | **CBRANCH** | `` | `(ram, 0x77eadd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x77eaff` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x77eaff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x77eaff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x77eb0a` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 55 | `0x77eb0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x77eb0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x77eb11` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x77eb11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x77eb11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x77eb16` | **CALL** | `` | `(ram, 0x7764ad, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 61 | `0x77eb1f` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 62 | `0x77eb1f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 63 | `0x77eb39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |