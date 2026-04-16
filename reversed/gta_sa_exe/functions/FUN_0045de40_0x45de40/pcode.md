# P-code Listing: `FUN_0045de40`

> **Function:** `FUN_0045de40` | **Entry:** `0x45de40` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045c850` | `0x45c850` | — | [method.md](../FUN_0045c850_0x45c850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined3 | undefined3 | — |
| uint | uint | — |
| undefined8 | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45de48` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45de4a` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x45de50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x45de50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x45de50` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x45de50` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 6 | `0x45de50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x45de50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x45de50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x45de50` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x45de50` | **INT_RIGHT** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x45de56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x45de58` | **CBRANCH** | `` | `(ram, 0x45dea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x45de5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 14 | `0x45de5a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x45de5c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x45de5e` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x45de60` | **CBRANCH** | `` | `(ram, 0x45dea6, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 18 | `0x45de60` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x45de60` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x45de60` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000006f, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x45de60` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x45de60` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x45de60` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x45de64` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004b, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x45de74` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 26 | `0x45de7b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000042, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 27 | `0x45de7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 28 | `0x45de7b` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000078, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x45de7b` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x10000046, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x45de7b` | **CAST** | `(unique, 0x10000078, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x45de80` | **BRANCH** | `` | `(ram, 0x45de8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x45de82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x45de82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x45de85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x45de87` | **CBRANCH** | `` | `(ram, 0x45de91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x45de89` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000077, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x45de89` | **CAST** | `(unique, 0x10000077, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x45de8c` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x45de8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 40 | `0x45de8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x45de8f` | **CBRANCH** | `` | `(ram, 0x45debc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x45de92` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x45c850, 8), (unique, 0x1000004b, 4)` | Direct function call |
| 43 | `0x45de92` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45de92` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x45de92` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000005b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x45de92` | **INT_RIGHT** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000079, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x45de92` | **CAST** | `(unique, 0x10000079, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x45de97` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 49 | `0x45de99` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x45de99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x45de99` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000063, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x45de99` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 53 | `0x45de99` | **INT_RIGHT** | `(unique, 0x10000063, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x45de99` | **CAST** | `(unique, 0x10000081, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x45de9c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x45dea4` | **COPY** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x45dea6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x186a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x45dea6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x45dea6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x45deac` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x45deb3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa43087, 4), (unique, 0x10000089, 4)` | Signed integer less-than (<) |
| 62 | `0x45deb3` | **CBRANCH** | `` | `(ram, 0x45de50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 63 | `0x45deb3` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x45deb8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x45debb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x45debf` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000006b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x45debf` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 68 | `0x45debf` | **INT_RIGHT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x45dec2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |