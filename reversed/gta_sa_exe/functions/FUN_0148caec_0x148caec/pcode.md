# P-code Listing: `FUN_0148caec`

> **Function:** `FUN_0148caec` | **Entry:** `0x148caec` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `FUN_0148cbdc` | `0x148cbdc` | — | [method.md](../FUN_0148cbdc_0x148cbdc/method.md) | No |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148caf5` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x148caf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148caf5` | **CAST** | `(unique, 0x100000eb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x148caf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x148caf8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x148cafb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x148cb07` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000e7, 4)` | Integer addition |
| 7 | `0x148cb07` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x148cb07` | **CAST** | `(unique, 0x100000f3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 9 | `0x148cb07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x148cb11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x80, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x148cb17` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x148cb22` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000077, 4), (const, 0x3f, 4)` | Integer addition |
| 13 | `0x148cb22` | **INT_2COMP** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 14 | `0x148cb28` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x148cb2c` | **CBRANCH** | `` | `(ram, 0x148cb68, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x148cb38` | **CALL** | `` | `(ram, 0x148e8ac, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 17 | `0x148cb43` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100000fb, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x148cb43` | **CAST** | `(unique, 0x100000fb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148cb4b` | **CALL** | `` | `(ram, 0x148cbdc, 8), (stack, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 20 | `0x148cb5a` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x148cb5a` | **CAST** | `(unique, 0x100000ff, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x148cb5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x148cb5e` | **CALL** | `` | `(ram, 0x148e8ac, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 24 | `0x148cb66` | **BRANCH** | `` | `(ram, 0x148cb7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x148cb6b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000077, 4), (const, 0x37, 4)` | Integer addition |
| | | | | | |
| 26 | `0x148cb75` | **CALL** | `` | `(ram, 0x148e8ac, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 27 | `0x148cb83` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000107, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x148cb83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x148cb83` | **CAST** | `(unique, 0x10000107, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 30 | `0x148cb83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x148cb86` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (const, 0x50, 4)` | Integer addition |
| 32 | `0x148cb86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x148cb86` | **CAST** | `(unique, 0x1000010f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 34 | `0x148cb86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x148cb8f` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x148cb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x148cb8f` | **CAST** | `(unique, 0x10000117, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 38 | `0x148cb8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x148cb92` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (const, 0x54, 4)` | Integer addition |
| 40 | `0x148cb92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x148cb92` | **CAST** | `(unique, 0x1000011f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 42 | `0x148cb92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x148cb98` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000127, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x148cb98` | **CAST** | `(unique, 0x10000127, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x148cba0` | **CALL** | `` | `(ram, 0x148cbdc, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 46 | `0x148cbb2` | **CALL** | `` | `(ram, 0x148e1bc, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 47 | `0x148cbc2` | **CALL** | `` | `(ram, 0x148e8ac, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 48 | `0x148cbcd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |