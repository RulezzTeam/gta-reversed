# P-code Listing: `FUN_0076ea95`

> **Function:** `FUN_0076ea95` | **Entry:** `0x76ea95` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825d50` | `0x825d50` | — | [method.md](../FUN_00825d50_0x825d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ea99` | **COPY** | `(unique, 0x10000057, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76eaa1` | **COPY** | `(unique, 0x10000052, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76eaa8` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x76eaa8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x76eaa8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 5 | `0x76eaa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76eaae` | **CBRANCH** | `` | `(ram, 0x76eaf0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x76eaae` | **COPY** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x76eab0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000058, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x76eab0` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000052, 1), (unique, 0x10000050, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x76eab0` | **MULTIEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x10000057, 1), (unique, 0x10000055, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x76eab4` | **CBRANCH** | `` | `(ram, 0x76eace, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x76eab6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 13 | `0x76eab6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x76eaba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x76eabf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x75, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x76eac3` | **CBRANCH** | `` | `(ram, 0x76eace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76eac5` | **COPY** | `(unique, 0x10000051, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76eacc` | **BRANCH** | `` | `(ram, 0x76eaea, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x76ead2` | **CBRANCH** | `` | `(ram, 0x76eaf0, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x76ead4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 21 | `0x76ead4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x76ead8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x76eadd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x76eae1` | **CBRANCH** | `` | `(ram, 0x76eaf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x76eae3` | **COPY** | `(unique, 0x10000056, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x76eaea` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76eaea` | **MULTIEQUAL** | `(unique, 0x10000050, 1)` | `(unique, 0x10000051, 1), (unique, 0x1000004d, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x76eaea` | **MULTIEQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x10000053, 1), (unique, 0x10000056, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x76eaeb` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x76eaeb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x76eaeb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 32 | `0x76eaeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76eaee` | **CBRANCH** | `` | `(ram, 0x76eab0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76eaf0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000058, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x76eaf0` | **MULTIEQUAL** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000052, 1), (unique, 0x10000050, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x76eaf0` | **MULTIEQUAL** | `(unique, 0x10000054, 1)` | `(unique, 0x10000057, 1), (unique, 0x10000055, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x76eaf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x76eaf5` | **CBRANCH** | `` | `(ram, 0x76eb11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x76eafb` | **CBRANCH** | `` | `(ram, 0x76eb05, 1), (unique, 0x1000004e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x76eafd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 41 | `0x76eb03` | **BRANCH** | `` | `(ram, 0x76eb11, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x76eb09` | **CBRANCH** | `` | `(ram, 0x76eb11, 1), (unique, 0x10000054, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x76eb0b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x76eb15` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | Integer subtraction |
| 45 | `0x76eb15` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 46 | `0x76eb15` | **CAST** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x76eb19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |