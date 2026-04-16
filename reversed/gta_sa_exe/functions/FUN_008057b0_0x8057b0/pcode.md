# P-code Listing: `FUN_008057b0`

> **Function:** `FUN_008057b0` | **Entry:** `0x8057b0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8057be` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x8057be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x8057be` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8057c7` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x8057c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x8057c7` | **CALLIND** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x304...` | Indirect (virtual/computed) function call |
| 6 | `0x8057c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x8057c7` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8057c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| 9 | `0x8057c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x8057d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x8057d4` | **CBRANCH** | `` | `(ram, 0x8057eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x8057d7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x8057de` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x8057e0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x8057e0` | **CBRANCH** | `` | `(ram, 0x8057e2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x8057e0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x8057e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x8057e0` | **BRANCH** | `` | `(ram, 0x8057e0, 1)` | Unconditional jump to target address |
| 19 | `0x8057e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8057e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x8057e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8057e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x8057e0` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8057e0` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x8057e0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x8057e0` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x8057e2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x8057e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8057e2` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x8057e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8057ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x8057ea` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 33 | `0x8057ea` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x8057f2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x8057fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (const, 0x34, 4)` | Direct function call |
| 36 | `0x8057fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8057fa` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8057fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x805803` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x805808` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 41 | `0x805808` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x805808` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x805808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x805808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x805810` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x805815` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x805815` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 48 | `0x805815` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |