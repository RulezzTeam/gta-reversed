# P-code Listing: `FUN_0083365f`

> **Function:** `FUN_0083365f` | **Entry:** `0x83365f` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082e318` | `0x82e318` | — | [method.md](../FUN_0082e318_0x82e318/method.md) | No |
| `__raise_exc` | `0x82e073` | — | [method.md](../raise_exc_0x82e073/method.md) | No |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |
| `FUN_00833605` | `0x833605` | — | [method.md](../FUN_00833605_0x833605/method.md) | No |
| `__set_errno_from_matherr` | `0x82e53a` | — | [method.md](../set_errno_from_matherr_0x82e53a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| ushort * | ushort | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833670` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x83367e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 2 | `0x83367e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x833685` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x833687` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x83368d` | **CBRANCH** | `` | `(ram, 0x8336ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x83368f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x833690` | **CBRANCH** | `` | `(ram, 0x8336b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x833692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x833693` | **CBRANCH** | `` | `(ram, 0x8336b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x833695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x833696` | **CBRANCH** | `` | `(ram, 0x8336ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x833698` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x833699` | **CBRANCH** | `` | `(ram, 0x8336ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x83369c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x83369d` | **CBRANCH** | `` | `(ram, 0x8336a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x83369f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x8336a0` | **CBRANCH** | `` | `(ram, 0x833716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x8336a2` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x8336a4` | **BRANCH** | `` | `(ram, 0x8336bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x8336a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x8336a6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8336a6` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x8336ac` | **BRANCH** | `` | `(ram, 0x833716, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x8336ae` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x8336b0` | **BRANCH** | `` | `(ram, 0x8336bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x8336b2` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x8336b4` | **BRANCH** | `` | `(ram, 0x8336bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x8336b6` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x8336b8` | **BRANCH** | `` | `(ram, 0x8336bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x8336ba` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8336bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x8336be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x8336c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e318, 8), (stack, 0xffffffffffffff5c, 4), (uniq...` | Direct function call |
| 34 | `0x8336c3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8336c3` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8336c3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8336c3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8336c3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8336c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x8336cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x8336cd` | **CBRANCH** | `` | `(ram, 0x833716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x8336d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x8336d5` | **CBRANCH** | `` | `(ram, 0x8336e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x8336d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x8336da` | **CBRANCH** | `` | `(ram, 0x8336e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8336dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x8336df` | **CBRANCH** | `` | `(ram, 0x8336e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x8336e1` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x8336e6` | **BRANCH** | `` | `(ram, 0x8336fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x8336ec` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4)` | Load value from memory address |
| 51 | `0x8336ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x8336ec` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x8336ef` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x8336f6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x8336fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x8336fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x8336fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x833704` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x833709` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x83370e` | **CALL** | `` | `(ram, 0x82e073, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 61 | `0x83370e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x83370e` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x83370e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x83370e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x83370e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x83370e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x833716` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x833716` | **MULTIEQUAL** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (ram, 0x8e3ae0, 4), (ram, 0x8e3ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x833716` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x833716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x833716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x833716` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x83371f` | **CALL** | `` | `(ram, 0x82e8a7, 8), (stack, 0xffffffffffffff6c, 4), (cons...` | Direct function call |
| 74 | `0x83371f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x83371f` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x83371f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x83371f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x83371f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x83371f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x833724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 81 | `0x833724` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x833729` | **CBRANCH** | `` | `(ram, 0x83373f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x83372b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3ae0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x833732` | **CBRANCH** | `` | `(ram, 0x83373f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x833735` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833605, 8), (stack, 0x8, 4)` | Direct function call |
| 86 | `0x833735` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x833735` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x833735` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x833735` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x833735` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x833735` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x83373a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x83373d` | **CBRANCH** | `` | `(ram, 0x833747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x83373f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 95 | `0x83373f` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x83373f` | **MULTIEQUAL** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (ram, 0x8e3ae0, 4), (ram, 0x8e3ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x83373f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x83373f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x83373f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x83373f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x833741` | **CALL** | `` | `(ram, 0x82e53a, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x833741` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x833741` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x833741` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x833741` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x833741` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x833741` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x833747` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 109 | `0x833747` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x83375c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x83375c` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 112 | `0x83375c` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |
| 113 | `0x83375c` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 114 | `0x83375c` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |
| 115 | `0x83375c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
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