# P-code Listing: `FUN_0049cec0`

> **Function:** `FUN_0049cec0` | **Entry:** `0x49cec0` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732380` | `0x732380` | — | [method.md](../FUN_00732380_0x732380/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49cecb` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x49cecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x49cecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x49cece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x49ced1` | **COPY** | `(unique, 0x10000079, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x49ced6` | **CBRANCH** | `` | `(ram, 0x49cee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x49ced6` | **COPY** | `(unique, 0x100000a0, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x49cede` | **CALL** | `` | `(ram, 0x732380, 8), (unique, 0x17200, 4), (stack, 0x8, 1)` | Direct function call |
| 8 | `0x49cede` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x49cede` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x49cede` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x49cee3` | **COPY** | `(unique, 0x100000a4, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x49ceee` | **INT_EQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x49cef0` | **CBRANCH** | `` | `(ram, 0x49cf02, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 14 | `0x49cef0` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x49cef0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x49cef0` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x49cef0` | **COPY** | `(unique, 0x1000009c, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x49cef2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000072, 4), (const, 0x8, 4)` | Integer multiplication |
| 19 | `0x49cef2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000082, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x49cef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4)` | Load value from memory address |
| 21 | `0x49cef2` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0xa9a8b8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x49cef2` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x49cef9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000072, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 24 | `0x49cefa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x49cefc` | **CBRANCH** | `` | `(ram, 0x49cf6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x49cf02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x49cf04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x49cf08` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe4, 1), (stack, 0x8, 1)` | Unsigned integer less-than (<) |
| 29 | `0x49cf08` | **CBRANCH** | `` | `(ram, 0x49cf14, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x49cf0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x49cf0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x49cf0d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x100000b4, 1), (const, 0xe5, 1)` | Unsigned integer less-than (<) |
| 33 | `0x49cf0d` | **CBRANCH** | `` | `(ram, 0x49cf14, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x49cf0d` | **CAST** | `(unique, 0x100000b4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x49cf0f` | **COPY** | `(unique, 0x10000078, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x49cf14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x49cf14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 38 | `0x49cf14` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49cf14` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x49cf14` | **MULTIEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x10000079, 1), (unique, 0x10000079, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x49cf17` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x49cf1b` | **INT_NOTEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x49cf23` | **CBRANCH** | `` | `(ram, 0x49cf3c, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 44 | `0x49cf23` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (unique, 0x1000008e, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x49cf23` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x49cf23` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x49cf25` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000097, 4), (const, 0x8, 4)` | Integer multiplication |
| 48 | `0x49cf25` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000086, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 49 | `0x49cf25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x49cf25` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0xa9a8bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x49cf2c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000097, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 52 | `0x49cf2f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe4, 1), (unique, 0x100000b5, 1)` | Unsigned integer less-than (<) |
| 53 | `0x49cf2f` | **CBRANCH** | `` | `(ram, 0x49cf32, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x49cf2f` | **CAST** | `(unique, 0x100000b5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x49cf31` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000008e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x49cf42` | **CBRANCH** | `` | `(ram, 0x49cf89, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x49cf49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x49cf4b` | **CBRANCH** | `` | `(ram, 0x49cf89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x49cf4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0x1000009c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x49cf4f` | **CBRANCH** | `` | `(ram, 0x49cf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x49cf5f` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x1000007e, 4), (const, 0xff...` | Direct function call |
| 62 | `0x49cf5f` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x49cf5f` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000008e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x49cf5f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x49cf5f` | **COPY** | `(unique, 0x1000007e, 4)` | `(const, 0x85a5a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x49cf6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x49cf6b` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 68 | `0x49cf6b` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 69 | `0x49cf6b` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x49cf6c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 71 | `0x49cf6c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 72 | `0x49cf6c` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xa9a8c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x49cf73` | **BRANCH** | `` | `(ram, 0x49cf04, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x49cf81` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x1000007a, 4), (unique, 0x1...` | Direct function call |
| 75 | `0x49cf81` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49cf81` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000008e, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49cf81` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49cf81` | **COPY** | `(unique, 0x1000007a, 4)` | `(const, 0x85a59c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x49cf89` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x49cf89` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x49cf89` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x49cf8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x49cf8d` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 84 | `0x49cf8d` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 85 | `0x49cf8d` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |