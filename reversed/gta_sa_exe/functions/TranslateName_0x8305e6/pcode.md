# P-code Listing: `_TranslateName`

> **Function:** `_TranslateName` | **Entry:** `0x8305e6` | **Total ops:** 38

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
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8305ec` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8305ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8305ef` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x8305f2` | **CBRANCH** | `` | `(ram, 0x83063a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8305f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x8305f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8305f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x8305f6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x8305f8` | **CBRANCH** | `` | `(ram, 0x830638, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x8305f8` | **COPY** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x8305fd` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 11 | `0x830607` | **INT_SDIV** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 12 | `0x830609` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x830609` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x830609` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x83060c` | **LOAD** | `(unique, 0x10000049, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x83060c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x830611` | **LOAD** | `(unique, 0x1000004d, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 18 | `0x830611` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x830613` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 20 | `0x830618` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x830618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x83061c` | **CBRANCH** | `` | `(ram, 0x830628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x830621` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x830624` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x830626` | **BRANCH** | `` | `(ram, 0x830633, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x830628` | **CBRANCH** | `` | `(ram, 0x830630, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x83062a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 28 | `0x83062e` | **BRANCH** | `` | `(ram, 0x830633, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x830630` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x830633` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x830633` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x830636` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x830636` | **CBRANCH** | `` | `(ram, 0x8305f6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x83063a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000003d, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x83063c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x830642` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x830645` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |