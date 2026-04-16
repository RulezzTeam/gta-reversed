_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005f1fa6`

> **Function:** `FUN_005f1fa6` | **Entry:** `0x5f1fa6` | **Total ops:** 1015

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00598090` | `0x598090` | — | [method.md](../FUN_00598090_0x598090/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c670` | `0x59c670` | — | [method.md](../FUN_0059c670_0x59c670/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| short * | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1fa6` | **COPY** | `(unique, 0x10001258, 4)` | `(stack, 0x8c, 4)` | Direct copy/assignment of a value |
| 1 | `0x5f1fa6` | **COPY** | `(unique, 0x1000125c, 4)` | `(stack, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5f1fae` | **INT_ADD** | `(unique, 0x100013a4, 4)` | `(stack, 0x8c, 4), (const, 0x36, 4)` | Integer addition |
| 3 | `0x5f1fae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5f1fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f1fb1` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x5f1fb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5f1fb6` | **CBRANCH** | `` | `(ram, 0x5f1ffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5f1fb8` | **INT_ADD** | `(unique, 0x100013a8, 4)` | `(stack, 0x8c, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x5f1fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5f1fb8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 11 | `0x5f1fb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5f1fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5f1fbf` | **CBRANCH** | `` | `(ram, 0x5f1ffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5f1fcf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x598090, 8), (stack, 0x8c, 4), (stack, 0x90, 4)` | Direct function call |
| 15 | `0x5f1fcf` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5f1fcf` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5f1fd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5f1fd6` | **CBRANCH** | `` | `(ram, 0x5f2001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5f1fd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000125c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5f1fdb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5f1fe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5f1fe0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5f1fe0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5f1fe7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x88, 4)` | Store value to memory address |
| 43 | `0x5f1fe7` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5f1fe9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5f1fec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x5f1fec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5f1fed` | **CBRANCH** | `` | `(ram, 0x5f1fe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5f1ff0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5f1ff9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x5f1ff9` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5f2001` | **INT_ADD** | `(unique, 0x100013ac, 4)` | `(unique, 0x10001258, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x5f2001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5f2001` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5f2001` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5f2001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5f2004` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x5f2006` | **CBRANCH** | `` | `(ram, 0x5f201b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5f200a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 77 | `0x5f200a` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5f200a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5f200a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5f200a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5f200a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5f200a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5f200a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5f200a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5f200a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5f200a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5f200a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5f200a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5f200a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5f200a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5f200a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5f200a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5f200a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5f200a` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5f200a` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5f200a` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5f200f` | **INT_ADD** | `(unique, 0x100013b0, 4)` | `(unique, 0x10001258, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x5f200f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5f200f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5f2016` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 101 | `0x5f2016` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f2016` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5f2016` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5f2016` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5f2016` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5f2016` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5f2016` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5f2016` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5f2016` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5f2016` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5f2016` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5f2016` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5f2016` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5f2016` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5f2016` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5f2016` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5f2016` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5f2016` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5f2016` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5f2016` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5f201b` | **INT_ADD** | `(unique, 0x100013b4, 4)` | `(unique, 0x10001258, 4), (const, 0x22, 4)` | Integer addition |
| 122 | `0x5f201b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5f201b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x5f201b` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5f201b` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5f201b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5f201f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 146 | `0x5f201f` | **PTRSUB** | `(unique, 0x100010f9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x5f201f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100010f9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x5f2026` | **INT_ADD** | `(unique, 0x100013b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x5f2026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x5f2026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5f202a` | **LOAD** | `(unique, 0x100013bc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x5f202a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5f202a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5f202d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5f202d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x5f2031` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x5f2031` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 158 | `0x5f2031` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5f2034` | **INT_ADD** | `(unique, 0x100013c0, 4)` | `(unique, 0x10001258, 4), (const, 0x14, 4)` | Integer addition |
| 160 | `0x5f2034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5f2034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5f204a` | **INT_ADD** | `(unique, 0x100013c4, 4)` | `(unique, 0x10001258, 4), (const, 0x36, 4)` | Integer addition |
| 163 | `0x5f204a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5f204a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5f204d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 166 | `0x5f2050` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x5f2053` | **CBRANCH** | `` | `(ram, 0x5f2656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5f2059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x5f205b` | **CBRANCH** | `` | `(ram, 0x5f2656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5f2061` | **FLOAT_LESSEQUAL** | `(unique, 0x1000007f, 1)` | `(unique, 0x10000064, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 171 | `0x5f2063` | **CBRANCH** | `` | `(ram, 0x5f2656, 1), (unique, 0x1000007f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x5f2069` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x5f2069` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x5f206d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x5f2070` | **CBRANCH** | `` | `(ram, 0x5f207b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5f2072` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 177 | `0x5f2072` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x5f2075` | **CBRANCH** | `` | `(ram, 0x5f2656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x5f2082` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5f2087` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(stack, 0x88, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x5f208d` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5f2095` | **COPY** | `(stack, 0x28, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5f20a1` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x5f20b0` | **COPY** | `(stack, 0x20, 4)` | `(const, 0xff7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5f20b8` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x88, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x5f20be` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0xff7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5f20c6` | **COPY** | `(stack, 0x18, 4)` | `(const, 0xff7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5f20d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 189 | `0x5f20d2` | **CBRANCH** | `` | `(ram, 0x5f2201, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x5f20da` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5f20e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100013c8, 4)` | Load value from memory address |
| 192 | `0x5f20e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5f20e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5f20e0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5f20e0` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5f20e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5f20e0` | **CAST** | `(unique, 0x100013c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x5f20e3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 223 | `0x5f20ee` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 224 | `0x5f20ee` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5f20ee` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5f20ee` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5f20ee` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5f20ee` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5f20ee` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5f20ee` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5f20ee` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5f20ee` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5f20ee` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5f20ee` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5f20ee` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5f20ee` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5f20ee` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5f20ee` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5f20ee` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5f20ee` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5f20ee` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5f20ee` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5f20ee` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x5f20f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100013cc, 4)` | Load value from memory address |
| 245 | `0x5f20f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5f20f3` | **CAST** | `(unique, 0x100013cc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x5f20f6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 248 | `0x5f20f6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 249 | `0x5f2100` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 250 | `0x5f2100` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5f2100` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5f2100` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5f2100` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5f2100` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5f2100` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5f2100` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5f2100` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5f2100` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5f2100` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5f2100` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5f2100` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5f2100` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5f2100` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5f2100` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5f2100` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5f2100` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5f2100` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5f2100` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5f2100` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x5f210c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000089, 4), (stack, 0x74, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 271 | `0x5f2115` | **CBRANCH** | `` | `(ram, 0x5f212a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x5f2115` | **COPY** | `(unique, 0x100013a0, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x5f211b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000089, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 274 | `0x5f2124` | **CBRANCH** | `` | `(ram, 0x5f21f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5f2124` | **COPY** | `(unique, 0x100012cc, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 276 | `0x5f2124` | **COPY** | `(unique, 0x100012ec, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 277 | `0x5f2124` | **COPY** | `(unique, 0x10001334, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 278 | `0x5f2124` | **COPY** | `(unique, 0x10001354, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 279 | `0x5f2124` | **COPY** | `(unique, 0x10001374, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x5f2137` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x74, 4), (unique, 0x10000095, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 281 | `0x5f213a` | **CBRANCH** | `` | `(ram, 0x5f214f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x5f2146` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000095, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 283 | `0x5f2149` | **CBRANCH** | `` | `(ram, 0x5f21f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5f2149` | **COPY** | `(unique, 0x100012d0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 285 | `0x5f2149` | **COPY** | `(unique, 0x100012f0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 286 | `0x5f2149` | **COPY** | `(unique, 0x10001338, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 287 | `0x5f2149` | **COPY** | `(unique, 0x10001358, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 288 | `0x5f2149` | **COPY** | `(unique, 0x10001378, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x5f214f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100013d0, 4)` | Load value from memory address |
| 290 | `0x5f214f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x5f214f` | **CAST** | `(unique, 0x100013d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x5f2152` | **INT_ADD** | `(unique, 0x100013d4, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 293 | `0x5f2152` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x5f2152` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5f2155` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 296 | `0x5f215c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 297 | `0x5f2163` | **CBRANCH** | `` | `(ram, 0x5f216b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x5f2163` | **COPY** | `(unique, 0x1000126c, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x5f2167` | **COPY** | `(unique, 0x10001270, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x5f216b` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(unique, 0x1000126c, 4), (unique, 0x10001270, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x5f216f` | **INT_ADD** | `(unique, 0x100013d8, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 302 | `0x5f216f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5f216f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5f2176` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x28, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 305 | `0x5f217d` | **CBRANCH** | `` | `(ram, 0x5f2185, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5f217d` | **COPY** | `(unique, 0x10001274, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5f2181` | **COPY** | `(unique, 0x10001278, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x5f2185` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(unique, 0x10001274, 4), (unique, 0x10001278, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x5f2189` | **INT_ADD** | `(unique, 0x100013dc, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 310 | `0x5f2189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x5f2189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5f2190` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 313 | `0x5f2197` | **CBRANCH** | `` | `(ram, 0x5f219f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5f2197` | **COPY** | `(unique, 0x1000127c, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x5f219b` | **COPY** | `(unique, 0x10001280, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5f219f` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(unique, 0x1000127c, 4), (unique, 0x10001280, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x5f21a3` | **INT_ADD** | `(unique, 0x100013e0, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 318 | `0x5f21a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x5f21a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5f21ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 321 | `0x5f21b1` | **CBRANCH** | `` | `(ram, 0x5f21b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5f21b1` | **COPY** | `(unique, 0x10001284, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x5f21b5` | **COPY** | `(unique, 0x10001288, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x5f21b9` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(unique, 0x10001284, 4), (unique, 0x10001288, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x5f21bd` | **INT_ADD** | `(unique, 0x100013e4, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 326 | `0x5f21bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x5f21bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x5f21c8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 329 | `0x5f21cb` | **CBRANCH** | `` | `(ram, 0x5f21d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5f21cb` | **COPY** | `(unique, 0x1000128c, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x5f21cf` | **COPY** | `(unique, 0x10001290, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x5f21d3` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(unique, 0x1000128c, 4), (unique, 0x10001290, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x5f21d7` | **INT_ADD** | `(unique, 0x100013e8, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 334 | `0x5f21d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5f21d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5f21e2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x20, 4)` | Floating-point less-than |
| | | | | | |
| 337 | `0x5f21e5` | **CBRANCH** | `` | `(ram, 0x5f21ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 338 | `0x5f21e5` | **COPY** | `(unique, 0x100012d4, 4)` | `(unique, 0x10000131, 4)` | Direct copy/assignment of a value |
| 339 | `0x5f21e5` | **COPY** | `(unique, 0x100012f4, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| 340 | `0x5f21e5` | **COPY** | `(unique, 0x10001318, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 341 | `0x5f21e5` | **COPY** | `(unique, 0x1000133c, 4)` | `(unique, 0x100000e9, 4)` | Direct copy/assignment of a value |
| 342 | `0x5f21e5` | **COPY** | `(unique, 0x1000135c, 4)` | `(unique, 0x10000101, 4)` | Direct copy/assignment of a value |
| 343 | `0x5f21e5` | **COPY** | `(unique, 0x1000137c, 4)` | `(unique, 0x10000119, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x5f21e9` | **COPY** | `(unique, 0x1000131c, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x5f21f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x5f21f1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 347 | `0x5f21f1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100012cc, 4), (unique, 0x100012d0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5f21f1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100012ec, 4), (unique, 0x100012f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5f21f1` | **MULTIEQUAL** | `(unique, 0x10001320, 4)` | `(unique, 0x100013a0, 4), (unique, 0x100013a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5f21f1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10001334, 4), (unique, 0x10001338, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5f21f1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10001354, 4), (unique, 0x10001358, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5f21f1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10001374, 4), (unique, 0x10001378, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5f21f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 354 | `0x5f21f1` | **COPY** | `(stack, 0x20, 4)` | `(unique, 0x10001320, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x5f21f5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 356 | `0x5f21f6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 357 | `0x5f21fb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 358 | `0x5f21fb` | **CBRANCH** | `` | `(ram, 0x5f20e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x5f2201` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x5f2201` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5f2201` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x5f2203` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x5f2206` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 388 | `0x5f2206` | **CBRANCH** | `` | `(ram, 0x5f23cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 389 | `0x5f2206` | **COPY** | `(unique, 0x10001264, 4)` | `(stack, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x5f220c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x5f2210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100013ec, 4)` | Load value from memory address |
| 392 | `0x5f2210` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5f2210` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5f2210` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5f2210` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 415 | `0x5f2210` | **CAST** | `(unique, 0x100013ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x5f2213` | **INT_ADD** | `(unique, 0x100013f0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 417 | `0x5f2213` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5f2218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 419 | `0x5f2228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x5f2228` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x5f2232` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x5f2232` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x5f223c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x5f223c` | **FLOAT_SUB** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 425 | `0x5f223c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x5f224f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x5f224f` | **FLOAT_SUB** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 428 | `0x5f224f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x5f2260` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x5f2260` | **FLOAT_SUB** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 431 | `0x5f2260` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x5f226a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 433 | `0x5f2274` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x5f2274` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x5f227b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x5f227b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x5f2282` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x5f2282` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 439 | `0x5f2282` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x5f2291` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x5f2291` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 442 | `0x5f2291` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x5f229c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x5f229c` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 445 | `0x5f229c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x5f229f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x5f22ac` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 448 | `0x5f22ac` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5f22ac` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x100001a7, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5f22ac` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x100001b3, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5f22ac` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100001bf, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5f22ac` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5f22ac` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5f22ac` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5f22ac` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5f22ac` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5f22ac` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5f22ac` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5f22ac` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5f22ac` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5f22ac` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5f22ac` | **INDIRECT** | `(stack, 0x78, 4)` | `(unique, 0x10000183, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5f22ac` | **INDIRECT** | `(stack, 0x7c, 4)` | `(unique, 0x1000018f, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5f22ac` | **INDIRECT** | `(stack, 0x80, 4)` | `(unique, 0x1000019b, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5f22ac` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5f22ac` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5f22ac` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x5f22b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 469 | `0x5f22bb` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 470 | `0x5f22bb` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5f22bb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5f22bb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5f22bb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5f22bb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5f22bb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5f22bb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5f22bb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5f22bb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5f22bb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5f22bb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5f22bb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5f22bb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5f22bb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5f22bb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5f22bb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5f22bb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5f22bb` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5f22bb` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5f22bb` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x5f22c7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000089, 4), (stack, 0x74, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 491 | `0x5f22d0` | **CBRANCH** | `` | `(ram, 0x5f22e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5f22d0` | **COPY** | `(unique, 0x1000139c, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x5f22d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000089, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 494 | `0x5f22df` | **CBRANCH** | `` | `(ram, 0x5f23bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 495 | `0x5f22df` | **COPY** | `(unique, 0x100012bc, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 496 | `0x5f22df` | **COPY** | `(unique, 0x100012dc, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 497 | `0x5f22df` | **COPY** | `(unique, 0x10001324, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 498 | `0x5f22df` | **COPY** | `(unique, 0x10001344, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 499 | `0x5f22df` | **COPY** | `(unique, 0x10001364, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x5f22f2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x74, 4), (unique, 0x10000095, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 501 | `0x5f22f5` | **CBRANCH** | `` | `(ram, 0x5f230a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x5f2301` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000095, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 503 | `0x5f2304` | **CBRANCH** | `` | `(ram, 0x5f23bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 504 | `0x5f2304` | **COPY** | `(unique, 0x100012c0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 505 | `0x5f2304` | **COPY** | `(unique, 0x100012e0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 506 | `0x5f2304` | **COPY** | `(unique, 0x10001328, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 507 | `0x5f2304` | **COPY** | `(unique, 0x10001348, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 508 | `0x5f2304` | **COPY** | `(unique, 0x10001368, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x5f230a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100013f4, 4)` | Load value from memory address |
| 510 | `0x5f230a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 511 | `0x5f230a` | **CAST** | `(unique, 0x100013f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x5f230d` | **INT_ADD** | `(unique, 0x100013f8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 513 | `0x5f230d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 514 | `0x5f230d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x5f2310` | **INT_ADD** | `(unique, 0x100013fc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 516 | `0x5f2310` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x5f2313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x5f2313` | **FLOAT_SUB** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 519 | `0x5f2313` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x5f231a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x24, 4), (unique, 0x1000020b, 4)` | Floating-point less-than |
| | | | | | |
| 521 | `0x5f2321` | **CBRANCH** | `` | `(ram, 0x5f2329, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 522 | `0x5f2321` | **COPY** | `(unique, 0x10001294, 4)` | `(unique, 0x1000020b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x5f2325` | **COPY** | `(unique, 0x10001298, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x5f2329` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(unique, 0x10001294, 4), (unique, 0x10001298, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x5f232d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x5f232d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x5f2330` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x5f2330` | **FLOAT_SUB** | `(unique, 0x1000022b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 529 | `0x5f2330` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x5f2337` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x28, 4), (unique, 0x1000022b, 4)` | Floating-point less-than |
| | | | | | |
| 531 | `0x5f233e` | **CBRANCH** | `` | `(ram, 0x5f2346, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x5f233e` | **COPY** | `(unique, 0x1000129c, 4)` | `(unique, 0x1000022b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x5f2342` | **COPY** | `(unique, 0x100012a0, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x5f2346` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(unique, 0x1000129c, 4), (unique, 0x100012a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x5f234a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x5f234a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x5f234d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x5f234d` | **FLOAT_SUB** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 539 | `0x5f234d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x5f2354` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x2c, 4), (unique, 0x1000024b, 4)` | Floating-point less-than |
| | | | | | |
| 541 | `0x5f235b` | **CBRANCH** | `` | `(ram, 0x5f2363, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5f235b` | **COPY** | `(unique, 0x100012a4, 4)` | `(unique, 0x1000024b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x5f235f` | **COPY** | `(unique, 0x100012a8, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x5f2363` | **MULTIEQUAL** | `(unique, 0x10000257, 4)` | `(unique, 0x100012a4, 4), (unique, 0x100012a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x5f2367` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x5f2367` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x5f236a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 548 | `0x5f236a` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 549 | `0x5f2374` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000026b, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 550 | `0x5f2377` | **CBRANCH** | `` | `(ram, 0x5f237f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 551 | `0x5f2377` | **COPY** | `(unique, 0x100012ac, 4)` | `(unique, 0x1000026b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x5f237b` | **COPY** | `(unique, 0x100012b0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x5f237f` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(unique, 0x100012ac, 4), (unique, 0x100012b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x5f2383` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x5f2383` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x5f2386` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x5f2386` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 558 | `0x5f2386` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x5f2391` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000028f, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 560 | `0x5f2394` | **CBRANCH** | `` | `(ram, 0x5f239c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 561 | `0x5f2394` | **COPY** | `(unique, 0x100012b4, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x5f2398` | **COPY** | `(unique, 0x100012b8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x5f239c` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(unique, 0x100012b4, 4), (unique, 0x100012b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x5f23a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x5f23a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x5f23a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x5f23a3` | **FLOAT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 568 | `0x5f23a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x5f23ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002b3, 4), (stack, 0x20, 4)` | Floating-point less-than |
| | | | | | |
| 570 | `0x5f23b1` | **CBRANCH** | `` | `(ram, 0x5f23b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 571 | `0x5f23b1` | **COPY** | `(unique, 0x100012c4, 4)` | `(unique, 0x10000277, 4)` | Direct copy/assignment of a value |
| 572 | `0x5f23b1` | **COPY** | `(unique, 0x100012e4, 4)` | `(unique, 0x1000029b, 4)` | Direct copy/assignment of a value |
| 573 | `0x5f23b1` | **COPY** | `(unique, 0x10001304, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| 574 | `0x5f23b1` | **COPY** | `(unique, 0x1000132c, 4)` | `(unique, 0x10000217, 4)` | Direct copy/assignment of a value |
| 575 | `0x5f23b1` | **COPY** | `(unique, 0x1000134c, 4)` | `(unique, 0x10000237, 4)` | Direct copy/assignment of a value |
| 576 | `0x5f23b1` | **COPY** | `(unique, 0x1000136c, 4)` | `(unique, 0x10000257, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x5f23b5` | **COPY** | `(unique, 0x10001308, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x5f23bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 579 | `0x5f23bd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 580 | `0x5f23bd` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100012bc, 4), (unique, 0x100012c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5f23bd` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100012dc, 4), (unique, 0x100012e0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5f23bd` | **MULTIEQUAL** | `(unique, 0x1000130c, 4)` | `(unique, 0x1000139c, 4), (unique, 0x1000139c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5f23bd` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10001324, 4), (unique, 0x10001328, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5f23bd` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10001344, 4), (unique, 0x10001348, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5f23bd` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10001364, 4), (unique, 0x10001368, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5f23bd` | **COPY** | `(stack, 0x20, 4)` | `(unique, 0x1000130c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x5f23c0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 588 | `0x5f23c1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 589 | `0x5f23c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 590 | `0x5f23c6` | **CBRANCH** | `` | `(ram, 0x5f2210, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5f23c6` | **COPY** | `(unique, 0x10001268, 4)` | `(stack, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x5f23d3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10001260, 4), (unique, 0x10001264, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5f23d3` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5f23d3` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 614 | `0x5f23d7` | **FLOAT_SUB** | `(unique, 0x10001080, 4)` | `(stack, 0x24, 4), (ram, 0x8d22b0, 4)` | Floating-point subtraction |
| | | | | | |
| 615 | `0x5f23e1` | **FLOAT_SUB** | `(unique, 0x100010a8, 4)` | `(stack, 0x28, 4), (ram, 0x8d22b0, 4)` | Floating-point subtraction |
| | | | | | |
| 616 | `0x5f23eb` | **FLOAT_SUB** | `(unique, 0x100010d4, 4)` | `(stack, 0x2c, 4), (ram, 0x8d22b0, 4)` | Floating-point subtraction |
| | | | | | |
| 617 | `0x5f23fb` | **FLOAT_ADD** | `(unique, 0x1000108c, 4)` | `(ram, 0x8d22b0, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 618 | `0x5f2405` | **FLOAT_ADD** | `(unique, 0x100010e0, 4)` | `(ram, 0x8d22b0, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 619 | `0x5f2413` | **FLOAT_ADD** | `(unique, 0x100010ec, 4)` | `(ram, 0x8d22b0, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 620 | `0x5f241b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x5f241b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x5f241e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 623 | `0x5f2422` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 624 | `0x5f2426` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 625 | `0x5f2428` | **FLOAT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002fb, 4)` | Floating-point addition |
| | | | | | |
| 626 | `0x5f2432` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x5f2432` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x5f2435` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x5f2435` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x5f243a` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 631 | `0x5f243e` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 632 | `0x5f2440` | **FLOAT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000337, 4)` | Floating-point addition |
| | | | | | |
| 633 | `0x5f244a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x5f244a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 635 | `0x5f244d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x5f244d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 637 | `0x5f2452` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 638 | `0x5f2456` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 639 | `0x5f2458` | **FLOAT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000373, 4)` | Floating-point addition |
| | | | | | |
| 640 | `0x5f2464` | **FLOAT_SUB** | `(unique, 0x10001084, 4)` | `(unique, 0x1000108c, 4), (unique, 0x10001080, 4)` | Floating-point subtraction |
| | | | | | |
| 641 | `0x5f2466` | **FLOAT_MULT** | `(unique, 0x10001098, 4)` | `(unique, 0x10001084, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 642 | `0x5f2474` | **FLOAT_SUB** | `(unique, 0x100010ac, 4)` | `(unique, 0x100010e0, 4), (unique, 0x100010a8, 4)` | Floating-point subtraction |
| | | | | | |
| 643 | `0x5f2476` | **FLOAT_MULT** | `(unique, 0x100010c0, 4)` | `(unique, 0x100010ac, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 644 | `0x5f2484` | **FLOAT_SUB** | `(unique, 0x1000038f, 4)` | `(unique, 0x100010ec, 4), (unique, 0x100010d4, 4)` | Floating-point subtraction |
| | | | | | |
| 645 | `0x5f2488` | **FLOAT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 646 | `0x5f2492` | **FLOAT_ADD** | `(unique, 0x10001088, 4)` | `(unique, 0x1000108c, 4), (unique, 0x10001080, 4)` | Floating-point addition |
| | | | | | |
| 647 | `0x5f249c` | **FLOAT_ADD** | `(unique, 0x100010b0, 4)` | `(unique, 0x100010e0, 4), (unique, 0x100010a8, 4)` | Floating-point addition |
| | | | | | |
| 648 | `0x5f24a6` | **FLOAT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x100010ec, 4), (unique, 0x100010d4, 4)` | Floating-point addition |
| | | | | | |
| 649 | `0x5f24ae` | **FLOAT_MULT** | `(unique, 0x100003cb, 4)` | `(unique, 0x10001088, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 650 | `0x5f24ba` | **FLOAT_MULT** | `(unique, 0x100010b4, 4)` | `(unique, 0x100010b0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 651 | `0x5f24c4` | **FLOAT_MULT** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003a3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 652 | `0x5f24ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 653 | `0x5f24d8` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 654 | `0x5f24d8` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5f24d8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5f24d8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5f24d8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5f24d8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x10000367, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5f24d8` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100003cb, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5f24d8` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x100010b4, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5f24d8` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x100003bb, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5f24d8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5f24d8` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5f24d8` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5f24d8` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x100002ef, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5f24d8` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5f24d8` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5f24d8` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5f24d8` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5f24d8` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5f24d8` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5f24d8` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5f24d8` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x5f24e1` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x10001098, 4), (stack, 0x68, 4)` | Floating-point multiplication |
| | | | | | |
| 675 | `0x5f24e5` | **FLOAT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003e3, 4)` | Floating-point addition |
| | | | | | |
| 676 | `0x5f24eb` | **FLOAT_MULT** | `(unique, 0x1000040b, 4)` | `(unique, 0x100010c0, 4), (unique, 0x1000032b, 4)` | Floating-point multiplication |
| | | | | | |
| 677 | `0x5f24ef` | **FLOAT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040b, 4)` | Floating-point addition |
| | | | | | |
| 678 | `0x5f24f9` | **FLOAT_MULT** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000393, 4), (stack, 0x4c, 4)` | Floating-point multiplication |
| | | | | | |
| 679 | `0x5f24fd` | **FLOAT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (unique, 0x1000041b, 4)` | Floating-point addition |
| | | | | | |
| 680 | `0x5f2509` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003e7, 4), (unique, 0x1000040f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 681 | `0x5f250c` | **CBRANCH** | `` | `(ram, 0x5f2688, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x5f2518` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003e7, 4), (unique, 0x1000041f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 683 | `0x5f251b` | **CBRANCH** | `` | `(ram, 0x5f268a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x5f2521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 685 | `0x5f2523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x5f2523` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 687 | `0x5f252e` | **FLOAT_MULT** | `(unique, 0x10000433, 4)` | `(unique, 0x17200, 4), (unique, 0x10001098, 4)` | Floating-point multiplication |
| | | | | | |
| 688 | `0x5f254a` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0x17200, 4), (unique, 0x10001098, 4)` | Floating-point multiplication |
| | | | | | |
| 689 | `0x5f254e` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x5f2564` | **FLOAT_MULT** | `(unique, 0x100004e7, 4)` | `(unique, 0x10001098, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 691 | `0x5f2572` | **FLOAT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x10000433, 4), (stack, 0x5c, 4)` | Floating-point addition |
| | | | | | |
| 692 | `0x5f2586` | **FLOAT_ADD** | `(unique, 0x100004d7, 4)` | `(stack, 0x60, 4), (unique, 0x1000046f, 4)` | Floating-point addition |
| | | | | | |
| 693 | `0x5f2594` | **FLOAT_ADD** | `(unique, 0x100004ff, 4)` | `(stack, 0x64, 4), (unique, 0x100004e7, 4)` | Floating-point addition |
| | | | | | |
| 694 | `0x5f25b8` | **FLOAT_SUB** | `(unique, 0x1000053b, 4)` | `(stack, 0x5c, 4), (unique, 0x10000433, 4)` | Floating-point subtraction |
| | | | | | |
| 695 | `0x5f25cc` | **FLOAT_SUB** | `(unique, 0x100004bb, 4)` | `(stack, 0x60, 4), (unique, 0x1000046f, 4)` | Floating-point subtraction |
| | | | | | |
| 696 | `0x5f25de` | **FLOAT_SUB** | `(unique, 0x1000052f, 4)` | `(stack, 0x64, 4), (unique, 0x100004e7, 4)` | Floating-point subtraction |
| | | | | | |
| 697 | `0x5f25f4` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 698 | `0x5f25f4` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5f25f4` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x1000138c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5f25f4` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10001398, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5f25f4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5f25f4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100004e7, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5f25f4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5f25f4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5f25f4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5f25f4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5f25f4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5f25f4` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5f25f4` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x1000041f, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5f25f4` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5f25f4` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5f25f4` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5f25f4` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5f25f4` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5f25f4` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5f25f4` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5f25f4` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5f25f4` | **COPY** | `(unique, 0x1000138c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 719 | `0x5f25f4` | **COPY** | `(unique, 0x10001398, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x5f25fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x5f25fd` | **FLOAT_MULT** | `(unique, 0x1000054b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 722 | `0x5f25fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x5f2604` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x5f2604` | **FLOAT_MULT** | `(unique, 0x10000677, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 725 | `0x5f2604` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)