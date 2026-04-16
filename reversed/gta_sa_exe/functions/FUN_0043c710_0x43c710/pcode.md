# P-code Listing: `FUN_0043c710`

> **Function:** `FUN_0043c710` | **Entry:** `0x43c710` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0043c660` | `0x43c660` | — | [method.md](../FUN_0043c660_0x43c660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c730` | **CALL** | `(unique, 0x100001d1, 10)` | `(ram, 0x43c660, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1 | `0x43c730` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x43c739` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x43c744` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x43c74a` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000149, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x43c74c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 6 | `0x43c757` | **CBRANCH** | `` | `(ram, 0x43c763, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x43c759` | **COPY** | `(stack, 0x18, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x43c761` | **BRANCH** | `` | `(ram, 0x43c785, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x43c763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x43c765` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 11 | `0x43c765` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x43c767` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000131, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x43c76b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x43c76b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x43c76e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x43c76e` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x43c76e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x43c771` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x10000119, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x43c775` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000111, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x43c77d` | **FLOAT_DIV** | `(unique, 0x100000f9, 4)` | `(const, 0xbf800000, 4), (unique, 0x100000e5, 4)` | Floating-point division |
| | | | | | |
| 21 | `0x43c77f` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (unique, 0x1000010d, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x43c785` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x43c787` | **FLOAT_NEG** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000149, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 24 | `0x43c78b` | **FLOAT_NEG** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000002d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 25 | `0x43c78d` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0x100000bd, 4), (unique, 0x1000004d, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x43c78f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 27 | `0x43c79a` | **CBRANCH** | `` | `(ram, 0x43c7a6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x43c79c` | **COPY** | `(stack, 0x14, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x43c7a4` | **BRANCH** | `` | `(ram, 0x43c7c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x43c7a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x43c7a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 32 | `0x43c7a8` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x43c7aa` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x100000a1, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x43c7ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x43c7ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x43c7b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x43c7b1` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 38 | `0x43c7b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x43c7b4` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x43c7b8` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000081, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x43c7c0` | **FLOAT_DIV** | `(unique, 0x10000069, 4)` | `(const, 0xbf800000, 4), (unique, 0x10000051, 4)` | Floating-point division |
| | | | | | |
| 42 | `0x43c7c2` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x43c7c8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x43c7d6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x43c7d9` | **CBRANCH** | `` | `(ram, 0x43c83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x43c7e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x43c7ea` | **CBRANCH** | `` | `(ram, 0x43c83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x43c7f2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x43c7fb` | **CBRANCH** | `` | `(ram, 0x43c803, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x43c7fb` | **COPY** | `(unique, 0x100001c9, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x43c7fd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 52 | `0x43c801` | **BRANCH** | `` | `(ram, 0x43c807, 1)` | Unconditional jump to target address |
| 53 | `0x43c801` | **COPY** | `(unique, 0x100001cd, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x43c807` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 55 | `0x43c807` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0x100001cd, 4), (unique, 0x100001c9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x43c80d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 57 | `0x43c814` | **CBRANCH** | `` | `(ram, 0x43c81e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x43c818` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| | | | | | |
| 59 | `0x43c81e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 60 | `0x43c81e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x43c823` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x43c826` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 63 | `0x43c82a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 64 | `0x43c82e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x43c830` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 66 | `0x43c834` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 67 | `0x43c836` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 68 | `0x43c836` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 69 | `0x43c83a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 70 | `0x43c83a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 71 | `0x43c83e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 72 | `0x43c83f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 73 | `0x43c83f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 74 | `0x43c849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 75 | `0x43c849` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 76 | `0x43c849` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x43c853` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x43c853` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 79 | `0x43c853` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x43c857` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x43c857` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 82 | `0x43c857` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 83 | `0x43c857` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x43c85d` | **FLOAT_MULT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x43c861` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x43c863` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 87 | `0x43c867` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10)` | Floating-point square root |
| | | | | | |
| 88 | `0x43c86b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 89 | `0x43c871` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x43c873` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 91 | `0x43c877` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 92 | `0x43c877` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 93 | `0x43c87b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 94 | `0x43c87b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 95 | `0x43c87f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_DIV** | Floating-point division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |