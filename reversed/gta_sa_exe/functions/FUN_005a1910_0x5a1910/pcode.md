# P-code Listing: `FUN_005a1910`

> **Function:** `FUN_005a1910` | **Entry:** `0x5a1910` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1910` | **COPY** | `(unique, 0x10000045, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a1918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a1918` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5a191c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5a1924` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x5a1924` | **CBRANCH** | `` | `(ram, 0x5a196f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5a1928` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5a1930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5a1930` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5a1930` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5a1930` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5a1930` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5a1933` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x5a1933` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x5a1933` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x5a1933` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a1937` | **CBRANCH** | `` | `(ram, 0x5a1962, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5a1939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x5a193b` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 19 | `0x5a193b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5a193b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5a193d` | **CBRANCH** | `` | `(ram, 0x5a1962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5a193f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000051, 4)` | Load value from memory address |
| 23 | `0x5a193f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5a193f` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5a1945` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5a1947` | **CBRANCH** | `` | `(ram, 0x5a194d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5a1949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5a194b` | **CBRANCH** | `` | `(ram, 0x5a1962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5a194e` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 30 | `0x5a194e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5a1953` | **LOAD** | `(unique, 0x10000055, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x5a1953` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5a195c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 34 | `0x5a195c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x5a195c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5a1962` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x5a1962` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5a1963` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 39 | `0x5a196b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 40 | `0x5a196b` | **CBRANCH** | `` | `(ram, 0x5a1930, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5a196f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5a1972` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x5a1972` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |