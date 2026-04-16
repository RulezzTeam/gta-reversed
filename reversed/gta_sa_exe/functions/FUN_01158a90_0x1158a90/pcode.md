# P-code Listing: `FUN_01158a90`

> **Function:** `FUN_01158a90` | **Entry:** `0x1158a90` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined4 *[4] | undefined4 *[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158a9e` | **COPY** | `(stack, 0xfffffffffffff7e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1158aa2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1158aa7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7f8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x1158aa7` | **COPY** | `(unique, 0x10000099, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1158aab` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x1158aab` | **CBRANCH** | `` | `(ram, 0x1158aad, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x1158aab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x1158aab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x1158aab` | **BRANCH** | `` | `(ram, 0x1158aab, 1)` | Unconditional jump to target address |
| 9 | `0x1158aab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1158aab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1158aab` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x1158aab` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1158ab0` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x1158ab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1158ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1158ab3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1158ab8` | **COPY** | `(stack, 0xfffffffffffff7dc, 4)` | `(const, 0x46c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1158abd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1158acc` | **COPY** | `(stack, 0xfffffffffffff7f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1158ad9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (unique, 0x17200, 4), (const, 0x2400...` | Indirect (virtual/computed) function call |
| 21 | `0x1158ad9` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1158ad9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1158ad9` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(unique, 0x7600, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1158ad9` | **INDIRECT** | `(stack, 0xfffffffffffff7dc, 4)` | `(stack, 0xfffffffffffff7dc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1158ad9` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(unique, 0x7600, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1158ad9` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1158ad9` | **INDIRECT** | `(stack, 0xfffffffffffff7f4, 4)` | `(stack, 0xfffffffffffff7f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1158adf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1158ae1` | **CBRANCH** | `` | `(ram, 0x1158aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1158ae3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1158aed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x1158aed` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 33 | `0x1158aed` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1158af7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1158afa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7d8, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x1158afa` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 37 | `0x1158afa` | **COPY** | `(unique, 0x10000091, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1158afe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x1158afe` | **CBRANCH** | `` | `(ram, 0x1158b00, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x1158afe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x1158afe` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x1158afe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x1158afe` | **BRANCH** | `` | `(ram, 0x1158afe, 1)` | Unconditional jump to target address |
| 44 | `0x1158afe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1158afe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1158afe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1158afe` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1158afe` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1158afe` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1158afe` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1158afe` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1158afe` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x1158afe` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 54 | `0x1158afe` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1158b02` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x1158b02` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 57 | `0x1158b02` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1158b05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x1158b05` | **CBRANCH** | `` | `(ram, 0x1158b07, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x1158b05` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x1158b05` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x1158b05` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x1158b05` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4)` | Load value from memory address |
| 64 | `0x1158b05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b9, 4), (unique, 0x12...` | Store value to memory address |
| 65 | `0x1158b05` | **BRANCH** | `` | `(ram, 0x1158b05, 1)` | Unconditional jump to target address |
| 66 | `0x1158b05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1158b05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1158b05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1158b05` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1158b05` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1158b05` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1158b05` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1158b05` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 74 | `0x1158b05` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 75 | `0x1158b05` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 76 | `0x1158b05` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| 77 | `0x1158b05` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 78 | `0x1158b05` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| 79 | `0x1158b05` | **CAST** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 80 | `0x1158b05` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x1158b08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1158b0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x1158b0e` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 84 | `0x1158b0e` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |