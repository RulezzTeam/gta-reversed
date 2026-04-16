# P-code Listing: `FUN_0108b4d0`

> **Function:** `FUN_0108b4d0` | **Entry:** `0x108b4d0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108b4d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x108b4db` | **BRANCH** | `` | `(ram, 0x108b4e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x108b4e0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x108b4e6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 4 | `0x108b4e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x108b4ea` | **CBRANCH** | `` | `(ram, 0x108b50f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x108b4ef` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 7 | `0x108b4ef` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x108b4f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x108b4f8` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 10 | `0x108b4f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x108b4fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x108b4fb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x108b4fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x108b4fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x108b4fe` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x153f028, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x108b505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x108b507` | **CBRANCH** | `` | `(ram, 0x108b50d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x108b514` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x108b514` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x108b517` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x108b517` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |