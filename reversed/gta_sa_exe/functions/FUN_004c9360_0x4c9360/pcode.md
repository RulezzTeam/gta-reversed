# P-code Listing: `FUN_004c9360`

> **Function:** `FUN_004c9360` | **Entry:** `0x4c9360` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_004c5a20` | `0x4c5a20` | — | [method.md](../FUN_004c5a20_0x4c5a20/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c86d0` | `0x4c86d0` | — | [method.md](../FUN_004c86d0_0x4c86d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c936b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x4c936e` | **COPY** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4c9370` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x4c9370` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4c9372` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4c9373` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4c9375` | **CBRANCH** | `` | `(ram, 0x4c9370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4c937b` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (unique, 0x100000a1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4c937b` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000d9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4c937b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 10 | `0x4c937b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4c937b` | **INT_SUB** | `(unique, 0x100000a1, 4)` | `(const, 0xffffffff, 4), (unique, 0x100000d5, 4)` | Integer subtraction |
| 12 | `0x4c937b` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 13 | `0x4c937b` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 14 | `0x4c937b` | **CAST** | `(unique, 0x100000dd, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c9381` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4c9389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4c938b` | **CBRANCH** | `` | `(ram, 0x4c93fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4c938d` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (unique, 0x100000a5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4c938d` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000e2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4c938d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x4c938d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000e6, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4c938d` | **INT_SUB** | `(unique, 0x100000a5, 4)` | `(const, 0xfffffffe, 4), (unique, 0x100000de, 4)` | Integer subtraction |
| 23 | `0x4c938d` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 24 | `0x4c938d` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 25 | `0x4c938d` | **CAST** | `(unique, 0x100000e6, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4c9392` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0x100000a9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4c9392` | **INT_SUB** | `(unique, 0x100000a9, 4)` | `(const, 0xfffffffe, 4), (unique, 0x100000e7, 4)` | Integer subtraction |
| 28 | `0x4c9392` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4c9396` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 30 | `0x4c939e` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4c93a0` | **CBRANCH** | `` | `(ram, 0x4c93b5, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4c93a0` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4c93a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4c93a2` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000009c, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 35 | `0x4c93a2` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000eb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4c93a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x4c93a2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000ef, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4c93a2` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 39 | `0x4c93a2` | **CAST** | `(unique, 0x100000ef, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4c93a7` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4c93a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 42 | `0x4c93b5` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4c93b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x4c93bd` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 45 | `0x4c93bd` | **CAST** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4c93c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x4c93d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x4c93d1` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(register, 0x10, 4), (const, 0xffffffe9, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c93d1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c93d1` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4c93d6` | **CALL** | `(unique, 0x100000f8, 4)` | `(ram, 0x4c5a20, 8), (unique, 0x7600, 4), (const, 0x190, 4...` | Direct function call |
| 52 | `0x4c93d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4c93e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4c93e2` | **CBRANCH** | `` | `(ram, 0x4c93fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4c93e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x4c93e8` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x4c93e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4c93e8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x4c93e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4c93eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4c93ed` | **CBRANCH** | `` | `(ram, 0x4c93fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4c93f6` | **CALL** | `` | `(ram, 0x4c86d0, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 63 | `0x4c9400` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |