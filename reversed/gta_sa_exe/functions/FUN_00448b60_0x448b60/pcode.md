# P-code Listing: `FUN_00448b60`

> **Function:** `FUN_00448b60` | **Entry:** `0x448b60` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00447600` | `0x447600` | — | [method.md](../FUN_00447600_0x447600/method.md) | No |
| `FUN_004dc6b0` | `0x4dc6b0` | — | [method.md](../FUN_004dc6b0_0x4dc6b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x448b66` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x448b68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x448b6a` | **CBRANCH** | `` | `(ram, 0x448b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x448b6d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x448b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x448b72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x448b72` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x448b72` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x448b72` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x448b72` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x448b78` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 11 | `0x448b78` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x448b78` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x448b7a` | **CALL** | `` | `(ram, 0x447600, 8)` | Direct function call |
| 14 | `0x448b7a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x448b7a` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x448b82` | **CALL** | `` | `(ram, 0x4dc6b0, 8)` | Direct function call |
| 17 | `0x448b82` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x448b82` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x448b8c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x448b8d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x448b93` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (ram, 0x96c024, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x448b95` | **CBRANCH** | `` | `(ram, 0x448b72, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x448b98` | **COPY** | `(ram, 0x96c008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x448b98` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x448b9f` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x96abea, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x448ba5` | **BRANCH** | `` | `(ram, 0x448bb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x448bb0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x448bb0` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x448bb0` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x448bb2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x448bb7` | **BRANCH** | `` | `(ram, 0x448bc0, 1)` | Unconditional jump to target address |
| 32 | `0x448bb7` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x448bc0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x448bc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000002b, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x448bc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x448bc0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x448bc0` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x448bc0` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x448bc0` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x448bc5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x448bca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x448bca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x448bcb` | **CBRANCH** | `` | `(ram, 0x448bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x448bcd` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x448bd6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000002f, 4), (const, 0x96acea, 4)` | Signed integer less-than (<) |
| 46 | `0x448bd6` | **CBRANCH** | `` | `(ram, 0x448bb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 47 | `0x448bd6` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x448bd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x448bd8` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 50 | `0x448bd8` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |