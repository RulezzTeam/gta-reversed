# P-code Listing: `__87except`

> **Function:** `__87except` | **Entry:** `0x11647b1` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__handle_exc` | `0x1161dd6` | — | [method.md](../handle_exc_0x1161dd6/method.md) | No |
| `__raise_exc` | `0x1161b31` | — | [method.md](../raise_exc_0x1161b31/method.md) | No |
| `__ctrlfp` | `0x116234f` | — | [method.md](../ctrlfp_0x116234f/method.md) | No |
| `FUN_011647ae` | `0x11647ae` | — | [method.md](../FUN_011647ae_0x11647ae/method.md) | No |
| `__set_errno` | `0x1161ffa` | — | [method.md](../set_errno_0x1161ffa/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| int * | int | — |
| ushort * | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11647c2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11647cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 2 | `0x11647cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x11647d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x11647d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x11647dc` | **CBRANCH** | `` | `(ram, 0x1164809, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x11647de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x11647df` | **CBRANCH** | `` | `(ram, 0x1164805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11647e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x11647e2` | **CBRANCH** | `` | `(ram, 0x1164801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x11647e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x11647e5` | **CBRANCH** | `` | `(ram, 0x11647fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x11647e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x11647e8` | **CBRANCH** | `` | `(ram, 0x1164809, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x11647eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x11647ec` | **CBRANCH** | `` | `(ram, 0x11647f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x11647ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x11647ef` | **CBRANCH** | `` | `(ram, 0x1164865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x11647f1` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x11647f3` | **BRANCH** | `` | `(ram, 0x116480b, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x11647f5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x11647f5` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11647f5` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x11647fb` | **BRANCH** | `` | `(ram, 0x1164865, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x11647fd` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11647ff` | **BRANCH** | `` | `(ram, 0x116480b, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1164801` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1164803` | **BRANCH** | `` | `(ram, 0x116480b, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x1164805` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1164807` | **BRANCH** | `` | `(ram, 0x116480b, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1164809` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x116480b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x116480d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1164812` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1161dd6, 8), (stack, 0xffffffffffffff5c, 4), (uni...` | Direct function call |
| 34 | `0x1164812` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1164812` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1164812` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1164812` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1164812` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1164812` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x116481a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x116481c` | **CBRANCH** | `` | `(ram, 0x1164865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1164821` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1164824` | **CBRANCH** | `` | `(ram, 0x1164837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1164826` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1164829` | **CBRANCH** | `` | `(ram, 0x1164837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x116482b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x116482e` | **CBRANCH** | `` | `(ram, 0x1164837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1164830` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x1164835` | **BRANCH** | `` | `(ram, 0x116484c, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x116483b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4)` | Load value from memory address |
| 51 | `0x116483b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x116483b` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x116483e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x1164845` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x116484c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x116484c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x116484d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x1164853` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1164858` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x116485d` | **CALL** | `` | `(ram, 0x1161b31, 8), (unique, 0x7600, 4), (unique, 0x7600...` | Direct function call |
| 61 | `0x116485d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x116485d` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x116485d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x116485d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x116485d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x116485d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x1164865` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1164865` | **MULTIEQUAL** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (ram, 0x14cb570, 4), (ram, 0x14cb570...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1164865` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1164865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1164865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1164865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x116486e` | **CALL** | `` | `(ram, 0x116234f, 8), (stack, 0xffffffffffffff6c, 4), (con...` | Direct function call |
| 74 | `0x116486e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x116486e` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x116486e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x116486e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x116486e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x116486e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x1164873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 81 | `0x1164873` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x1164878` | **CBRANCH** | `` | `(ram, 0x116488e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x116487a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cb570, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x1164881` | **CBRANCH** | `` | `(ram, 0x116488e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1164884` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11647ae, 8), (stack, 0x8, 4)` | Direct function call |
| 86 | `0x1164884` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1164884` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1164884` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1164884` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1164884` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1164884` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x1164889` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x116488c` | **CBRANCH** | `` | `(ram, 0x1164896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x116488e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 95 | `0x116488e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x116488e` | **MULTIEQUAL** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (ram, 0x14cb570, 4), (ram, 0x14cb570...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x116488e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x116488e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x116488e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x116488e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x1164890` | **CALL** | `` | `(ram, 0x1161ffa, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x1164890` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1164890` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1164890` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1164890` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1164890` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1164890` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1164896` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 109 | `0x1164896` | **COPY** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x11648a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x11648a8` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 112 | `0x11648a8` | **COPY** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4)` | Direct copy/assignment of a value |
| 113 | `0x11648a8` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 114 | `0x11648a8` | **COPY** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4)` | Direct copy/assignment of a value |
| 115 | `0x11648a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |