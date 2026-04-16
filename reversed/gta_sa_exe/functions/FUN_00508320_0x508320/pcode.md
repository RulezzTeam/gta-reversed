# P-code Listing: `FUN_00508320`

> **Function:** `FUN_00508320` | **Entry:** `0x508320` | **Total ops:** 65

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
| byte | byte | — |
| ushort * | ushort | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x508331` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x508335` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb6dcc8, 4)` | Signed integer less-than (<) |
| 2 | `0x508335` | **CBRANCH** | `` | `(ram, 0x508374, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x508337` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb6ebb2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x508340` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x508340` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x508340` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x508340` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x508340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x508345` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x10000064, 4)` | Direct function call |
| 10 | `0x508345` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x508345` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x508345` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x50834d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x50834f` | **CBRANCH** | `` | `(ram, 0x508367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x508353` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x508358` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x50835b` | **INT_ZEXT** | `(register, 0x8, 2)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x50835f` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Bitwise AND |
| | | | | | |
| 19 | `0x508362` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 20 | `0x508364` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 2)` | Store value to memory address |
| 21 | `0x508364` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x508364` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x508367` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x508367` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x50836c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x50836d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x508372` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb6dcc8, 4)` | Signed integer less-than (<) |
| 28 | `0x508372` | **CBRANCH** | `` | `(ram, 0x508340, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x508374` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x508374` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x508379` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x50837d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb6dcc4, 4)` | Signed integer less-than (<) |
| 33 | `0x50837d` | **CBRANCH** | `` | `(ram, 0x5083b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x50837f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb6dcda, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x508384` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x508384` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x508384` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x508384` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x508384` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x508389` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x10000068, 4)` | Direct function call |
| 41 | `0x508389` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x508389` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x508389` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x508391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x508393` | **CBRANCH** | `` | `(ram, 0x5083ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x508397` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 47 | `0x50839c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x50839f` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x5083a3` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Bitwise AND |
| | | | | | |
| 50 | `0x5083a6` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 51 | `0x5083a8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 2)` | Store value to memory address |
| 52 | `0x5083a8` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5083a8` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5083ab` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5083ab` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5083b0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5083b1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5083b6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb6dcc4, 4)` | Signed integer less-than (<) |
| 59 | `0x5083b6` | **CBRANCH** | `` | `(ram, 0x508384, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5083b8` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5083b8` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x5083bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x5083bc` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| 64 | `0x5083bc` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |