# P-code Listing: `thunk_FUN_01569100`

> **Function:** `thunk_FUN_01569100` | **Entry:** `0x46aa30` | **Total ops:** 24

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
| ushort | ushort | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156910e` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1569110` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x1569110` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x1569116` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x1569116` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 5 | `0x1569116` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 6 | `0x1569116` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 7 | `0x1569116` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156911a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x156911c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 10 | `0x156911c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 11 | `0x156911f` | **CBRANCH** | `` | `(ram, 0x1569132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1569121` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x1569121` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1569126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x156912e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1569130` | **CBRANCH** | `` | `(ram, 0x1569144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1569132` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 18 | `0x1569133` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (const, 0x46, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x1569137` | **CBRANCH** | `` | `(ram, 0x1569110, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x156913c` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1569141` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 22 | `0x1569145` | **COPY** | `(register, 0x0, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x156914b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |