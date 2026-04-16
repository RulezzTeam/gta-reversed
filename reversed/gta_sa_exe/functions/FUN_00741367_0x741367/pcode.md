_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00741367`

> **Function:** `FUN_00741367` | **Entry:** `0x741367` | **Total ops:** 1803

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00742bd0` | `0x742bd0` | — | [method.md](../FUN_00742bd0_0x742bd0/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0073f910` | `0x73f910` | — | [method.md](../FUN_0073f910_0x73f910/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00737c00` | `0x737c00` | — | [method.md](../FUN_00737c00_0x737c00/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_00737c80` | `0x737c80` | — | [method.md](../FUN_00737c80_0x737c80/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_004ac610` | `0x4ac610` | — | [method.md](../FUN_004ac610_0x4ac610/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ac720` | `0x4ac720` | — | [method.md](../FUN_004ac720_0x4ac720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| short | short | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74136d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x74136d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x74136d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x74136d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x74136d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x741379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x74137b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x741385` | **CBRANCH** | `` | `(ram, 0x7415cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x74138b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x74138e` | **CBRANCH** | `` | `(ram, 0x7415cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x74139b` | **INT_ADD** | `(unique, 0x100008ca, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x74139b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x74139b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x74139e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7413a0` | **CBRANCH** | `` | `(ram, 0x7413b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7413a0` | **COPY** | `(unique, 0x10000806, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7413a4` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 17 | `0x7413a4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7413a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7413a4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7413a4` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7413a4` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7413a4` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7413a4` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7413a4` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7413a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000802, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7413a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7413a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7413a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7413a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7413a4` | **COPY** | `(unique, 0x10000802, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7413a9` | **INT_ADD** | `(unique, 0x100008ce, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x7413a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7413a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7413b0` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x7413b0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7413b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7413b0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7413b0` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7413b0` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7413b0` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7413b0` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7413b0` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7413b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7413b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7413b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7413b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7413b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7413b5` | **INT_ADD** | `(unique, 0x100008d2, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x7413b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7413b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000806, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7413b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7413b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7413b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7413b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7413b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7413b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x7413ba` | **INT_ADD** | `(unique, 0x100008d6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 66 | `0x7413ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7413bd` | **CBRANCH** | `` | `(ram, 0x7413c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7413bf` | **INT_ADD** | `(unique, 0x100008da, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x7413bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7413c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7413c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7413c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7413cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7413cc` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 75 | `0x7413cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7413cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7413cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7413d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7413d2` | **FLOAT_SUB** | `(unique, 0x1000013a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 80 | `0x7413d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7413d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x7413d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 83 | `0x7413d7` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x7413db` | **INT_ADD** | `(unique, 0x100008de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x7413db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7413db` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000013a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 87 | `0x7413db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7413e0` | **INT_ADD** | `(unique, 0x100008e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 89 | `0x7413e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7413e0` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x7413e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7413e3` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x1000012a, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x7413e5` | **INT_ADD** | `(unique, 0x100008e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 94 | `0x7413e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7413e5` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x10000116, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x7413e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7413e8` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x10000102, 4), (unique, 0x100000ee, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x7413f1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f6, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x7413fc` | **CBRANCH** | `` | `(ram, 0x741446, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7413fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x741400` | **CBRANCH** | `` | `(ram, 0x741415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x741404` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 103 | `0x741404` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x741404` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x741404` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x741404` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x741404` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x741404` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x741404` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x741404` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x741404` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x741404` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x741404` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x741404` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x741404` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x741409` | **INT_ADD** | `(unique, 0x100008ea, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x741409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x741409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x741410` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 120 | `0x741410` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x741410` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x741410` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x741410` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x741410` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x741410` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x741410` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x741410` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x741410` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x741410` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x741410` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x741410` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x741410` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x741415` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x741415` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x741415` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x741415` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x741415` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x741415` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x741415` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x741415` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x741415` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x741415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x741415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x741415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x741415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x74141b` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x74141b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x74141b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x74141e` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(const, 0x3e99999a, 4), (unique, 0x100000f6, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x741427` | **INT_ADD** | `(unique, 0x100008f2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 151 | `0x741427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x741427` | **FLOAT_MULT** | `(unique, 0x100001ae, 4)` | `(unique, 0x1000015e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x741427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x74142c` | **INT_ADD** | `(unique, 0x100008f6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x74142c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x74142c` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(unique, 0x1000015e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 157 | `0x74142c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x741431` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 159 | `0x741431` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x741431` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000015e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 161 | `0x741431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x741434` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 163 | `0x741434` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x741436` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000017a, 4)` | Store value to memory address |
| 165 | `0x741436` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x741436` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x741436` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x741436` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x741436` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x741436` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x741436` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x741436` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x741436` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x74143a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x74143a` | **FLOAT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000018a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 176 | `0x74143a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x74143d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 178 | `0x74143d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x74143d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x74143d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x74143d` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x74143d` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x74143d` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x74143d` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x74143d` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x74143d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x74143d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x741440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x741440` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001ae, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 190 | `0x741440` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x741443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 192 | `0x741443` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x741443` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x741443` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x741443` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x741443` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x741443` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x741443` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x741443` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x741443` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x741443` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x741446` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x741446` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x741446` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x741446` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x741446` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x741446` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x741446` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x741446` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x741446` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x741446` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x741446` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x741446` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x741446` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x741448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x74144a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x74144a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x74144d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x74144d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x741454` | **INT_ADD** | `(unique, 0x100008fe, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 221 | `0x741454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x741454` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x741457` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x741461` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 225 | `0x741464` | **CBRANCH** | `` | `(ram, 0x741469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x741466` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 227 | `0x741469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x741469` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x741469` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x74146c` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x74146c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x74146c` | **FLOAT_SUB** | `(unique, 0x100001da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 233 | `0x74146c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x741477` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001da, 4)` | Floating-point less-than |
| | | | | | |
| 235 | `0x74147a` | **CBRANCH** | `` | `(ram, 0x7414d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x74147c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x74147e` | **CBRANCH** | `` | `(ram, 0x741493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x741482` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 239 | `0x741482` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x741482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x741482` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x741482` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x741482` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x741482` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x741482` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x741482` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x741482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x741482` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x741482` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x741482` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x741482` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x741482` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x741482` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x741482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x741487` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x741487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x741487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x74148e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 259 | `0x74148e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x74148e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x74148e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x74148e` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x74148e` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x74148e` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x74148e` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x74148e` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x74148e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x74148e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x74148e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x74148e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x74148e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x74148e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x74148e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x74148e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x741493` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 276 | `0x741493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x741493` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x741493` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x741493` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x741493` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x741493` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x741493` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x741493` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x741493` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x741493` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x741493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x741493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x741493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x741493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x741493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x741493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x741493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x741493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x741496` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 295 | `0x741496` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x741496` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x741499` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x74149f` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x74149f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x74149f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x7414a2` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x7414a8` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 303 | `0x7414a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x7414a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x7414ab` | **FLOAT_MULT** | `(unique, 0x1000024a, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x7414b1` | **FLOAT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x7414bd` | **FLOAT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x1000022a, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x7414c9` | **FLOAT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100001fa, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x7414d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 310 | `0x7414d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7414d1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000021a, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7414d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x7414d3` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 328 | `0x7414d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7414d6` | **CBRANCH** | `` | `(ram, 0x7414db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x7414d8` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x7414d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7414db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 333 | `0x7414db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x7414dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x7414dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x7414e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x7414e0` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 338 | `0x7414e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x7414e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7414e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x7414e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x7414e6` | **FLOAT_SUB** | `(unique, 0x1000027a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 343 | `0x7414e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x7414e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 345 | `0x7414eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 346 | `0x7414eb` | **FLOAT_SUB** | `(unique, 0x1000028e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 347 | `0x741511` | **CBRANCH** | `` | `(ram, 0x741526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 348 | `0x741511` | **COPY** | `(unique, 0x10000836, 4)` | `(unique, 0x1000028e, 4)` | Direct copy/assignment of a value |
| 349 | `0x741511` | **COPY** | `(unique, 0x1000084a, 4)` | `(unique, 0x1000027a, 4)` | Direct copy/assignment of a value |
| 350 | `0x741511` | **COPY** | `(unique, 0x1000085e, 4)` | `(unique, 0x1000025e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x741515` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 352 | `0x741515` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x741515` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x741515` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x741515` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x741515` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x741515` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x741515` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x741515` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x741515` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000028e, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000027a, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000025e, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000836, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000084a, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x741515` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000085e, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x741515` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x74151a` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 375 | `0x74151a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x74151a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x741521` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 378 | `0x741521` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x741521` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x741521` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x741521` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x741521` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x741521` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x741521` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x741521` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x741521` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x741521` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x741521` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x741526` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 401 | `0x741526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x741526` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x741526` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x741526` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x741526` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x741526` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x741526` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x741526` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x741526` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x741526` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000028e, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000027a, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000025e, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000836, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000084a, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x741526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000085e, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x741526` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x741526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x74152d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 426 | `0x74152f` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 427 | `0x74152f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x74152f` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 429 | `0x74152f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x741536` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 431 | `0x741536` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x741536` | **FLOAT_MULT** | `(unique, 0x100002ce, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 433 | `0x741536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x741539` | **FLOAT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002a6, 4)` | Floating-point addition |
| | | | | | |
| 435 | `0x74153f` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 436 | `0x74153f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x74153f` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 438 | `0x74153f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x741542` | **FLOAT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002ae, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x74154b` | **CBRANCH** | `` | `(ram, 0x741560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x74154f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 442 | `0x74154f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x74154f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x74154f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x74154f` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x74154f` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x74154f` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x74154f` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x74154f` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x74154f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x74154f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x74154f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x741554` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 465 | `0x741554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x741554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x74155b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 468 | `0x74155b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x74155b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x74155b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x74155b` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x74155b` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x74155b` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x74155b` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x74155b` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x74155b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x74155b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x74155b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x741560` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 491 | `0x741560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x741560` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x741560` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x741560` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x741560` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x741560` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x741560` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x741560` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x741560` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x741560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x741560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x741560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x741560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x741560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x741560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x741560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x741560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x74156a` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 509 | `0x74156a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x74156a` | **FLOAT_MULT** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ba, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 511 | `0x74156a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x74157b` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 513 | `0x74157b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x74157b` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x100002ba, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 515 | `0x74157b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x74158c` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 517 | `0x74158c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x74158c` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x100002ba, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 519 | `0x74158c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x741593` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x741593` | **FLOAT_SUB** | `(unique, 0x10000302, 4)` | `(unique, 0xa900, 4), (unique, 0x100002ee, 4)` | Floating-point subtraction |
| 522 | `0x741593` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x741596` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x741596` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x741599` | **FLOAT_SUB** | `(unique, 0x1000033a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000322, 4)` | Floating-point subtraction |
| | | | | | |
| 526 | `0x7415a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 527 | `0x7415a2` | **FLOAT_SUB** | `(unique, 0x1000034e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000032e, 4)` | Floating-point subtraction |
| | | | | | |
| 528 | `0x7415ca` | **BRANCH** | `` | `(ram, 0x7418d7, 1)` | Unconditional jump to target address |
| 529 | `0x7415ca` | **COPY** | `(unique, 0x10000832, 4)` | `(unique, 0x1000034e, 4)` | Direct copy/assignment of a value |
| 530 | `0x7415ca` | **COPY** | `(unique, 0x10000846, 4)` | `(unique, 0x1000033a, 4)` | Direct copy/assignment of a value |
| 531 | `0x7415ca` | **COPY** | `(unique, 0x1000085a, 4)` | `(unique, 0x10000302, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x7415df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x7415e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x7415e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x7415e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x7415e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x7415ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 538 | `0x7415f0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 539 | `0x7415f7` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 540 | `0x7415f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x7415f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x7415fa` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 543 | `0x741601` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer addition |
| | | | | | |
| 544 | `0x741604` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x741610` | **CBRANCH** | `` | `(ram, 0x741683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 546 | `0x741610` | **COPY** | `(unique, 0x1000080a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x741614` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 548 | `0x741614` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x741614` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x741614` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x741614` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x741614` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x741614` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x741614` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x741614` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x741614` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100007fe, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x741614` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x741614` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x741614` | **COPY** | `(unique, 0x100007fe, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x741619` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 569 | `0x74161b` | **CBRANCH** | `` | `(ram, 0x741683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x74161d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 571 | `0x74162a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 572 | `0x74162a` | **PTRSUB** | `(unique, 0x100006cc, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x74162a` | **INT_MULT** | `(unique, 0x10000738, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 574 | `0x74162a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006cc, 4), (unique, 0x10000738, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x741631` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x741635` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x741637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 578 | `0x74163b` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x74163d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 580 | `0x741641` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x741643` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x741647` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x741649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 584 | `0x74164d` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x74164f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x741653` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x741655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 588 | `0x741659` | **CBRANCH** | `` | `(ram, 0x741665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x74165b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x74165f` | **CBRANCH** | `` | `(ram, 0x74189c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x741665` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 592 | `0x741667` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x741667` | **FLOAT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0xa900, 4), (unique, 0x1000087e, 4)` | Floating-point addition |
| 594 | `0x741667` | **PTRSUB** | `(unique, 0x100006d0, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x741667` | **INT_MULT** | `(unique, 0x10000740, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 596 | `0x741667` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006d0, 4), (unique, 0x10000740, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 597 | `0x741667` | **CAST** | `(unique, 0x1000087e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x74166d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000037b, 4)` | Store value to memory address |
| 599 | `0x74166d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x74166d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x74166d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x74166d` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x74166d` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x74166d` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x74166d` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x74166d` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x74166d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x74166f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 609 | `0x74166f` | **PTRSUB** | `(unique, 0x100006d4, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x74166f` | **INT_MULT** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 611 | `0x74166f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006d4, 4), (unique, 0x10000748, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x741675` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x741675` | **FLOAT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000882, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 614 | `0x741675` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x741675` | **CAST** | `(unique, 0x10000882, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x741678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 617 | `0x741678` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x741678` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x741678` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x741678` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x741678` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x741678` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x741678` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x741678` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x741678` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x741678` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x74167b` | **LOAD** | `(unique, 0x10000886, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 628 | `0x74167b` | **PTRSUB** | `(unique, 0x100006d8, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 629 | `0x74167b` | **INT_MULT** | `(unique, 0x10000758, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 630 | `0x74167b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006d8, 4), (unique, 0x10000758, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 631 | `0x74167b` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x741681` | **BRANCH** | `` | `(ram, 0x7416b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 633 | `0x741683` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 634 | `0x741683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x741683` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x741683` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x741683` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x741683` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x741683` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x741683` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x741683` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x741683` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x741683` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000080a, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x741683` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x741683` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x741683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x741686` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x741688` | **CBRANCH** | `` | `(ram, 0x74169d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x74168c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 658 | `0x74168c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x74168c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x74168c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x74168c` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x74168c` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x74168c` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x74168c` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x74168c` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x74168c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x74168c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x74168c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x741691` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 678 | `0x741691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x741691` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x741698` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 681 | `0x741698` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x741698` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x741698` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x741698` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x741698` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x741698` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x741698` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x741698` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x741698` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x741698` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x741698` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x74169d` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 701 | `0x74169d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x74169d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x74169d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x74169d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7416a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 723 | `0x7416a2` | **INT_ADD** | `(unique, 0x10000872, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 724 | `0x7416a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x7416a2` | **FLOAT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 726 | `0x7416a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x7416a5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100003b3, 4)` | Store value to memory address |
| 728 | `0x7416a5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7416a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7416a5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7416a5` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7416a5` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7416a5` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7416a5` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7416a5` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7416a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x7416a7` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 738 | `0x7416a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x7416a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x7416aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x7416aa` | **FLOAT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 742 | `0x7416aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x7416ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 744 | `0x7416ad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7416ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7416ad` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7416ad` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7416ad` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7416ad` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7416ad` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7416ad` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7416ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7416ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 754 | `0x7416b0` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 755 | `0x7416b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x7416b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x7416b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x7416b3` | **MULTIEQUAL** | `(unique, 0x10000393, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7416b3` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 760 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x7416b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x7416b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x7416b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x7416b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |

---

[Next part →](pcode_2.md)