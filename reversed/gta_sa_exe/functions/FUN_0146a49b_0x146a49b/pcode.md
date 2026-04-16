# P-code Listing: `FUN_0146a49b`

> **Function:** `FUN_0146a49b` | **Entry:** `0x146a49b` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146a4c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x146a4c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146a4ca` | **INT_NOTEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x146a4cc` | **CBRANCH** | `` | `(ram, 0x146ac5e, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x146a4cc` | **MULTIEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x146a4cc` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x146a4cc` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x146a4db` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x146a4ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000037, 1), (const, 0x20, 1)` | Signed integer less-than (<) |
| 9 | `0x146a4ef` | **CBRANCH** | `` | `(ram, 0x146a505, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x146a4f4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x78, 1), (unique, 0x10000037, 1)` | Signed integer less-than (<) |
| 11 | `0x146a4f4` | **CBRANCH** | `` | `(ram, 0x146a505, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146a4f6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000037, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x146a4f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x146a4f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x146a4f9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000041, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x146a4f9` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x421128, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x146a4f9` | **CAST** | `(unique, 0x10000041, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x146a500` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x146a503` | **BRANCH** | `` | `(ram, 0x146a507, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x146a505` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x146a507` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 22 | `0x146a507` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 23 | `0x146a507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 24 | `0x146a507` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000042, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x146a507` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x146a507` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x421148, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x146a507` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x7b00, 4), (unique, 0x10000038, 4)` | Integer addition |
| 28 | `0x146a507` | **CAST** | `(unique, 0x10000042, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x146a511` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 30 | `0x146a520` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x146ac52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x146ac64` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x146ac74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x2444892c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 35 | `0x24448b1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |