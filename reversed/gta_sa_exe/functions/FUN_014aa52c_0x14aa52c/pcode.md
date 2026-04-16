# P-code Listing: `FUN_014aa52c`

> **Function:** `FUN_014aa52c` | **Entry:** `0x14aa52c` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014aa4ac` | `0x14aa4ac` | — | [method.md](../FUN_014aa4ac_0x14aa4ac/method.md) | No |
| `FUN_014aa69c` | `0x14aa69c` | — | [method.md](../FUN_014aa69c_0x14aa69c/method.md) | No |
| `FUN_014aa80c` | `0x14aa80c` | — | [method.md](../FUN_014aa80c_0x14aa80c/method.md) | No |
| `FUN_014aa48c` | `0x14aa48c` | — | [method.md](../FUN_014aa48c_0x14aa48c/method.md) | No |
| `FUN_014aa6dc` | `0x14aa6dc` | — | [method.md](../FUN_014aa6dc_0x14aa6dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa539` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa4ac, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14aa543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa69c, 8)` | Direct function call |
| | | | | | |
| 2 | `0x14aa548` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x14aa54a` | **CBRANCH** | `` | `(ram, 0x14aa569, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14aa555` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x14aa555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x14aa555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14aa55c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa80c, 8), (unique, 0x17200, 4), (const, 0x1, 4...` | Direct function call |
| | | | | | |
| 8 | `0x14aa564` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x14aa564` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x14aa564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14aa567` | **BRANCH** | `` | `(ram, 0x14aa588, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x14aa56d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x14aa574` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0x14aa48c, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x14aa574` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14aa574` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14aa579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x14aa57c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14aa583` | **CALL** | `` | `(ram, 0x14aa6dc, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x14aa58c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |