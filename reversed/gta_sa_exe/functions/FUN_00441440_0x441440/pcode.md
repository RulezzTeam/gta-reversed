# P-code Listing: `FUN_00441440`

> **Function:** `FUN_00441440` | **Entry:** `0x441440` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00561aa0` | `0x561aa0` | — | [method.md](../FUN_00561aa0_0x561aa0/method.md) | No |
| `FUN_005616e0` | `0x5616e0` | — | [method.md](../FUN_005616e0_0x5616e0/method.md) | No |
| `FUN_007ee2a0` | `0x7ee2a0` | — | [method.md](../FUN_007ee2a0_0x7ee2a0/method.md) | No |
| `FUN_0040e4e0` | `0x40e4e0` | — | [method.md](../FUN_0040e4e0_0x40e4e0/method.md) | No |
| `FUN_00409210` | `0x409210` | — | [method.md](../FUN_00409210_0x409210/method.md) | No |
| `FUN_00407ac0` | `0x407ac0` | — | [method.md](../FUN_00407ac0_0x407ac0/method.md) | No |
| `FUN_0053c810` | `0x53c810` | — | [method.md](../FUN_0053c810_0x53c810/method.md) | No |
| `FUN_0040ed80` | `0x40ed80` | — | [method.md](../FUN_0040ed80_0x40ed80/method.md) | No |
| `FUN_00555cb0` | `0x555cb0` | — | [method.md](../FUN_00555cb0_0x555cb0/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441442` | **CALL** | `` | `(ram, 0x561aa0, 8)` | Direct function call |
| 1 | `0x441442` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x441450` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x441456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x441456` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x441459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x441459` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x441462` | **CALL** | `(unique, 0x10000097, 10)` | `(ram, 0x5616e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 8 | `0x441462` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x441462` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000097, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x441467` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11 | `0x441477` | **CALL** | `` | `(ram, 0x7ee2a0, 8), (ram, 0xb6f97c, 4), (unique, 0xa900, 4)` | Direct function call |
| 12 | `0x441477` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x44147c` | **CALL** | `` | `(ram, 0x40e4e0, 8)` | Direct function call |
| 14 | `0x44147c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x441482` | **CALL** | `` | `(ram, 0x409210, 8), (stack, 0x4, 4)` | Direct function call |
| 16 | `0x441482` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x441487` | **CALL** | `` | `(ram, 0x407ac0, 8)` | Direct function call |
| 18 | `0x441487` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x44148e` | **CALL** | `` | `(ram, 0x53c810, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x44148e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x441494` | **CALL** | `` | `(ram, 0x40ed80, 8), (stack, 0x4, 4)` | Direct function call |
| 22 | `0x441494` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4414a1` | **CALL** | `` | `(ram, 0x555cb0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 24 | `0x4414a1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4414a7` | **CALL** | `` | `(ram, 0x40eb70, 8), (stack, 0x4, 4)` | Direct function call |
| 26 | `0x4414a7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4414b3` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 28 | `0x4414b3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x4414b3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4414b3` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |