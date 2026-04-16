# P-code Listing: `FUN_005b6890`

> **Function:** `FUN_005b6890` | **Entry:** `0x5b6890` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `FUN_00405fb1` | `0x405fb1` | — | [method.md](../FUN_00405fb1_0x405fb1/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| char | char | — |
| FILE * | FILE | — |
| byte[1024] | byte[1024 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b68ab` | **CALL** | `(unique, 0x100002f5, 4)` | `(ram, 0x538900, 8), (unique, 0x10000202, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5b68ab` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5b68ab` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b68ab` | **COPY** | `(unique, 0x10000202, 4)` | `(const, 0x869724, 4)` | Direct copy/assignment of a value |
| 4 | `0x5b68ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5b68b7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b68c4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| 7 | `0x5b68c4` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5b68cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5b68ce` | **CBRANCH** | `` | `(ram, 0x5b6d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5b68e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b68eb` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 12 | `0x5b68eb` | **CBRANCH** | `` | `(ram, 0x5b690b, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5b68ed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b68f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x5b68f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b68f0` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b68f0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000212, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5b68f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5b68f9` | **CBRANCH** | `` | `(ram, 0x5b690b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5b68fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5b68fd` | **CBRANCH** | `` | `(ram, 0x5b690b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5b68ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 23 | `0x5b68ff` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x5b68ff` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b68ff` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000222, 4), (unique, 0x1000021e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5b6906` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x5b6909` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 28 | `0x5b6909` | **CBRANCH** | `` | `(ram, 0x5b68f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5b690b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 30 | `0x5b690b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b690b` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b690b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000232, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5b6912` | **INT_NOTEQUAL** | `(unique, 0x100001f4, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5b6915` | **PTRSUB** | `(unique, 0x10000242, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b6915` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000242, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5b6920` | **CBRANCH** | `` | `(ram, 0x5b6949, 1), (unique, 0x100001f4, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x100001f5, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b6920` | **COPY** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5b6922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x5b6924` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5b6926` | **CBRANCH** | `` | `(ram, 0x5b6949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5b6928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5b692b` | **CBRANCH** | `` | `(ram, 0x5b6932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5b692d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5b6930` | **CBRANCH** | `` | `(ram, 0x5b6935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5b6932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4), (const, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 49 | `0x5b6935` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001f9, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5b6936` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 51 | `0x5b6936` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x100001f9, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x5b6936` | **PTRSUB** | `(unique, 0x10000252, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b6936` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000024e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5b6940` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x100001f9, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x5b6940` | **PTRSUB** | `(unique, 0x10000262, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b6940` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000262, 4), (unique, 0x1000025e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5b6947` | **COPY** | `(unique, 0x100002f1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5b6949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x5b6949` | **PTRSUB** | `(unique, 0x10000272, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b6949` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000272, 4), (unique, 0x100001f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5b6d08` | **CALL** | `` | `(ram, 0x405fb1, 8)` | Direct function call |
| 62 | `0x5b6d08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 63 | `0x5b6d2c` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 64 | `0x5b6d3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |