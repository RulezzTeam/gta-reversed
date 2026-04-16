# P-code Listing: `_atof`

> **Function:** `_atof` | **Entry:** `0x823cee` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isspace` | `0x822802` | — | [method.md](../isspace_0x822802/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `FUN_0082bf62` | `0x82bf62` | — | [method.md](../FUN_0082bf62_0x82bf62/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823cf8` | **BRANCH** | `` | `(ram, 0x823cfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x823cfa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x823cfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3 | `0x823cfb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000005a, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x823cfb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x823cfb` | **CAST** | `(unique, 0x1000005a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x823cff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x823d04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x823d07` | **CBRANCH** | `` | `(ram, 0x823cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x823d0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x18, 4)` | Direct function call |
| 10 | `0x823d0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x823d0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000056, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x823d0c` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x823d13` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x823d18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bf62, 8), (unique, 0x6600, 4), (register, 0x18,...` | Direct function call |
| | | | | | |
| 15 | `0x823d1d` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x823d1d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x823d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x823d25` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 19 | `0x823d25` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |