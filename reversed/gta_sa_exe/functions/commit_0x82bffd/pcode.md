# P-code Listing: `__commit`

> **Function:** `__commit` | **Entry:** `0x82bffd` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00833d6d` | `0x833d6d` | — | [method.md](../FUN_00833d6d_0x833d6d/method.md) | No |
| `__get_osfhandle` | `0x833d2c` | — | [method.md](../get_osfhandle_0x833d2c/method.md) | No |
| `?` | `0x8581c0` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `FUN_0082c09d` | `0x82c09d` | — | [method.md](../FUN_0082c09d_0x82c09d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| DWORD * | DWORD | — |
| typedef BOOL int | typedef BOOL int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c00c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9c2fc, 4), (unique, 0x100000c2, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x82c00c` | **CAST** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x82c012` | **CBRANCH** | `` | `(ram, 0x82c0a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82c01a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x82c01d` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x82c01d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x82c026` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x82c02c` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x82c02f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x82c031` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x82c031` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 11 | `0x82c031` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 12 | `0x82c031` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x82c031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x82c031` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x82c036` | **CBRANCH** | `` | `(ram, 0x82c0a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82c039` | **CALL** | `` | `(ram, 0x833d6d, 8), (stack, 0x4, 4)` | Direct function call |
| 17 | `0x82c039` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x82c043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x82c045` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x82c045` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 21 | `0x82c045` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 22 | `0x82c045` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x82c045` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x82c045` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x82c04a` | **CBRANCH** | `` | `(ram, 0x82c07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x82c04d` | **CALL** | `(unique, 0x100000ce, 4)` | `(ram, 0x833d2c, 8), (stack, 0x4, 4)` | Direct function call |
| 27 | `0x82c04d` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x82c04d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x82c054` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c0, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x82c054` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x82c05a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x82c05c` | **CBRANCH** | `` | `(ram, 0x82c069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82c05e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 34 | `0x82c05e` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x82c067` | **BRANCH** | `` | `(ram, 0x82c06d, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x82c069` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x82c06d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x82c06d` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x82c06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x82c071` | **CBRANCH** | `` | `(ram, 0x82c08c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x82c073` | **CALL** | `(unique, 0x100000d2, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 42 | `0x82c073` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x82c073` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x82c07b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 45 | `0x82c07b` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x82c07d` | **CALL** | `(unique, 0x100000d6, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 47 | `0x82c07d` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82c07d` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x82c07d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x82c082` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| 51 | `0x82c082` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x82c088` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x82c08c` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x82c08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x82c090` | **CALL** | `` | `(ram, 0x82c09d, 8)` | Direct function call |
| 56 | `0x82c090` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x82c0a5` | **CALL** | `(unique, 0x100000da, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 58 | `0x82c0a5` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82c0a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x82c0aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| 61 | `0x82c0aa` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x82c0b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x82c0b3` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 64 | `0x82c0b3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x82c0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x82c0b8` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 67 | `0x82c0b8` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 68 | `0x82c0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |