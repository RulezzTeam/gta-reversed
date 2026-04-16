# P-code Listing: `__ioinit`

> **Function:** `__ioinit` | **Entry:** `0x149131b` | **Total ops:** 379

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |
| `?` | `(ram, 0x10011160, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001115c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011158, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011154, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| short | short | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491323` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (const, 0x100, 4)` | Direct function call |
| 1 | `0x1491323` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1491323` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1491323` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1491323` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1491323` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1491323` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1491323` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1491323` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1491328` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x149132b` | **CBRANCH** | `` | `(ram, 0x1491335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x149132d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1491330` | **BRANCH** | `` | `(ram, 0x14914c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x149133a` | **COPY** | `(ram, 0x10015e20, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1491344` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0x10015e40, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x149134a` | **BRANCH** | `` | `(ram, 0x1491366, 1)` | Unconditional jump to target address |
| 16 | `0x149134a` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x149134c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 18 | `0x149134c` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x149134c` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x149134c` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x149134c` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x149134c` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x149134c` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x149134f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x149134f` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x149134f` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x149134f` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x149134f` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x149134f` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x149134f` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x149134f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x149134f` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1491353` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x5, 4)` | Integer addition |
| 34 | `0x1491353` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 35 | `0x1491353` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1491353` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1491353` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1491353` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1491353` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1491353` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1491353` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 42 | `0x1491353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x149135d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x1491366` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 45 | `0x1491366` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1491366` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1491366` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1491366` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1491366` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1491366` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1491366` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(unique, 0x10000118, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x1491368` | **CBRANCH** | `` | `(ram, 0x149134c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x149136d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1491372` | **CALLIND** | `` | `(ram, 0x10011160, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x1491372` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1491372` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1491372` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1491372` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1491372` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1491372` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1491372` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1491372` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1491378` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x149137e` | **CBRANCH** | `` | `(ram, 0x149144b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1491388` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x149138a` | **CBRANCH** | `` | `(ram, 0x149144b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1491390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x1491393` | **PTRADD** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 69 | `0x1491393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x149139d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x14913a0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 72 | `0x14913a0` | **CBRANCH** | `` | `(ram, 0x14913a4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14913a2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x14913a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x14913aa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x10015e20, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 76 | `0x14913aa` | **CBRANCH** | `` | `(ram, 0x14913fe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 77 | `0x14913aa` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14913ac` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x10015e44, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x14913ac` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x14913b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14913b1` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14913b1` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14913b1` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14913b1` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14913b1` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14913b1` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x14913b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (const, 0x100, 4)` | Direct function call |
| 88 | `0x14913b6` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14913b6` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14913b6` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14913b6` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14913b6` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14913b6` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x14913bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x14913be` | **CBRANCH** | `` | `(ram, 0x14913f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x14913be` | **COPY** | `(unique, 0x1000010c, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x14913c0` | **INT_ADD** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 98 | `0x14913c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x14913c7` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14913c7` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14913c7` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14913c7` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14913c7` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14913c7` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x14913c9` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000b3, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x14913cf` | **BRANCH** | `` | `(ram, 0x14913e7, 1)` | Unconditional jump to target address |
| 107 | `0x14913cf` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14913d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 109 | `0x14913d1` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14913d1` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14913d1` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14913d1` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14913d1` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14913d1` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x14913d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000130, 4), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x14913d4` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14913d4` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14913d4` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14913d4` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14913d4` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14913d4` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14913d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x14913d4` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x14913d8` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x5, 4)` | Integer addition |
| 125 | `0x14913d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 126 | `0x14913d8` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14913d8` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14913d8` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14913d8` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14913d8` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14913d8` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14913d8` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 133 | `0x14913d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x14913dc` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 135 | `0x14913dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x14913de` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x14913e7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 138 | `0x14913e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14913e7` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(unique, 0x10000114, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14913e7` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14913e7` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x14913e7` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x14913e7` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x14913e7` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14913e7` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x14913e9` | **CBRANCH** | `` | `(ram, 0x14913d1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x14913eb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x14913f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x10015e20, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 149 | `0x14913f4` | **CBRANCH** | `` | `(ram, 0x14913b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 150 | `0x14913f4` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x14913fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x14913fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14913fe` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14913fe` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14913fe` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14913fe` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14913fe` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14913fe` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x1491402` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 160 | `0x1491402` | **CBRANCH** | `` | `(ram, 0x149144a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1491404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 162 | `0x1491404` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1491404` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1491404` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1491404` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1491404` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1491404` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1491404` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1491404` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1491404` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1491404` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x1491406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x1491409` | **CBRANCH** | `` | `(ram, 0x1491441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x149140b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x149140e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 176 | `0x149140e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x1491411` | **CBRANCH** | `` | `(ram, 0x1491441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x1491413` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 179 | `0x1491413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x1491416` | **CBRANCH** | `` | `(ram, 0x1491423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x1491419` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001115c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x1491419` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1491419` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1491419` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1491419` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1491419` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1491419` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x149141f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x1491421` | **CBRANCH** | `` | `(ram, 0x1491441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x1491423` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1491423` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1491423` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1491423` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1491423` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1491423` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x1491425` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 197 | `0x1491425` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x1491428` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 199 | `0x1491428` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 200 | `0x1491428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000148, 4)` | Load value from memory address |
| 201 | `0x1491428` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x1491428` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x1491431` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0x1491434` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 205 | `0x1491434` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 206 | `0x1491434` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1491437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 208 | `0x1491437` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x1491439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 210 | `0x1491439` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1491439` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1491439` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1491439` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1491439` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1491439` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x149143b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x149143e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000154, 4), (unique, 0x17...` | Store value to memory address |
| 218 | `0x149143e` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x149143e` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x149143e` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x149143e` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x149143e` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x149143e` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x149143e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x149143e` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x1491441` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x1491441` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1491441` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1491441` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1491441` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1491441` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1491441` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x1491442` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x1491443` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x1491448` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000158, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 236 | `0x1491448` | **CBRANCH** | `` | `(ram, 0x1491404, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 237 | `0x1491448` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x149144b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x149144b` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x149144b` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x149144b` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x149144b` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x149144b` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x149144b` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x149144d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x149144d` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x149144d` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x149144d` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x149144d` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x149144d` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x149144d` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x1491452` | **INT_MULT** | `(unique, 0x100000ee, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 253 | `0x1491452` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x10015e40, 4), (unique, 0x100000ee, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x1491455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 255 | `0x1491455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x1491458` | **CBRANCH** | `` | `(ram, 0x14914a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x149145a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x149145c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000164, 4), (const, 0x81, 1)` | Store value to memory address |
| 259 | `0x149145c` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x149145c` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x149145c` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x149145c` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x149145c` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x149145c` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x149145c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x149145c` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x1491460` | **CBRANCH** | `` | `(ram, 0x1491467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x1491464` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x1491465` | **BRANCH** | `` | `(ram, 0x1491471, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x149146a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x149146c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x149146e` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 273 | `0x1491471` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x1491472` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011158, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 275 | `0x1491472` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1491472` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1491472` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1491472` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1491472` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1491472` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x149147a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x149147d` | **CBRANCH** | `` | `(ram, 0x1491496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x1491480` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001115c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 284 | `0x1491480` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1491480` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1491480` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1491480` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1491480` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1491480` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x1491486` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x1491488` | **CBRANCH** | `` | `(ram, 0x1491496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x149148a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 293 | `0x149148f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x1491492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 295 | `0x1491492` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1491492` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1491492` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1491492` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1491492` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1491492` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x1491494` | **CBRANCH** | `` | `(ram, 0x149149c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x1491496` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 303 | `0x1491496` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 304 | `0x1491496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000174, 4), (unique, 0xa1...` | Store value to memory address |
| 305 | `0x1491496` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1491496` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x1491496` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1491496` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x1491496` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1491496` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1491496` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1491496` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1491496` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1491496` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1491496` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1491496` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1491496` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x1491496` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 319 | `0x1491496` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x149149a` | **BRANCH** | `` | `(ram, 0x14914ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x149149c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x149149f` | **CBRANCH** | `` | `(ram, 0x14914ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x14914a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 324 | `0x14914a1` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 325 | `0x14914a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016c, 4), (unique, 0xa1...` | Store value to memory address |
| 326 | `0x14914a1` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14914a1` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14914a1` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14914a1` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14914a1` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14914a1` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14914a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x14914a1` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 334 | `0x14914a1` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x14914a5` | **BRANCH** | `` | `(ram, 0x14914ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x14914a7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015c, 4)` | Load value from memory address |
| 337 | `0x14914a7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 338 | `0x14914a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000160, 4), (unique, 0xa1...` | Store value to memory address |
| 339 | `0x14914a7` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14914a7` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14914a7` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14914a7` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14914a7` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14914a7` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14914a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x14914a7` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 347 | `0x14914a7` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x14914ab` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 349 | `0x14914ab` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x14914ab` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x14914ab` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x14914ab` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x14914ab` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x14914ab` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x14914af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 356 | `0x14914af` | **CBRANCH** | `` | `(ram, 0x149144d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x14914b7` | **CALLIND** | `` | `(ram, 0x10011154, 4), (ram, 0x10015e20, 4)` | Indirect (virtual/computed) function call |
| 358 | `0x14914b7` | **INDIRECT** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14914b7` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14914b7` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14914b7` | **INDIRECT** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14914b7` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14914b7` | **INDIRECT** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x14914bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x14914c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x14914c2` | **MULTIEQUAL** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4), (ram, 0x10011154, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x14914c2` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x14914c2` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x14914c2` | **MULTIEQUAL** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4), (ram, 0x10011160, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x14914c2` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x14914c2` | **MULTIEQUAL** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4), (ram, 0x10015e40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x14914c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 373 | `0x14914c5` | **COPY** | `(ram, 0x10011154, 4)` | `(ram, 0x10011154, 4)` | Direct copy/assignment of a value |
| 374 | `0x14914c5` | **COPY** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4)` | Direct copy/assignment of a value |
| 375 | `0x14914c5` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 376 | `0x14914c5` | **COPY** | `(ram, 0x10011160, 4)` | `(ram, 0x10011160, 4)` | Direct copy/assignment of a value |
| 377 | `0x14914c5` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 378 | `0x14914c5` | **COPY** | `(ram, 0x10015e40, 4)` | `(ram, 0x10015e40, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |