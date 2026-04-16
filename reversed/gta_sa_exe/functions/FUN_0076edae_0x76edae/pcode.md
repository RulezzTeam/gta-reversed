# P-code Listing: `FUN_0076edae`

> **Function:** `FUN_0076edae` | **Entry:** `0x76edae` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 * | undefined4 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76edbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x76edc9` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x76edd5` | **BRANCH** | `` | `(ram, 0x76ee86, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x76edda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x76edde` | **BRANCH** | `` | `(ram, 0x76ee51, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x76ede0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x76ede0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x76ede3` | **PIECE** | `(stack, 0xfffffffffffffeec, 8)` | `(unique, 0x17200, 4), (unique, 0x10000168, 4)` | Concatenate two values into a larger one |
| 8 | `0x76ede3` | **COPY** | `(unique, 0x10000168, 4)` | `(const, 0x877c40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x76ede8` | **BRANCH** | `` | `(ram, 0x76ee56, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x76edea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x76edea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76eded` | **PIECE** | `(stack, 0xfffffffffffffeec, 8)` | `(unique, 0x17200, 4), (unique, 0x10000164, 4)` | Concatenate two values into a larger one |
| 13 | `0x76eded` | **COPY** | `(unique, 0x10000164, 4)` | `(const, 0x877c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76edf2` | **BRANCH** | `` | `(ram, 0x76ee56, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x76edf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x76edf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x76edf7` | **PIECE** | `(stack, 0xfffffffffffffeec, 8)` | `(unique, 0x17200, 4), (unique, 0x10000160, 4)` | Concatenate two values into a larger one |
| 18 | `0x76edf7` | **COPY** | `(unique, 0x10000160, 4)` | `(const, 0x877c20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76edfc` | **BRANCH** | `` | `(ram, 0x76ee56, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x76edfe` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100001ac, 4)` | Load value from memory address |
| 21 | `0x76edfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x76edfe` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x76ee06` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x877c14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76ee0b` | **BRANCH** | `` | `(ram, 0x76ee38, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x76ee0d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 26 | `0x76ee0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76ee0d` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x76ee15` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x877c08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x76ee1a` | **BRANCH** | `` | `(ram, 0x76ee38, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x76ee1c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4)` | Load value from memory address |
| 31 | `0x76ee1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x76ee1c` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76ee24` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x877bfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x76ee29` | **BRANCH** | `` | `(ram, 0x76ee38, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x76ee2b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 36 | `0x76ee2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x76ee2b` | **CAST** | `(unique, 0x100001a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x76ee33` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x877bf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x76ee38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x76ee38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8), (unique, 0xaa00...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x76ee38` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x76ee44` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| | | | | | |
| 43 | `0x76ee4c` | **BRANCH** | `` | `(ram, 0x76ee9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x76ee4e` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x76ee4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76ee4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x76ee51` | **PIECE** | `(stack, 0xfffffffffffffeec, 8)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x1000015c, 4)` | Concatenate two values into a larger one |
| 48 | `0x76ee51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x76ee51` | **COPY** | `(unique, 0x1000015c, 4)` | `(const, 0x877be4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x76ee56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 8)` | `(stack, 0xfffffffffffffeec, 8), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x76ee56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x76ee62` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| | | | | | |
| 53 | `0x76ee6a` | **BRANCH** | `` | `(ram, 0x76ee9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x76ee71` | **BRANCH** | `` | `(ram, 0x76ee86, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x76ee78` | **BRANCH** | `` | `(ram, 0x76ee86, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x76ee7f` | **BRANCH** | `` | `(ram, 0x76ee86, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x76ee86` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x76ee92` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0x100, 4)` | Direct function call |
| | | | | | |
| 59 | `0x76eeab` | **CALL** | `` | `(ram, 0x76eb84, 8)` | Direct function call |
| | | | | | |
| 60 | `0x76eeb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |