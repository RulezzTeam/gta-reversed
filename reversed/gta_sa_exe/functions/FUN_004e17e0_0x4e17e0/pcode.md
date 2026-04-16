# P-code Listing: `FUN_004e17e0`

> **Function:** `FUN_004e17e0` | **Entry:** `0x4e17e0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e17e5` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4e17e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e17e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e17eb` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 4 | `0x4e17eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4e17eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4e17f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x4e17f1` | **INT_AND** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x4e17f4` | **CBRANCH** | `` | `(ram, 0x4e18d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e1804` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x4, 4)` | Integer addition |
| 10 | `0x4e1804` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x4e1804` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4e1804` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e1810` | **INT2FLOAT** | `(unique, 0x1000003e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 14 | `0x4e1814` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x1000003e, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x4e181c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0xfffffffd, 4), (const, 0x3, 4)` | Direct function call |
| 16 | `0x4e181c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4e1825` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 18 | `0x4e1830` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4e183d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 20 | `0x4e183d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4e1842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4e1844` | **CBRANCH** | `` | `(ram, 0x4e185a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e184f` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 24 | `0x4e184f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4e1857` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x4e1857` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4e185a` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 28 | `0x4e185a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4e185a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4e1860` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x4e1860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4e1860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e1865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4e186b` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x7, 1)` | Integer addition |
| | | | | | |
| 35 | `0x4e186e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x4e1870` | **CBRANCH** | `` | `(ram, 0x4e1877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4e1872` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x4e1872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4e1875` | **BRANCH** | `` | `(ram, 0x4e187a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x4e1877` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x4e1877` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4e187a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x4e187e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x4e18a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4e18a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4e18a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4e18a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4e18b0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4e18ba` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x29, 4), (register, 0x8, 1),...` | Direct function call |
| 50 | `0x4e18ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4e18bf` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 52 | `0x4e18bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x4e18bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e18c8` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 55 | `0x4e18c8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4e18d3` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 57 | `0x4e18d3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4e18d8` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x4e18db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x4e18db` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |