# P-code Listing: `FUN_00562470`

> **Function:** `FUN_00562470` | **Entry:** `0x562470` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00561c90` | `0x561c90` | — | [method.md](../FUN_00561c90_0x561c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562475` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969171, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x562477` | **CBRANCH** | `` | `(ram, 0x562513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x562489` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cdee4, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x562489` | **CBRANCH** | `` | `(ram, 0x56248d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x56248b` | **COPY** | `(unique, 0x1000005a, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x56248d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x56248d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x562490` | **COPY** | `(register, 0x8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x562495` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x562495` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x562495` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x562495` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x562495` | **MULTIEQUAL** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (ram, 0x8cdee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x562495` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x562495` | **MULTIEQUAL** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (ram, 0x969171, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x56249b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x56249e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x56249e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x56249f` | **CBRANCH** | `` | `(ram, 0x562495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5624a6` | **BRANCHIND** | `` | `(register, 0x18, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 20 | `0x5624ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x46, 4)` | Store value to memory address |
| 21 | `0x5624ad` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5624ad` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5624b3` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 24 | `0x5624b3` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5624b3` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5624b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x5624b9` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 28 | `0x5624b9` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5624bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xc8, 4)` | Store value to memory address |
| 30 | `0x5624bc` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5624bc` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5624c2` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 33 | `0x5624c2` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5624c2` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5624c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x5624c8` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 37 | `0x5624c8` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5624cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x23a, 4)` | Store value to memory address |
| 39 | `0x5624cb` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5624cb` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5624d1` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 42 | `0x5624d1` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5624d1` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5624d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x5624d7` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 46 | `0x5624d7` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5624da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x4c4, 4)` | Store value to memory address |
| 48 | `0x5624da` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5624da` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5624e0` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 51 | `0x5624e0` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5624e0` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5624e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x5624e6` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 55 | `0x5624e6` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5624e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x974, 4)` | Store value to memory address |
| 57 | `0x5624e9` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5624e9` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5624ef` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 60 | `0x5624ef` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5624ef` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5624f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x5624f5` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 64 | `0x5624f5` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5624f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x120c, 4)` | Store value to memory address |
| 66 | `0x5624f8` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5624f8` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5624fe` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 69 | `0x5624fe` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5624fe` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x562504` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x562504` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 73 | `0x562504` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x562507` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x562507` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x562507` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x56250d` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 78 | `0x56250d` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x56250d` | **MULTIEQUAL** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (ram, 0x8cdee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x56250d` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x56250d` | **MULTIEQUAL** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (ram, 0x969171, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x562513` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x562513` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 84 | `0x562513` | **MULTIEQUAL** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (ram, 0x8cdee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x562513` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| 86 | `0x562513` | **MULTIEQUAL** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (ram, 0x969171, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |