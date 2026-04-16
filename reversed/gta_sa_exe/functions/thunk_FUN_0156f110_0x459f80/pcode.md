# P-code Listing: `thunk_FUN_0156f110`

> **Function:** `thunk_FUN_0156f110` | **Entry:** `0x459f80` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f110` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x156f121` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x352, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156f129` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000057,...` | Direct function call |
| 3 | `0x156f129` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156f129` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156f129` | **COPY** | `(unique, 0x10000057, 4)` | `(const, 0x859bdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156f131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x156f133` | **CBRANCH** | `` | `(ram, 0x156f148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156f135` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x156f140` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000053,...` | Direct function call |
| 10 | `0x156f140` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156f140` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156f140` | **COPY** | `(unique, 0x10000053, 4)` | `(const, 0x859bd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156f148` | **MULTIEQUAL** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (ram, 0x97f630, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x156f148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x156f148` | **COPY** | `(unique, 0x1000007b, 4)` | `(ram, 0x97f630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x156f157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 17 | `0x156f157` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x97d880, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x156f157` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(ram, 0x97f630, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x156f157` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000006b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x156f15d` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x97f630, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x156f15e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x156f15e` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x156f15e` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(ram, 0x97f630, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x156f15e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x156f168` | **COPY** | `(ram, 0x97f630, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156f16e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156f173` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x156f173` | **COPY** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |