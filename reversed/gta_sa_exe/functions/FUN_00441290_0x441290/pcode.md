# P-code Listing: `FUN_00441290`

> **Function:** `FUN_00441290` | **Entry:** `0x441290` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44129a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x44129a` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x44129a` | **INT_MULT** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 3 | `0x44129a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4412a0` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 5 | `0x4412a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x4412a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4412a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4412a9` | **INT_AND** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x4412ad` | **CBRANCH** | `` | `(ram, 0x4412b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4412af` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 11 | `0x4412af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4412af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4412b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4412b7` | **CBRANCH** | `` | `(ram, 0x4412d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4412b7` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4412b9` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 17 | `0x4412b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4412b9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x4412b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x4412b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4412c2` | **CBRANCH** | `` | `(ram, 0x4412d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4412c2` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4412ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| | | | | | |
| 24 | `0x4412cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4412d1` | **CBRANCH** | `` | `(ram, 0x441384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4412d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4412db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x4412e6` | **CBRANCH** | `` | `(ram, 0x4412f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4412e8` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4412f0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4412f4` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 32 | `0x4412f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4412f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4412ff` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x4412ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4412ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x441302` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x441302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x441302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x441309` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x441315` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x441319` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x100000ad, 4), (unique, 0x10000029, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x44131f` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x441323` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000031, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x441325` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x441330` | **CBRANCH** | `` | `(ram, 0x44136e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x441336` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(stack, 0x8, 4), (unique, 0x1000003d, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x44133c` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(stack, 0xc, 4), (unique, 0x1000003d, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x441340` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000003d, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x44134c` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (unique, 0x10000049, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x441356` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (unique, 0x10000051, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x441364` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (unique, 0x10000059, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x44136c` | **BRANCH** | `` | `(ram, 0x441370, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x441370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000091, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x441370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000079, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x441370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c1, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x441378` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 58 | `0x44137e` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 59 | `0x44137e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 60 | `0x44137e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x441381` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 62 | `0x441381` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 63 | `0x441381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x441388` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |