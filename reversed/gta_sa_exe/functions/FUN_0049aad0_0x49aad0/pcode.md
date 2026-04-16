# P-code Listing: `FUN_0049aad0`

> **Function:** `FUN_0049aad0` | **Entry:** `0x49aad0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49aad6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49aad8` | **BRANCH** | `` | `(ram, 0x49aae0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x49aae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x49aae0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x49aae0` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x8a61d8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x49aae0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x49aae9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 7 | `0x49aaf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x49aaf3` | **CBRANCH** | `` | `(ram, 0x49ab01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x49aaf5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x49aaf9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 11 | `0x49aaf9` | **CBRANCH** | `` | `(ram, 0x49aae0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x49aafc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x49ab00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x49ab02` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x49ab05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |