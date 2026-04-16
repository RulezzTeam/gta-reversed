# P-code Listing: `thunk_FUN_0156c500`

> **Function:** `thunk_FUN_0156c500` | **Entry:** `0x43b000` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00718710` | `0x718710` | — | [method.md](../FUN_00718710_0x718710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c504` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156c506` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9691e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156c50f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x156c50f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 4 | `0x156c50f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156c50f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x156c511` | **CBRANCH** | `` | `(ram, 0x156c531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156c513` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x156c516` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x156c51c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000071, 4), (const, 0x969368, 4)` | Signed integer less-than (<) |
| 10 | `0x156c51c` | **CBRANCH** | `` | `(ram, 0x156c50f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x156c51c` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156c51e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156c520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x156c520` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x156c520` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x156c523` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x156c523` | **CAST** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156c525` | **CBRANCH** | `` | `(ram, 0x156c52d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156c527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x156c527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 21 | `0x156c527` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156c52b` | **CBRANCH** | `` | `(ram, 0x156c53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156c52d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x156c530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x156c534` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x9691d8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x156c534` | **INT_MULT** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 27 | `0x156c534` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x156c53c` | **BRANCH** | `` | `(ram, 0x156c520, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x156c544` | **CALL** | `` | `(ram, 0x718710, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 30 | `0x156c549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x156c549` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x156c555` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| 33 | `0x156c555` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000050, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x156c555` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x156c55f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x156c55f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x156c55f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x156c561` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x156c565` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 40 | `0x156c565` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x156c567` | **CBRANCH** | `` | `(ram, 0x156c591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x156c569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x156c56b` | **CBRANCH** | `` | `(ram, 0x156c583, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x156c56d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x156c56d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x156c570` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x156c570` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x156c575` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 49 | `0x156c575` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x156c577` | **CBRANCH** | `` | `(ram, 0x156c591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x156c579` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x156c57c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x156c57f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x156c581` | **CBRANCH** | `` | `(ram, 0x156c55f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x156c58d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 56 | `0x156c58d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156c590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x156c590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x156c591` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x156c591` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x156c591` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x156c593` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x156c593` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 64 | `0x156c593` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x156c598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x156c59e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x156c59e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 68 | `0x156c59e` | **INT_RIGHT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000079, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x156c59e` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x156c5a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |