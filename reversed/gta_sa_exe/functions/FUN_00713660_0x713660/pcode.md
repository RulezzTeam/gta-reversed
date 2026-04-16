# P-code Listing: `FUN_00713660`

> **Function:** `FUN_00713660` | **Entry:** `0x713660` | **Total ops:** 52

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713668` | **COPY** | `(ram, 0xc6e93c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71366e` | **COPY** | `(ram, 0xc6e944, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x713673` | **COPY** | `(ram, 0xc6e948, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x713679` | **COPY** | `(ram, 0xc6e94c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x71367e` | **COPY** | `(ram, 0xc6e940, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x713688` | **COPY** | `(ram, 0xc6e950, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x713692` | **COPY** | `(register, 0x4, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x713699` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc6c158, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x713699` | **COPY** | `(unique, 0x10000011, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 9 | `0x713699` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x71369e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x71369e` | **CBRANCH** | `` | `(ram, 0x7136a0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71369e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x71369e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x71369e` | **BRANCH** | `` | `(ram, 0x71369e, 1)` | Unconditional jump to target address |
| 15 | `0x71369e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x71369e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000015, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x71369e` | **INDIRECT** | `(ram, 0xc6e93c, 4)` | `(ram, 0xc6e93c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71369e` | **MULTIEQUAL** | `(ram, 0xc6e93c, 4)` | `(ram, 0xc6e93c, 4), (ram, 0xc6e93c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x71369e` | **INDIRECT** | `(ram, 0xc6e940, 4)` | `(ram, 0xc6e940, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71369e` | **MULTIEQUAL** | `(ram, 0xc6e940, 4)` | `(ram, 0xc6e940, 4), (ram, 0xc6e940, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x71369e` | **INDIRECT** | `(ram, 0xc6e944, 4)` | `(ram, 0xc6e944, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71369e` | **MULTIEQUAL** | `(ram, 0xc6e944, 4)` | `(ram, 0xc6e944, 4), (ram, 0xc6e944, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x71369e` | **INDIRECT** | `(ram, 0xc6e948, 4)` | `(ram, 0xc6e948, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71369e` | **MULTIEQUAL** | `(ram, 0xc6e948, 4)` | `(ram, 0xc6e948, 4), (ram, 0xc6e948, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x71369e` | **INDIRECT** | `(ram, 0xc6e94c, 4)` | `(ram, 0xc6e94c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71369e` | **MULTIEQUAL** | `(ram, 0xc6e94c, 4)` | `(ram, 0xc6e94c, 4), (ram, 0xc6e94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x71369e` | **INDIRECT** | `(ram, 0xc6e950, 4)` | `(ram, 0xc6e950, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71369e` | **MULTIEQUAL** | `(ram, 0xc6e950, 4)` | `(ram, 0xc6e950, 4), (ram, 0xc6e950, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x71369e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x71369e` | **COPY** | `(unique, 0x10000015, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7136a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x7136a0` | **INDIRECT** | `(ram, 0xc6e93c, 4)` | `(ram, 0xc6e93c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7136a0` | **INDIRECT** | `(ram, 0xc6e940, 4)` | `(ram, 0xc6e940, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7136a0` | **INDIRECT** | `(ram, 0xc6e944, 4)` | `(ram, 0xc6e944, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7136a0` | **INDIRECT** | `(ram, 0xc6e948, 4)` | `(ram, 0xc6e948, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7136a0` | **INDIRECT** | `(ram, 0xc6e94c, 4)` | `(ram, 0xc6e94c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7136a0` | **INDIRECT** | `(ram, 0xc6e950, 4)` | `(ram, 0xc6e950, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7136a0` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7136a2` | **COPY** | `(ram, 0xc6e388, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7136ac` | **COPY** | `(ram, 0xc6e38c, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7136b6` | **COPY** | `(ram, 0xc6e390, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7136c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x7136c1` | **COPY** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4)` | Direct copy/assignment of a value |
| 44 | `0x7136c1` | **COPY** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4)` | Direct copy/assignment of a value |
| 45 | `0x7136c1` | **COPY** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4)` | Direct copy/assignment of a value |
| 46 | `0x7136c1` | **COPY** | `(ram, 0xc6e93c, 4)` | `(ram, 0xc6e93c, 4)` | Direct copy/assignment of a value |
| 47 | `0x7136c1` | **COPY** | `(ram, 0xc6e940, 4)` | `(ram, 0xc6e940, 4)` | Direct copy/assignment of a value |
| 48 | `0x7136c1` | **COPY** | `(ram, 0xc6e944, 4)` | `(ram, 0xc6e944, 4)` | Direct copy/assignment of a value |
| 49 | `0x7136c1` | **COPY** | `(ram, 0xc6e948, 4)` | `(ram, 0xc6e948, 4)` | Direct copy/assignment of a value |
| 50 | `0x7136c1` | **COPY** | `(ram, 0xc6e94c, 4)` | `(ram, 0xc6e94c, 4)` | Direct copy/assignment of a value |
| 51 | `0x7136c1` | **COPY** | `(ram, 0xc6e950, 4)` | `(ram, 0xc6e950, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |