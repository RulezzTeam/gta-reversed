# P-code Listing: `FUN_0076e8c4`

> **Function:** `FUN_0076e8c4` | **Entry:** `0x76e8c4` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isalpha` | `0x8226d6` | — | [method.md](../isalpha_0x8226d6/method.md) | No |
| `_isalnum` | `0x822876` | — | [method.md](../isalnum_0x822876/method.md) | No |
| `FUN_0076e3b3` | `0x76e3b3` | — | [method.md](../FUN_0076e3b3_0x76e3b3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e8cc` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76e8cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76e8cc` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 3 | `0x76e8cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76e8d0` | **CBRANCH** | `` | `(ram, 0x76e93b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76e8d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x76e8d2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x76e8d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x76e8db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x76e8de` | **CBRANCH** | `` | `(ram, 0x76e8e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x76e8de` | **COPY** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76e8e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 12 | `0x76e8e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x76e8e3` | **CBRANCH** | `` | `(ram, 0x76e93b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x76e8e5` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000057, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76e8ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 16 | `0x76e8ea` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x76e8ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822876, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x76e8f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x76e8f6` | **CBRANCH** | `` | `(ram, 0x76e8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x76e8f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 21 | `0x76e8f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x76e8fb` | **CBRANCH** | `` | `(ram, 0x76e903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x76e8fe` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x76e8fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x76e8fe` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 26 | `0x76e8fe` | **MULTIEQUAL** | `(unique, 0x10000057, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000084, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x76e8fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x76e901` | **CBRANCH** | `` | `(ram, 0x76e8ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76e906` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | Integer subtraction |
| 30 | `0x76e906` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 31 | `0x76e906` | **CAST** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x76e90a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x76e90e` | **CALL** | `(unique, 0x1000009c, 4)` | `(ram, 0x76e3b3, 8), (unique, 0x6600, 4)` | Direct function call |
| 34 | `0x76e90e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x76e913` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x76e915` | **CBRANCH** | `` | `(ram, 0x76e93b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x76e91f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x76e922` | **COPY** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 39 | `0x76e922` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x76e924` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x76e924` | **CBRANCH** | `` | `(ram, 0x76e926, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x76e924` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x76e924` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76e924` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x76e924` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| 46 | `0x76e924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (unique, 0x14...` | Store value to memory address |
| 47 | `0x76e924` | **BRANCH** | `` | `(ram, 0x76e924, 1)` | Unconditional jump to target address |
| 48 | `0x76e924` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x76e924` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x76e924` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x76e924` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 52 | `0x76e924` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 53 | `0x76e924` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x76e924` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x76e928` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Bitwise AND |
| 56 | `0x76e928` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 57 | `0x76e928` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x76e92b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x76e92b` | **CBRANCH** | `` | `(ram, 0x76e92d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x76e92b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x76e92b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x76e92b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76e92b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x76e92b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 65 | `0x76e92b` | **BRANCH** | `` | `(ram, 0x76e92b, 1)` | Unconditional jump to target address |
| 66 | `0x76e92b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x76e92b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x76e92b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x76e92b` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 70 | `0x76e92b` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x76e92d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x76e92d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 73 | `0x76e935` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 74 | `0x76e93d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x76e93d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x76e940` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x76e940` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |