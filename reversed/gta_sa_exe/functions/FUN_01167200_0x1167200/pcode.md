# P-code Listing: `FUN_01167200`

> **Function:** `FUN_01167200` | **Entry:** `0x1167200` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01167420` | `0x1167420` | — | [method.md](../FUN_01167420_0x1167420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1167209` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x1167209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1167209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1167215` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 4 | `0x1167215` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 5 | `0x116721b` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x116721b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 7 | `0x116721b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1167221` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x1167221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1167221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1167224` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x1167227` | **CBRANCH** | `` | `(ram, 0x1167238, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x116722c` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x116722c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x116722c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x116722f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1167235` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x1167235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x1167235` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x116723b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x1167241` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x1167241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1167241` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x1167241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1167247` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x1167247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 27 | `0x1167247` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x116724d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 29 | `0x1167250` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| 30 | `0x1167250` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1167256` | **CBRANCH** | `` | `(ram, 0x11672ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x116725e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x116725e` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 34 | `0x116725e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x116726a` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x40, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x1167273` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x1167276` | **CBRANCH** | `` | `(ram, 0x1167291, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1167284` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x7400, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 39 | `0x116729d` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x7400, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 40 | `0x11672a8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 41 | `0x11672b0` | **CALL** | `` | `(ram, 0x1167420, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 42 | `0x11672bb` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (register, 0x0, 4)` | Integer addition |
| 43 | `0x11672bb` | **CAST** | `(unique, 0x100000fa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 44 | `0x11672bb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x11672c4` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x11672ca` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 47 | `0x11672ca` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11672ca` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x11672ce` | **CBRANCH** | `` | `(ram, 0x116730c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x11672d9` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 51 | `0x11672d9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x11672dd` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 53 | `0x11672e8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 54 | `0x11672f0` | **CALL** | `` | `(ram, 0x1167420, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 55 | `0x11672fb` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x40, 4)` | Integer addition |
| 56 | `0x11672fb` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 57 | `0x11672fb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1167304` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x116730a` | **BRANCH** | `` | `(ram, 0x11672ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x1167317` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x1167317` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x116731b` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x8, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 63 | `0x1167326` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x1167326` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |