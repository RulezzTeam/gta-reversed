# P-code Listing: `__getptd`

> **Function:** `__getptd` | **Entry:** `0x827b3d` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858094` | — | — | No |
| `?` | `0x8581e0` | — | — | No |
| `_calloc` | `0x824416` | — | [method.md](../calloc_0x824416/method.md) | No |
| `?` | `0x8581e4` | — | — | No |
| `?` | `0x8581e8` | — | — | No |
| `__amsg_exit` | `0x8244d1` | — | [method.md](../amsg_exit_0x8244d1/method.md) | No |
| `?` | `0x85809c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827b3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 1 | `0x827b3f` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x827b4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581e0, 8), (ram, 0x8e3110, 4)` | Direct function call |
| 3 | `0x827b4d` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x827b55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x827b57` | **CBRANCH** | `` | `(ram, 0x827ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x827b60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (const, 0x1, 4), (const, 0x88, 4)` | Direct function call |
| 7 | `0x827b60` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x827b67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x827b6b` | **CBRANCH** | `` | `(ram, 0x827b9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x827b74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581e4, 8), (ram, 0x8e3110, 4), (register, 0x0, 4)` | Direct function call |
| 11 | `0x827b74` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x827b7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x827b7c` | **CBRANCH** | `` | `(ram, 0x827b9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x827b7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x827b7e` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x827b7e` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x8e3510, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x827b7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x827b85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 19 | `0x827b85` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x827b85` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x827b8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581e8, 8)` | Direct function call |
| 22 | `0x827b8c` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x827b92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 24 | `0x827b92` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x827b92` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x827b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (register, 0x...` | Store value to memory address |
| 27 | `0x827b96` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x827b96` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x827b98` | **BRANCH** | `` | `(ram, 0x827ba2, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x827b9a` | **MULTIEQUAL** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (ram, 0x8e3110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x827b9c` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x10, 4)` | Direct function call |
| 32 | `0x827b9c` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x827ba2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x827ba2` | **MULTIEQUAL** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (ram, 0x8e3110, 4), (ram, 0x8e3110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x827ba3` | **CALL** | `` | `(ram, 0x85809c, 8), (register, 0x0, 4)` | Direct function call |
| 36 | `0x827ba3` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x827ba9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x827bad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x827bad` | **COPY** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |