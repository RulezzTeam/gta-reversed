_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00587143`

> **Function:** `FUN_00587143` | **Entry:** `0x587143` | **Total ops:** 1572

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00584770` | `0x584770` | — | [method.md](../FUN_00584770_0x584770/method.md) | No |
| `FUN_0043ea00` | `0x43ea00` | — | [method.md](../FUN_0043ea00_0x43ea00/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_0056e400` | `0x56e400` | — | [method.md](../FUN_0056e400_0x56e400/method.md) | No |
| `FUN_00584070` | `0x584070` | — | [method.md](../FUN_00584070_0x584070/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00584850` | `0x584850` | — | [method.md](../FUN_00584850_0x584850/method.md) | No |
| `FUN_00727d60` | `0x727d60` | — | [method.md](../FUN_00727d60_0x727d60/method.md) | No |
| `FUN_005859f0` | `0x5859f0` | — | [method.md](../FUN_005859f0_0x5859f0/method.md) | No |
| `thunk_FUN_00587b89` | `0x401418` | — | [method.md](../thunk_FUN_00587b89_0x401418/method.md) | No |
| `FUN_00583af0` | `0x583af0` | — | [method.md](../FUN_00583af0_0x583af0/method.md) | No |
| `FUN_00585ff0` | `0x585ff0` | — | [method.md](../FUN_00585ff0_0x585ff0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587160` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x584770, 8)` | Direct function call |
| 1 | `0x587160` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x587160` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x587160` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x587160` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x587160` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x587160` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x587160` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x587160` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x587160` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x587160` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x587160` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x587160` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x587160` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x587160` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x587160` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x587160` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x587160` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x587160` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x587160` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x587160` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x587160` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x587160` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x587160` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5871d5` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x1000063f, 4), (register, 0x1c, 4)` | Integer addition |
| 25 | `0x5871d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5871d5` | **PTRSUB** | `(unique, 0x100005b0, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5871d5` | **CAST** | `(unique, 0x1000063f, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| 28 | `0x5871d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5871db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5871dd` | **CBRANCH** | `` | `(ram, 0x5871e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5871df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5871e4` | **CALL** | `` | `(ram, 0x43ea00, 8), (unique, 0x7600, 4)` | Direct function call |
| 33 | `0x5871e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5871e4` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5871e4` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5871e4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5871e4` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5871e4` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5871e4` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5871e4` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5871e4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5871e4` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5871e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5871e4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5871e4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5871e4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5871e4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5871e4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5871e4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5871e4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5871e4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5871e4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5871e4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5871e4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5871e4` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5871e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 57 | `0x5871e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5871e9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5871e9` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5871e9` | **PTRSUB** | `(unique, 0x100005c8, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5871ef` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 81 | `0x5871f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5871f3` | **CBRANCH** | `` | `(ram, 0x5871fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5871f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x5871f7` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x587205` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x587209` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x58720e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x587213` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x587217` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 90 | `0x587217` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x587217` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x587217` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x587217` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x587217` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x587217` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x587217` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x587217` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x587217` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x587217` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x587217` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x587217` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x587217` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x587217` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x587217` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x587217` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x587217` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x587217` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x587217` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x587217` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x587217` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x587217` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x587217` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x58721c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x587221` | **CALL** | `(unique, 0x10000647, 10)` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 115 | `0x587221` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x587221` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x587221` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x587221` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x587221` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x587221` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x587221` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x587221` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x587221` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x587221` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x587221` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x587221` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x587221` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x587221` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x587221` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x587221` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x587221` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x587221` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x587221` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x587221` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x587221` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x587221` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x587221` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x587221` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000647, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x587226` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 140 | `0x58722a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x58722f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x587234` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 143 | `0x587234` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x587234` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x587234` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x587234` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x587234` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x587234` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x587234` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x587234` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x587234` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x587234` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x587234` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x587234` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0xa900, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x587234` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x587234` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x587234` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x587234` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x587234` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x587234` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x587234` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x587234` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x587234` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x587234` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x587234` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x587239` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005bc, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 167 | `0x587239` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x587239` | **PTRSUB** | `(unique, 0x100005bc, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x587242` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 170 | `0x587242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x587244` | **CBRANCH** | `` | `(ram, 0x587264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x587252` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 173 | `0x587255` | **CBRANCH** | `` | `(ram, 0x587264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x58725c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x58725e` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x587269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x58726b` | **CBRANCH** | `` | `(ram, 0x587790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x587275` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 179 | `0x587275` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x587275` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x587275` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x587275` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x587275` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x587275` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x587275` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x587275` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x587275` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x587275` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x587275` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x587275` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x587275` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x587275` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x587275` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x587275` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x587275` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x587275` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x587275` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x587275` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x587275` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x587275` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x587275` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x58727d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x58727f` | **CBRANCH** | `` | `(ram, 0x587790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x587285` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005cc, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 205 | `0x587285` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x587285` | **PTRSUB** | `(unique, 0x100005cc, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x58728b` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x10000651, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x58728b` | **CAST** | `(unique, 0x10000651, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x58728e` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 210 | `0x587290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x587292` | **CBRANCH** | `` | `(ram, 0x587790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x587298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x58729a` | **CBRANCH** | `` | `(ram, 0x587790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5872a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x5872a6` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5872ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c0, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 217 | `0x5872ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x5872ac` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 219 | `0x5872ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x5872ac` | **PTRSUB** | `(unique, 0x100005c0, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x5872b3` | **CBRANCH** | `` | `(ram, 0x5872da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x5872b9` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x5872c1` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x5872c5` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000177, 4), (unique, 0x1000015f, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x5872c7` | **FLOAT_SQRT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000167, 4)` | Floating-point square root |
| | | | | | |
| 226 | `0x5872c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016f, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 227 | `0x5872c9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000016f, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 228 | `0x5872d1` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x5872d4` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x5872de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x5872e0` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x5872e8` | **CBRANCH** | `` | `(ram, 0x5872f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x5872ea` | **CALL** | `(unique, 0x1000068b, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 234 | `0x5872ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5872ea` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5872ea` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5872ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5872ea` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5872ea` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5872ea` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5872ea` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5872ea` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5872ea` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5872ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5872ea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5872ea` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5872ea` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5872ea` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5872ea` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5872ea` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5872ea` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5872ea` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5872ea` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5872ea` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5872ea` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5872ea` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5872ea` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000068b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5872ef` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 259 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5872f3` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5872f3` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5872f3` | **COPY** | `(unique, 0x1000062f, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x5872f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x5872fa` | **CBRANCH** | `` | `(ram, 0x587309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x587301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba678f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x587303` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x58730d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x587318` | **CALL** | `` | `(ram, 0x56e400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 289 | `0x587318` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x587318` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x587318` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x587318` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x587318` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x587318` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x587318` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x587318` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x587318` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x587318` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x587318` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x587318` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x587318` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x587318` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x587318` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x587318` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x587318` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x587318` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x587318` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x587318` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x587318` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x587318` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x587318` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x587321` | **FLOAT_SUB** | `(unique, 0x100004e4, 4)` | `(unique, 0x1000062f, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 313 | `0x587330` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e4, 4), (stack, 0x30, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 314 | `0x587333` | **CBRANCH** | `` | `(ram, 0x587627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x58733e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x587340` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x587346` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x100006a5, 4), (register, 0x1c, 4)` | Integer addition |
| 318 | `0x587346` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x587346` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 320 | `0x587346` | **PTRSUB** | `(unique, 0x100005a4, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x587346` | **CAST** | `(unique, 0x100006a5, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| 322 | `0x587346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x587352` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 324 | `0x58735c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 325 | `0x587364` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 326 | `0x58736b` | **CALL** | `` | `(ram, 0x584070, 8), (stack, 0x34, 4), (stack, 0x38, 4), (...` | Direct function call |
| 327 | `0x58736b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58736b` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58736b` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58736b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58736b` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58736b` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58736b` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58736b` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58736b` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58736b` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58736b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58736b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x58736b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x58736b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58736b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x58736b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x58736b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x58736b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x58736b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x58736b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x58736b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x58736b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x58736b` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x58737a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 351 | `0x58737a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 352 | `0x58737a` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 353 | `0x58737a` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 354 | `0x58737a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 355 | `0x58737a` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 356 | `0x58737a` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 357 | `0x58737a` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 358 | `0x58737a` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 359 | `0x58737a` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 360 | `0x58737a` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 361 | `0x58737a` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x58762b` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x1000062f, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 363 | `0x587631` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x30, 4), (unique, 0x100001c3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 364 | `0x58763a` | **CBRANCH** | `` | `(ram, 0x58767e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x587641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x587643` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x587649` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x1000069d, 4), (register, 0x1c, 4)` | Integer addition |
| 368 | `0x587649` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x587649` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x587649` | **PTRSUB** | `(unique, 0x100005a8, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x587649` | **CAST** | `(unique, 0x1000069d, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| 372 | `0x587649` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x587655` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 374 | `0x58765f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 375 | `0x587667` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 376 | `0x58766e` | **CALL** | `` | `(ram, 0x584070, 8), (stack, 0x34, 4), (stack, 0x38, 4), (...` | Direct function call |
| 377 | `0x58766e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58766e` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58766e` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58766e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58766e` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58766e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58766e` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58766e` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58766e` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58766e` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58766e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58766e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58766e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58766e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58766e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58766e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x58766e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58766e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58766e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58766e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58766e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58766e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58766e` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x58767d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 401 | `0x58767d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 402 | `0x58767d` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 403 | `0x58767d` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 404 | `0x58767d` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 405 | `0x58767d` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 406 | `0x58767d` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 407 | `0x58767d` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 408 | `0x58767d` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 409 | `0x58767d` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 410 | `0x58767d` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 411 | `0x58767d` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x58767e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 413 | `0x58768b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 414 | `0x58768b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 415 | `0x58768b` | **PTRSUB** | `(unique, 0x10000594, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x58768b` | **INT_MULT** | `(unique, 0x10000600, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 417 | `0x58768b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000594, 4), (unique, 0x10000600, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x58769a` | **CBRANCH** | `` | `(ram, 0x587713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x58769c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x5876a2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 421 | `0x5876a6` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 422 | `0x5876ae` | **CALL** | `(unique, 0x10000695, 4)` | `(ram, 0x7170c0, 8), (register, 0x18, 4), (register, 0x4, ...` | Direct function call |
| 423 | `0x5876ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5876ae` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5876ae` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5876ae` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5876ae` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5876ae` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5876ae` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5876ae` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5876ae` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5876ae` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5876ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5876ae` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5876ae` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5876ae` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5876ae` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5876ae` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5876ae` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5876ae` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5876ae` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5876ae` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5876ae` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5876ae` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5876ae` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5876ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x5876b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 448 | `0x5876c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4)` | Direct function call |
| 449 | `0x5876c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5876c8` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5876c8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5876c8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5876c8` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5876c8` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5876c8` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5876c8` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5876c8` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5876c8` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5876c8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5876c8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5876c8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5876c8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5876c8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5876c8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5876c8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5876c8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5876c8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5876c8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5876c8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5876c8` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5876c8` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x5876e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 473 | `0x5876e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5876e0` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5876e0` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5876e0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5876e0` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5876e0` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5876e0` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5876e0` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5876e0` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5876e0` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5876e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5876e0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5876e0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5876e0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5876e0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5876e0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5876e0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5876e0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5876e0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5876e0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5876e0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5876e0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5876e0` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x5876e9` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0x50, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 497 | `0x587703` | **CALL** | `` | `(ram, 0x584850, 8), (unique, 0x100005d0, 4), (stack, 0x34...` | Direct function call |
| 498 | `0x587703` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x587703` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x587703` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x587703` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x587703` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x587703` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x587703` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x587703` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x587703` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x587703` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x587703` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x587703` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x587703` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x587703` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x587703` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x587703` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x587703` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x587703` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x587703` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x587703` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x587703` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x587703` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x587703` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x587703` | **PTRSUB** | `(unique, 0x100005d0, 4)` | `(const, 0x0, 4), (const, 0xbaa258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 522 | `0x587712` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 523 | `0x587712` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 524 | `0x587712` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 525 | `0x587712` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 526 | `0x587712` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 527 | `0x587712` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 528 | `0x587712` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 529 | `0x587712` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 530 | `0x587712` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 531 | `0x587712` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 532 | `0x587712` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 533 | `0x587712` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x587715` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 535 | `0x587719` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 536 | `0x58771d` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 537 | `0x587725` | **CALL** | `(unique, 0x10000699, 4)` | `(ram, 0x7170c0, 8), (register, 0x18, 4), (register, 0x0, ...` | Direct function call |
| 538 | `0x587725` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x587725` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x587725` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x587725` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x587725` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x587725` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x587725` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x587725` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x587725` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x587725` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x587725` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x587725` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x587725` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x587725` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x587725` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x587725` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x587725` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x587725` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x587725` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x587725` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x587725` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x587725` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x587725` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x587725` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x587730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 563 | `0x58773f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4)` | Direct function call |
| 564 | `0x58773f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58773f` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58773f` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58773f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58773f` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58773f` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x58773f` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x58773f` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x58773f` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x58773f` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58773f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x58773f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58773f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x58773f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x58773f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x58773f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58773f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x58773f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58773f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x58773f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x58773f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x58773f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x58773f` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x587757` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 588 | `0x587757` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x587757` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x587757` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x587757` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x587757` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x587757` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x587757` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x587757` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x587757` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x587757` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x587757` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x587757` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x587757` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x587757` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x587757` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x587757` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x587757` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x587757` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x587757` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x587757` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x587757` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x587757` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x587757` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x587762` | **FLOAT_ADD** | `(unique, 0x100004f7, 4)` | `(ram, 0xba8310, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 612 | `0x587772` | **FLOAT_SUB** | `(unique, 0x100004fb, 4)` | `(stack, 0x50, 4), (unique, 0x100004f7, 4)` | Floating-point subtraction |
| | | | | | |
| 613 | `0x587780` | **CALL** | `` | `(ram, 0x584850, 8), (unique, 0x100005d4, 4), (stack, 0x34...` | Direct function call |
| 614 | `0x587780` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x587780` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x587780` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x587780` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x587780` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x587780` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x587780` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x587780` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x587780` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x587780` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x587780` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x587780` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x587780` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x587780` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x587780` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x587780` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x587780` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x587780` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x587780` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x587780` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x587780` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x587780` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x587780` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x587780` | **PTRSUB** | `(unique, 0x100005d4, 4)` | `(const, 0x0, 4), (const, 0xbaa258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x58778f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 639 | `0x58778f` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 640 | `0x58778f` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 641 | `0x58778f` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 642 | `0x58778f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 643 | `0x58778f` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 644 | `0x58778f` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 645 | `0x58778f` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 646 | `0x58778f` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 647 | `0x58778f` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 648 | `0x58778f` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 649 | `0x58778f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x587790` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x587790` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1), (ram, 0xa444a2, 1...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x587790` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x587790` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x587790` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1), (ram, 0xba678f, 1...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x587790` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x587790` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x587790` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4), (ram, 0xba8310, 4...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x587790` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x587790` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1), (ram, 0xbaa370, 1...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x587790` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x587790` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x587790` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x587790` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x587790` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x587790` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x587790` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x587790` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x587790` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x587790` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x587790` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x587790` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x587790` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x587790` | **COPY** | `(unique, 0x10000633, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x587794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 675 | `0x587796` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 676 | `0x587796` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 677 | `0x587796` | **PTRSUB** | `(unique, 0x100005b4, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 678 | `0x58779c` | **CBRANCH** | `` | `(ram, 0x587bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x5877a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x5877a4` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x5877b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 682 | `0x5877b2` | **CBRANCH** | `` | `(ram, 0x5877c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x5877b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba678f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 684 | `0x5877bb` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x5877c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 686 | `0x5877c7` | **CBRANCH** | `` | `(ram, 0x5878ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x5877d1` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 688 | `0x5877d9` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | Floating-point multiplication |
| | | | | | |
| 689 | `0x5877dd` | **FLOAT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000299, 4), (unique, 0x10000281, 4)` | Floating-point addition |
| | | | | | |
| 690 | `0x5877df` | **FLOAT_SQRT** | `(unique, 0x10000291, 4)` | `(unique, 0x10000289, 4)` | Floating-point square root |
| | | | | | |
| 691 | `0x5877e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000291, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 692 | `0x5877e1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000291, 4), (const, 0x3f666666, 4)` | Floating-point equality comparison |
| | | | | | |
| 693 | `0x5877e9` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 694 | `0x5877ec` | **CBRANCH** | `` | `(ram, 0x587b84, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x5877f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 696 | `0x5877f4` | **CBRANCH** | `` | `(ram, 0x587b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x5877fa` | **INT2FLOAT** | `(unique, 0x10000532, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 698 | `0x587808` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x58780a` | **FLOAT_MULT** | `(unique, 0x1000050e, 4)` | `(unique, 0x10000532, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 700 | `0x587819` | **FLOAT_MULT** | `(unique, 0x10000512, 4)` | `(unique, 0x1000050e, 4), (const, 0x42bc0000, 4)` | Floating-point multiplication |
| | | | | | |
| 701 | `0x58781f` | **COPY** | `(stack, 0x28, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x587825` | **FLOAT_DIV** | `(unique, 0x10000516, 4)` | `(unique, 0x10000512, 4), (ram, 0xba8314, 4)` | Floating-point division |
| | | | | | |
| 703 | `0x58782f` | **COPY** | `(stack, 0x2c, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x587833` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(stack, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 705 | `0x587833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x587833` | **FLOAT_MULT** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000516, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 707 | `0x587833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x587836` | **FLOAT_MULT** | `(unique, 0x1000051e, 4)` | `(unique, 0x1000051a, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 709 | `0x587840` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 710 | `0x587840` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x587840` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x587840` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x587840` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x587840` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x587840` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x587840` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x587840` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x587840` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x587840` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x587840` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x587840` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x587840` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x587840` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x587840` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x587840` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x587840` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x587840` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x587840` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x587840` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x587840` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x587840` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x587840` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x587840` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x58784b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x587850` | **CALL** | `` | `(ram, 0x727d60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 736 | `0x587850` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x587850` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x587850` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x587850` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x587850` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x587850` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x587850` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x587850` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x587850` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x587850` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x587850` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x587850` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x587850` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x587850` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x587850` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x587850` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x587850` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x587850` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x587850` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x587850` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x587850` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x587850` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x587850` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x587860` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x58787a` | **COPY** | `(stack, 0x28, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x58787e` | **COPY** | `(stack, 0x2c, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x587882` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xdc, 4), (const, 0xdc, 4), (...` | Direct function call |
| 763 | `0x587882` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x587882` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x587882` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x587882` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x587882` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x587882` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x587882` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x587882` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x587882` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x587882` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x587882` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x587882` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x587882` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x587882` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x587882` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x587882` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x587882` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x587882` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x587882` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x587882` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x587882` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x587882` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x587882` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x587882` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x587887` | **INT2FLOAT** | `(unique, 0x10000546, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 788 | `0x58788f` | **FLOAT_MULT** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000546, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 789 | `0x587895` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 790 | `0x587899` | **FLOAT_SUB** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000051e, 4), (unique, 0x1000053a, 4)` | Floating-point subtraction |
| | | | | | |
| 791 | `0x5878a1` | **CALL** | `` | `(ram, 0x727d60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 792 | `0x5878a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5878a1` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5878a1` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5878a1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5878a1` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)