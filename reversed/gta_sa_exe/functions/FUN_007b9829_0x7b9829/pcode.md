# P-code Listing: `FUN_007b9829`

> **Function:** `FUN_007b9829` | **Entry:** `0x7b9829` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c3737` | `0x7c3737` | — | [method.md](../FUN_007c3737_0x7c3737/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b985d` | **CALL** | `` | `(ram, 0x7c3737, 8)` | Direct function call |
| 1 | `0x7b985d` | **INDIRECT** | `(register, 0x1204, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7b986f` | **INT_AND** | `(register, 0x1208, 4)` | `(register, 0x1204, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7b9877` | **INT_XOR** | `(register, 0x1248, 4)` | `(register, 0x1208, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 4 | `0x7b987c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 5 | `0x7b987c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (stack, 0xfff...` | Store value to memory address |
| 6 | `0x7b987c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000135, 4), (register, 0x...` | Store value to memory address |
| 7 | `0x7b987c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000139, 4), (register, 0x...` | Store value to memory address |
| 8 | `0x7b987c` | **PTRADD** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b987c` | **PTRADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b987c` | **PTRADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7b9887` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7b988a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7b988a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ed, 4), (const, 0x3f8...` | Store value to memory address |
| 14 | `0x7b988a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f1, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7b988a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7b988a` | **PTRADD** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b988a` | **PTRADD** | `(unique, 0x100001f1, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b988a` | **PTRADD** | `(unique, 0x100001f5, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7b9895` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7b989f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1208...` | Store value to memory address |
| 21 | `0x7b989f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000161, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7b989f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000165, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7b989f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000169, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7b989f` | **PTRADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7b989f` | **PTRADD** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b989f` | **PTRADD** | `(unique, 0x10000169, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7b98a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7b98a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7b98a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000215, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7b98a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000219, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7b98a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4), (const, 0x3f8...` | Store value to memory address |
| 32 | `0x7b98a5` | **PTRADD** | `(unique, 0x10000215, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7b98a5` | **PTRADD** | `(unique, 0x10000219, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7b98a5` | **PTRADD** | `(unique, 0x1000021d, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7b98ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |