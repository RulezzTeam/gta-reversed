# P-code Listing: `FUN_00808820`

> **Function:** `FUN_00808820` | **Entry:** `0x808820` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80882d` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(ram, 0xc9a6f0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x80882d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x80882d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x80882d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x808831` | **CBRANCH** | `` | `(ram, 0x808870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x808833` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x808833` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 7 | `0x808833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 8 | `0x808833` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x80883c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x80883e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x808842` | **CBRANCH** | `` | `(ram, 0x808874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x808845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x808845` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x808848` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 15 | `0x808848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x80884b` | **CBRANCH** | `` | `(ram, 0x808856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x80884d` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(ram, 0xc9a6f0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 18 | `0x80884d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x80884d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x80884d` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x80884d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x808854` | **BRANCH** | `` | `(ram, 0x80885b, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x808856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x808858` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(ram, 0xc9a6f0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 25 | `0x808858` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x808858` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x808858` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x808858` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x80885b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x80885b` | **MULTIEQUAL** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (ram, 0xc9a6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x808867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x808867` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x80886a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x80886a` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 35 | `0x80886a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x80886a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x80886a` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x80886a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x80886f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x80886f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 41 | `0x80886f` | **COPY** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x808874` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x808875` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x808875` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 45 | `0x808875` | **COPY** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |