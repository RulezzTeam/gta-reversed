# P-code Listing: `thunk_FUN_015659e0`

> **Function:** `thunk_FUN_015659e0` | **Entry:** `0x49ae70` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15659e9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15659eb` | **CALL** | `(unique, 0x100000c2, 4)` | `(ram, 0x536f80, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x15659eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x15659f5` | **INT_EQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x15659f7` | **CBRANCH** | `` | `(ram, 0x1565a75, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 5 | `0x15659f7` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x15659f7` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x15659ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1565a01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x1565a03` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1565a05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x1565a07` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1565a11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100000bd, 4), (unique, 0x1...` | Direct function call |
| 13 | `0x1565a11` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0x85a514, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1565a19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1565a1b` | **CBRANCH** | `` | `(ram, 0x1565a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1565a23` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000b8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1565a24` | **CALL** | `` | `(ram, 0x82244b, 8), (unique, 0x100000bd, 4), (unique, 0x1...` | Direct function call |
| 18 | `0x1565a24` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x85a510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1565a30` | **CALL** | `(unique, 0x100000c6, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100000b0, 4)` | Direct function call |
| 20 | `0x1565a30` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x85a510, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x1565a30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1565a38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1565a3b` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1565a3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 25 | `0x1565a47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1565a49` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1565a4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1565a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x1565a52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4)` | Load value from memory address |
| 30 | `0x1565a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1565a55` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1565a57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x1565a57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x1565a57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1565a5b` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1565a5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x1565a5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x1565a5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1565a61` | **CBRANCH** | `` | `(ram, 0x1565a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1565a63` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x1565a63` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 42 | `0x1565a64` | **CBRANCH** | `` | `(ram, 0x1565a75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1565a66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1565a67` | **CALL** | `(unique, 0x100000ca, 4)` | `(ram, 0x536f80, 8), (stack, 0x4, 4)` | Direct function call |
| 45 | `0x1565a67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1565a78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x1565a78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x1565a7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x1565a7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |