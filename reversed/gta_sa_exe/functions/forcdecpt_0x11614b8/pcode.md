# P-code Listing: `__forcdecpt`

> **Function:** `__forcdecpt` | **Entry:** `0x11614b8` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_tolower` | `0x115c403` | — | [method.md](../tolower_0x115c403/method.md) | No |
| `__isctype` | `0x1160a50` | — | [method.md](../isctype_0x1160a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11614bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x11614bd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x11614c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x0, 4)` | Direct function call |
| 3 | `0x11614c1` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x11614c1` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11614c1` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x11614c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x65, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x11614ca` | **CBRANCH** | `` | `(ram, 0x11614f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11614cc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x11614cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x11614cc` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x11614cc` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x11614cc` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x11614d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x11614d4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x11614d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x14cafa4, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 16 | `0x11614d7` | **CBRANCH** | `` | `(ram, 0x11614e5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x11614dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (register, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 18 | `0x11614dc` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11614dc` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11614dc` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11614e3` | **BRANCH** | `` | `(ram, 0x11614f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x11614eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x11614eb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x11614eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x11614eb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x11614eb` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x11614ef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x11614f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x11614f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x11614f2` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x11614f2` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x11614f2` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x11614f4` | **CBRANCH** | `` | `(ram, 0x11614cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x11614f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x11614f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x11614f6` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x11614f6` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x11614f6` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x11614fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (ram, 0x14cafa8, 1)` | Store value to memory address |
| 40 | `0x11614fe` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11614fe` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11614fe` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1161500` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x1161500` | **COPY** | `(unique, 0x10000039, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1161501` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x1161501` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000039, 1), (unique, 0x1000003a, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1161501` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1161501` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1161501` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1161501` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x1161503` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 52 | `0x1161503` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1161503` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1161503` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x1161507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x116150a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x116150c` | **CBRANCH** | `` | `(ram, 0x1161501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x116150c` | **COPY** | `(unique, 0x1000003a, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x116150f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x116150f` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 61 | `0x116150f` | **COPY** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1)` | Direct copy/assignment of a value |
| 62 | `0x116150f` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |