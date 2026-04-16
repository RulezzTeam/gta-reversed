# P-code Listing: `FUN_0049b0e0`

> **Function:** `FUN_0049b0e0` | **Entry:** `0x49b0e0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006e3290` | `0x6e3290` | — | [method.md](../FUN_006e3290_0x6e3290/method.md) | No |
| `FUN_006a3580` | `0x6a3580` | — | [method.md](../FUN_006a3580_0x6a3580/method.md) | No |
| `FUN_006a3670` | `0x6a3670` | — | [method.md](../FUN_006a3670_0x6a3670/method.md) | No |
| `FUN_006a35a0` | `0x6a35a0` | — | [method.md](../FUN_006a35a0_0x6a35a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b0e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x49b0ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x49b0ec` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x49b0ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c2, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x49b0f5` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 5 | `0x49b0f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x49b0f5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x49b0f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x49b0f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x49b0f9` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x49b0f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x49b106` | **CALL** | `` | `(ram, 0x6e3290, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 12 | `0x49b10b` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 13 | `0x49b10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x49b10b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x49b111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x49b113` | **CBRANCH** | `` | `(ram, 0x49b1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x49b11b` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 18 | `0x49b11b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x49b11b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x49b11b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x49b11f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000be, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 22 | `0x49b11f` | **INT_AND** | `(unique, 0x100000be, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x49b122` | **CBRANCH** | `` | `(ram, 0x49b12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x49b127` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000005e, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x49b127` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4), (const, 0x7c00, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x49b12a` | **BRANCH** | `` | `(ram, 0x49b13f, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x49b12c` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 28 | `0x49b12c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x49b12c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x49b132` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x49b132` | **INT_AND** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4), (const, 0x7c00, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x49b135` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x49b138` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Integer addition |
| 34 | `0x49b138` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x49b138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 36 | `0x49b138` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x49b13f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x49b14e` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 39 | `0x49b159` | **CALL** | `` | `(ram, 0x6a3580, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 40 | `0x49b162` | **CALL** | `` | `(ram, 0x6a3580, 8), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 41 | `0x49b16b` | **CALL** | `` | `(ram, 0x6a3580, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 42 | `0x49b174` | **CALL** | `` | `(ram, 0x6a3580, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 43 | `0x49b17c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x49b183` | **CALL** | `` | `(ram, 0x6a3670, 8), (const, 0xc, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 45 | `0x49b18b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x49b192` | **CALL** | `` | `(ram, 0x6a3670, 8), (const, 0xd, 4), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 47 | `0x49b19a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x49b1a1` | **CALL** | `` | `(ram, 0x6a35a0, 8), (const, 0x10, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 49 | `0x49b1a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x49b1b0` | **CALL** | `` | `(ram, 0x6a35a0, 8), (const, 0x11, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 51 | `0x49b1b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |