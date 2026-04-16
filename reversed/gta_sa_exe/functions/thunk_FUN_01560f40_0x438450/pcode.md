# P-code Listing: `thunk_FUN_01560f40`

> **Function:** `thunk_FUN_01560f40` | **Entry:** `0x438450` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072a510` | `0x72a510` | — | [method.md](../FUN_0072a510_0x72a510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1560f43` | **COPY** | `(register, 0x4, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1560f48` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x969130, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1560f48` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1560f4d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x1560f4d` | **CBRANCH** | `` | `(ram, 0x1560f4f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1560f4d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x1560f4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x1560f4d` | **BRANCH** | `` | `(ram, 0x1560f4d, 1)` | Unconditional jump to target address |
| 8 | `0x1560f4d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1560f4d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1560f4d` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1560f4d` | **MULTIEQUAL** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (ram, 0x969110, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1560f4d` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1560f4d` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1560f4d` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1560f4d` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1560f4d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1560f4d` | **COPY** | `(unique, 0x10000022, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1560f4f` | **CALL** | `` | `(ram, 0x72a510, 8)` | Direct function call |
| 19 | `0x1560f4f` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1560f4f` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1560f4f` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1560f56` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1560f60` | **COPY** | `(ram, 0x969110, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1560f65` | **COPY** | `(ram, 0x96918c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1560f6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x1560f6b` | **COPY** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1)` | Direct copy/assignment of a value |
| 27 | `0x1560f6b` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 28 | `0x1560f6b` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |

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
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |