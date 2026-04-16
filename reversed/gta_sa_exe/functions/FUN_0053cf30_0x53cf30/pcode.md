# P-code Listing: `FUN_0053cf30`

> **Function:** `FUN_0053cf30` | **Entry:** `0x53cf30` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00823a0e` | `0x823a0e` | — | [method.md](../FUN_00823a0e_0x823a0e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cf36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x53cf38` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x53cf3b` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x53cf3d` | **CBRANCH** | `` | `(ram, 0x53cf67, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53cf3d` | **MULTIEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x53cf3d` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x53cf3d` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x53cf44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823a0e, 8), (unique, 0x10000016, 1)` | Direct function call |
| | | | | | |
| 8 | `0x53cf49` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000017, 4)` | Bitwise exclusive OR |
| | | | | | |
| 9 | `0x53cf4b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x53cf50` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x53cf50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000020, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x53cf50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 13 | `0x53cf50` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x8cd068, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x53cf50` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x53cf57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x53cf57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x53cf5a` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x10000017, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x53cf60` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x53cf62` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000001c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x53cf68` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x53cf6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |