# P-code Listing: `FUN_005599b0`

> **Function:** `FUN_005599b0` | **Entry:** `0x5599b0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5599b9` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5599c1` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5599c9` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000085, 4)` | Direct function call |
| 3 | `0x5599c9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5599c9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5599c9` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5599d8` | **CALL** | `(unique, 0x100000b2, 4)` | `(ram, 0x538900, 8), (unique, 0x10000091, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x5599d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5599d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5599d8` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5599d8` | **COPY** | `(unique, 0x10000091, 4)` | `(const, 0x863fa0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5599d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5599e0` | **CALL** | `(unique, 0x100000b6, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x5599e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5599e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5599e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5599e8` | **INT_NOTEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5599ea` | **CBRANCH** | `` | `(ram, 0x559a34, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5599ea` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5599ea` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5599ea` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5599f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x5599f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5599f5` | **CBRANCH** | `` | `(ram, 0x559a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5599f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5599f9` | **CBRANCH** | `` | `(ram, 0x559a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5599fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x559a00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x559a05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x559a10` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100000a6, 4), (unique, 0x1...` | Direct function call |
| 30 | `0x559a10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000aa, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x559a10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000ae, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x559a10` | **COPY** | `(unique, 0x1000008d, 4)` | `(const, 0x863f94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x559a1d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x559a1d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000095, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x559a1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (stack, 0xfff...` | Store value to memory address |
| 36 | `0x559a1d` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xb78f10, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x559a1d` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x559a27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000aa, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x559a27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ae, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x559a28` | **CALL** | `(unique, 0x100000be, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 41 | `0x559a28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x559a28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x559a28` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x559a35` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 45 | `0x559a35` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000aa, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x559a35` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000ae, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x559a41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |