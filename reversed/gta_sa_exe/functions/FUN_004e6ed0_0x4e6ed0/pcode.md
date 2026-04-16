# P-code Listing: `FUN_004e6ed0`

> **Function:** `FUN_004e6ed0` | **Entry:** `0x4e6ed0` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e6b60` | `0x4e6b60` | — | [method.md](../FUN_004e6b60_0x4e6b60/method.md) | No |
| `FUN_004e6bc0` | `0x4e6bc0` | — | [method.md](../FUN_004e6bc0_0x4e6bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6ed0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1 | `0x4e6ed0` | **COPY** | `(unique, 0x10000028, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e6edb` | **CBRANCH** | `` | `(ram, 0x4e6f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4e6ee9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb61d50, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 4 | `0x4e6eeb` | **CBRANCH** | `` | `(ram, 0x4e6f56, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e6ef2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4e6ef4` | **CBRANCH** | `` | `(ram, 0x4e6f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e6efb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4e6efd` | **CBRANCH** | `` | `(ram, 0x4e6f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e6f09` | **CALL** | `` | `(ram, 0x4e6b60, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 10 | `0x4e6f09` | **INDIRECT** | `(ram, 0x8c8144, 4)` | `(ram, 0x8c8144, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e6f09` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d4e, 1)` | `(ram, 0xb61d4e, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e6f09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4e6f19` | **COPY** | `(ram, 0xb61d04, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4e6f22` | **PTRSUB** | `(ram, 0xb61d10, 4)` | `(const, 0x0, 4), (const, 0xb61d34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x4e6f2c` | **CALL** | `` | `(ram, 0x4e6bc0, 8)` | Direct function call |
| 25 | `0x4e6f2c` | **INDIRECT** | `(ram, 0x8c8144, 4)` | `(ram, 0x8c8144, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e6f2c` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(unique, 0x1000002c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d4e, 1)` | `(ram, 0xb61d4e, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e6f2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e6f2c` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4e6f3d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000028, 4), (ram, 0x8c8144, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4e6f40` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000028, 4), (ram, 0x8c8148, 4)` | Integer addition |
| | | | | | |
| 40 | `0x4e6f42` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0x8c8144, 4)` | `(ram, 0x8c8144, 4), (ram, 0x8c8144, 4), (ram, 0x8c8144, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (ram, 0x8c8148, 4), (ram, 0x8c8148, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (ram, 0xb61d04, 2), (ram, 0xb61d04, 2...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (ram, 0xb61d08, 4), (ram, 0xb61d08, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4), (ram, 0xb61d10, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4), (ram, 0xb61d48, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d4e, 1)` | `(ram, 0xb61d4e, 1), (ram, 0xb61d4e, 1), (ram, 0xb61d4e, 1...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (ram, 0xb61d50, 4), (ram, 0xb61d50, 4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4e6f57` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4e6f58` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x4e6f58` | **COPY** | `(ram, 0x8c8144, 4)` | `(ram, 0x8c8144, 4)` | Direct copy/assignment of a value |
| 55 | `0x4e6f58` | **COPY** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4)` | Direct copy/assignment of a value |
| 56 | `0x4e6f58` | **COPY** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2)` | Direct copy/assignment of a value |
| 57 | `0x4e6f58` | **COPY** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4)` | Direct copy/assignment of a value |
| 58 | `0x4e6f58` | **COPY** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4)` | Direct copy/assignment of a value |
| 59 | `0x4e6f58` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 60 | `0x4e6f58` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 61 | `0x4e6f58` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 62 | `0x4e6f58` | **COPY** | `(ram, 0xb61d4e, 1)` | `(ram, 0xb61d4e, 1)` | Direct copy/assignment of a value |
| 63 | `0x4e6f58` | **COPY** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4)` | Direct copy/assignment of a value |
| 64 | `0x4e6f58` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 65 | `0x4e6f58` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |