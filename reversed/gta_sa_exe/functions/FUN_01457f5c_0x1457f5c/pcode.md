# P-code Listing: `FUN_01457f5c`

> **Function:** `FUN_01457f5c` | **Entry:** `0x1457f5c` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01457d9c` | `0x1457d9c` | — | [method.md](../FUN_01457d9c_0x1457d9c/method.md) | No |
| `FUN_014721bc` | `0x14721bc` | — | [method.md](../FUN_014721bc_0x14721bc/method.md) | No |
| `FUN_0146382c` | `0x146382c` | — | [method.md](../FUN_0146382c_0x146382c/method.md) | No |
| `FUN_0147210c` | `0x147210c` | — | [method.md](../FUN_0147210c_0x147210c/method.md) | No |
| `FUN_01467b3c` | `0x1467b3c` | — | [method.md](../FUN_01467b3c_0x1467b3c/method.md) | No |
| `FUN_0145b93c` | `0x145b93c` | — | [method.md](../FUN_0145b93c_0x145b93c/method.md) | No |
| `const_iterator::operator==` | `0x145ff2c` | const_iterator | [method.md](../const_iterator_operator==_0x145ff2c/method.md) | No |
| `FUN_0145fc3c` | `0x145fc3c` | — | [method.md](../FUN_0145fc3c_0x145fc3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1457f7b` | **CALL** | `` | `(ram, 0x1457d9c, 8), (const, 0x41d422, 4), (const, 0x41d4...` | Direct function call |
| | | | | | |
| 1 | `0x1457f90` | **CALL** | `` | `(ram, 0x1457d9c, 8), (const, 0x41d424, 4), (const, 0x41d4...` | Direct function call |
| | | | | | |
| 2 | `0x1457f9b` | **CALL** | `` | `(ram, 0x14721bc, 8)` | Direct function call |
| | | | | | |
| 3 | `0x1457fa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146382c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1457fb2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1457fb9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1457fcc` | **CALL** | `(unique, 0x100000aa, 4)` | `(ram, 0x147210c, 8), (unique, 0x6800, 4)` | Direct function call |
| 7 | `0x1457fcc` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(unique, 0x6800, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1457fcc` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1457fcc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1457fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x1457fd4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1457fe7` | **CALL** | `(unique, 0x100000ae, 4)` | `(ram, 0x1467b3c, 8), (unique, 0x6800, 4)` | Direct function call |
| 13 | `0x1457fe7` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(unique, 0x17200, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1457fe7` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1457fe7` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1457fe7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1457fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x1457fef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1457ff6` | **CALL** | `(unique, 0x100000b2, 4)` | `(ram, 0x145b93c, 8), (unique, 0x6800, 4), (unique, 0x1720...` | Direct function call |
| 20 | `0x1457ff6` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1457ff6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1457ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x1458006` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1458019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147210c, 8), (unique, 0x6800, 4)` | Direct function call |
| 25 | `0x1458019` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1458019` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1458025` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (register, 0x0, 4)` | Direct function call |
| 28 | `0x1458025` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1458025` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x145802d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x145802f` | **CBRANCH** | `` | `(ram, 0x1458035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1458031` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1458033` | **BRANCH** | `` | `(ram, 0x1458045, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x145803b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fc3c, 8)` | Direct function call |
| 35 | `0x145803b` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145803b` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1458040` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer addition |
| | | | | | |
| 38 | `0x1458045` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x1458048` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |