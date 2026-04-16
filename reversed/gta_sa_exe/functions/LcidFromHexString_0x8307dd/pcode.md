# P-code Listing: `_LcidFromHexString`

> **Function:** `_LcidFromHexString` | **Entry:** `0x8307dd` | **Total ops:** 25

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8307dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8307df` | **BRANCH** | `` | `(ram, 0x83080b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x8307e1` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x8307e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Signed integer less-than (<) |
| 4 | `0x8307e5` | **CBRANCH** | `` | `(ram, 0x8307f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x8307ea` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x66, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 6 | `0x8307ea` | **CBRANCH** | `` | `(ram, 0x8307f1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x8307ec` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xd9, 1)` | Integer addition |
| | | | | | |
| 8 | `0x8307ef` | **BRANCH** | `` | `(ram, 0x8307fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x8307f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 10 | `0x8307f4` | **CBRANCH** | `` | `(ram, 0x8307fe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8307f9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x47, 1)` | Signed integer less-than (<) |
| 12 | `0x8307f9` | **CBRANCH** | `` | `(ram, 0x8307fe, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x8307fb` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf9, 1)` | Integer addition |
| | | | | | |
| 14 | `0x8307fe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffd, 4)` | Integer addition |
| 15 | `0x8307fe` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x830803` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x830806` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x830809` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 19 | `0x83080b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 20 | `0x83080b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x83080b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x83080d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x83080f` | **CBRANCH** | `` | `(ram, 0x8307e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x830811` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |