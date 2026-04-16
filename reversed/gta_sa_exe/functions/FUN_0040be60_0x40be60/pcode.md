# P-code Listing: `FUN_0040be60`

> **Function:** `FUN_0040be60` | **Entry:** `0x40be60` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `0x407480` | — | [method.md](../thunk_FUN_015674c0_0x407480/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40be63` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x40be70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2 | `0x40be70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x40be70` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x40be70` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x40be87` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 6 | `0x40be91` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x40be94` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x40be94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x40be94` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x40be9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x40be9a` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x40bea0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x40bea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x40bea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 15 | `0x40bea2` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40bea2` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x40bea2` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x40bea5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x40bea5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x40bea5` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x40beab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 22 | `0x40beab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x40beae` | **CBRANCH** | `` | `(ram, 0x40bedb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x40beb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x40beb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x40beb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 27 | `0x40beb0` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x40beb7` | **CBRANCH** | `` | `(ram, 0x40becd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x40beb9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000095, 4)` | Load value from memory address |
| 30 | `0x40beb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 31 | `0x40beb9` | **CAST** | `(unique, 0x10000095, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x40bebd` | **CBRANCH** | `` | `(ram, 0x40bedb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x40bec6` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 34 | `0x40bec6` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x40bec6` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x40becb` | **BRANCH** | `` | `(ram, 0x40bedb, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x40becd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 38 | `0x40becd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x40bed0` | **CBRANCH** | `` | `(ram, 0x40bedb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x40bed3` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x40bed3` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40bed3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x40bedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 44 | `0x40bedb` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x40bedb` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x40bedd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x40bedd` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x40bedd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000089, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x40bee4` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 50 | `0x40bee4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x40bee4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x40bee4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x40bee8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 54 | `0x40bef1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x40bef4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x40bef4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x40bef4` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x40befa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x40befa` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x40bf00` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 61 | `0x40bf02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x40bf02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 63 | `0x40bf02` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40bf02` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40bf02` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x40bf05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x40bf05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x40bf05` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x40bf0b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 70 | `0x40bf0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x40bf0e` | **CBRANCH** | `` | `(ram, 0x40bf3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x40bf10` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x40bf10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x40bf10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 75 | `0x40bf10` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x40bf17` | **CBRANCH** | `` | `(ram, 0x40bf2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x40bf19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4)` | Load value from memory address |
| 78 | `0x40bf19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 79 | `0x40bf19` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x40bf1d` | **CBRANCH** | `` | `(ram, 0x40bf3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x40bf28` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 82 | `0x40bf28` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x40bf28` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x40bf2d` | **BRANCH** | `` | `(ram, 0x40bf3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x40bf2f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 86 | `0x40bf2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x40bf32` | **CBRANCH** | `` | `(ram, 0x40bf3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x40bf35` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x8, 4)` | Direct function call |
| 89 | `0x40bf35` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x40bf35` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x40bf3d` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40bf3d` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x40bf42` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 94 | `0x40bf43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 95 | `0x40bf43` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x40bf4e` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x40bf4e` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x40bf4e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x40bf57` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000a1, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 100 | `0x40bf57` | **CBRANCH** | `` | `(ram, 0x40be70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x40bf57` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x40bf60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x40bf60` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 104 | `0x40bf60` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |