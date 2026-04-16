# P-code Listing: `__cftog`

> **Function:** `__cftog` | **Entry:** `0x116179e` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fltout` | `0x11645c9` | — | [method.md](../fltout_0x11645c9/method.md) | No |
| `__fptostr` | `0x1164498` | — | [method.md](../fptostr_0x1164498/method.md) | No |
| `__cftof` | `0x11616c1` | — | [method.md](../cftof_0x11616c1/method.md) | No |
| `__cftoe` | `0x11615d0` | — | [method.md](../cftoe_0x11615d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |
| double * | double | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11617a7` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x11617a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x11617a7` | **CAST** | `(unique, 0x100000fd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x11617a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x11617aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000105, 4)` | Load value from memory address |
| 5 | `0x11617aa` | **CAST** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x11617ac` | **CALL** | `(unique, 0x10000109, 4)` | `(ram, 0x11645c9, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 7 | `0x11617ac` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11617ac` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11617ac` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11617ac` | **INDIRECT** | `(ram, 0x14229c4, 1)` | `(ram, 0x14229c4, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11617ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11617ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11617ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x11617b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x11617b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x11617b7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x11617c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x11617c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x11617c4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x11617cd` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x11617d3` | **CALL** | `` | `(ram, 0x1164498, 8), (register, 0x4, 4), (stack, 0xc, 4),...` | Direct function call |
| 22 | `0x11617d3` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(register, 0x0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11617d3` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11617d3` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11617d3` | **INDIRECT** | `(ram, 0x14229c4, 1)` | `(ram, 0x14229c4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11617d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11617d3` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x11617dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x11617dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x14229b8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x11617e3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x11617ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x14229c0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 32 | `0x11617fb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Signed integer less-than (<) |
| 33 | `0x11617fb` | **CBRANCH** | `` | `(ram, 0x1161825, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 34 | `0x11617fb` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x11617ff` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000111, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x11617ff` | **CBRANCH** | `` | `(ram, 0x1161825, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 37 | `0x11617ff` | **CAST** | `(unique, 0x10000111, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1161803` | **CBRANCH** | `` | `(ram, 0x116180f, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 39 | `0x1161803` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x1161803` | **CAST** | `(unique, 0x10000115, 1)` | `(unique, 0x18700, 1)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1161805` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 42 | `0x1161805` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1161805` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x100000e9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1161807` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1161808` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x116180a` | **CBRANCH** | `` | `(ram, 0x1161805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x116180a` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x116180c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x116180c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x116180c` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x116180c` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(unique, 0x100000f9, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x116180c` | **INDIRECT** | `(ram, 0x14229c4, 1)` | `(unique, 0x18700, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x116180f` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x116180f` | **MULTIEQUAL** | `(ram, 0x14229c0, 4)` | `(unique, 0x100000f9, 4), (ram, 0x14229c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x116180f` | **MULTIEQUAL** | `(ram, 0x14229c4, 1)` | `(unique, 0x18700, 1), (ram, 0x14229c4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x1161813` | **COPY** | `(ram, 0x14229bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x116181b` | **CALL** | `` | `(ram, 0x11616c1, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 58 | `0x116181b` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x116181b` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x116181b` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x116181b` | **INDIRECT** | `(ram, 0x14229c4, 1)` | `(ram, 0x14229c4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1161823` | **BRANCH** | `` | `(ram, 0x116183c, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x1161828` | **COPY** | `(ram, 0x14229bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1161834` | **CALL** | `` | `(ram, 0x11615d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 65 | `0x1161834` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1161834` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1161834` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(unique, 0x100000f9, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1161834` | **INDIRECT** | `(ram, 0x14229c4, 1)` | `(unique, 0x18700, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x116183c` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x116183c` | **MULTIEQUAL** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (ram, 0x14229c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x116183c` | **MULTIEQUAL** | `(ram, 0x14229c4, 1)` | `(ram, 0x14229c4, 1), (ram, 0x14229c4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x116183e` | **COPY** | `(ram, 0x14229bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1161847` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x1161847` | **COPY** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4)` | Direct copy/assignment of a value |
| 75 | `0x1161847` | **COPY** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1)` | Direct copy/assignment of a value |
| 76 | `0x1161847` | **COPY** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4)` | Direct copy/assignment of a value |
| 77 | `0x1161847` | **COPY** | `(ram, 0x14229c4, 1)` | `(ram, 0x14229c4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |