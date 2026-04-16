# P-code Listing: `FUN_0145e05c`

> **Function:** `FUN_0145e05c` | **Entry:** `0x145e05c` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:operator-` | `0x145db1c` | — | [method.md](../FID_conflict_operator-_0x145db1c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145dcfc` | `0x145dcfc` | — | [method.md](../FUN_0145dcfc_0x145dcfc/method.md) | No |
| `FUN_0145e20c` | `0x145e20c` | — | [method.md](../FUN_0145e20c_0x145e20c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e067` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145e069` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145e073` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(const, 0x145e078, 4)` | Direct copy/assignment of a value |
| 3 | `0x145e073` | **CALL** | `` | `(ram, 0x145db1c, 8)` | Direct function call |
| 4 | `0x145e073` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x145e073` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x6800, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145e073` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x145e07a` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x145e07f, 4)` | Direct copy/assignment of a value |
| 8 | `0x145e07a` | **CALL** | `(unique, 0x100000d8, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 9 | `0x145e07a` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145e07a` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145e07a` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145e07a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x145e07f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x145e086` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x145e086` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x145e086` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x145e08c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x145e08c` | **CBRANCH** | `` | `(ram, 0x145e08e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x145e08c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x145e08c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x145e08c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x145e08c` | **BRANCH** | `` | `(ram, 0x145e08c, 1)` | Unconditional jump to target address |
| 23 | `0x145e08c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x145e08c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x145e08c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x145e08c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x145e08c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x145e08c` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x145e08c` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x145e091` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x145e092` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(const, 0x145e097, 4)` | Direct copy/assignment of a value |
| 32 | `0x145e092` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145dcfc, 8)` | Direct function call |
| 33 | `0x145e092` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145e092` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145e092` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x145e09b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffff7e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x145e0a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x145e0a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x145e0ac` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 40 | `0x145e0ac` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x145e0ae` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x145e0ae` | **CBRANCH** | `` | `(ram, 0x145e0b0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x145e0ae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x145e0ae` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x145e0ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 46 | `0x145e0ae` | **BRANCH** | `` | `(ram, 0x145e0ae, 1)` | Unconditional jump to target address |
| 47 | `0x145e0ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x145e0ae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x145e0ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x145e0ae` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145e0ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x145e0ae` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145e0ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x145e0ae` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145e0ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x145e0ae` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x145e0ae` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x145e0ae` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 59 | `0x145e0ae` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x145e0b2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x145e0bc` | **CALL** | `(unique, 0x100000dc, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6800, 4), (const, 0x1, 4)` | Direct function call |
| 62 | `0x145e0bc` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145e0bc` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145e0bc` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145e0bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x145e0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x145e0c6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x145e0d0` | **CALL** | `(unique, 0x100000e0, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6800, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x145e0d0` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(unique, 0x17200, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145e0d0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145e0d0` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145e0d0` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145e0d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x145e0d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x145e0dc` | **CALL** | `` | `(ram, 0x145e20c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 76 | `0x145e0dc` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145e0dc` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145e0dc` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x145e0ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |