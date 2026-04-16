# P-code Listing: `FUN_0040baa0`

> **Function:** `FUN_0040baa0` | **Entry:** `0x40baa0` | **Total ops:** 115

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
| 0 | `0x40baa5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40baa9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 2 | `0x40baa9` | **CBRANCH** | `` | `(ram, 0x40bba6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x40bac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x40bac0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x40bac0` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x40bac0` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x40bac0` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x40bac0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x40bac7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x40bac9` | **CBRANCH** | `` | `(ram, 0x40bb97, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x40bad2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x40bad5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x40bad5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x40bad5` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x40badb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x40badb` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x40bae1` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x40bae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x40bae3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 20 | `0x40bae3` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40bae3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40bae3` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x40bae6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x40bae6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x40bae6` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x40baec` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 27 | `0x40baec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x40baef` | **CBRANCH** | `` | `(ram, 0x40bb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x40baf1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x40baf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x40baf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 32 | `0x40baf1` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x40baf8` | **CBRANCH** | `` | `(ram, 0x40bb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x40bafa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| 35 | `0x40bafa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 36 | `0x40bafa` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x40bafe` | **CBRANCH** | `` | `(ram, 0x40bb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x40bb06` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 39 | `0x40bb06` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x40bb06` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x40bb0b` | **BRANCH** | `` | `(ram, 0x40bb1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x40bb0d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 43 | `0x40bb0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x40bb10` | **CBRANCH** | `` | `(ram, 0x40bb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x40bb13` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x40bb13` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40bb13` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x40bb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x40bb1b` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x40bb1b` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x40bb1b` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x40bb1b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000062, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x40bb22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x40bb22` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x40bb22` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000092, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x40bb29` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 57 | `0x40bb29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x40bb29` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x40bb29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x40bb2d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 61 | `0x40bb36` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x40bb39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x40bb39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x40bb39` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x40bb3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x40bb3f` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x40bb45` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 68 | `0x40bb47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x40bb47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 70 | `0x40bb47` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40bb47` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40bb47` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x40bb4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x40bb4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x40bb4a` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x40bb50` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 77 | `0x40bb50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x40bb53` | **CBRANCH** | `` | `(ram, 0x40bb81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x40bb55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x40bb55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x40bb55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 82 | `0x40bb55` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x40bb5c` | **CBRANCH** | `` | `(ram, 0x40bb73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x40bb5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4)` | Load value from memory address |
| 85 | `0x40bb5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 86 | `0x40bb5e` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x40bb62` | **CBRANCH** | `` | `(ram, 0x40bb81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x40bb6c` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 89 | `0x40bb6c` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x40bb6c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x40bb71` | **BRANCH** | `` | `(ram, 0x40bb81, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x40bb73` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 93 | `0x40bb73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x40bb76` | **CBRANCH** | `` | `(ram, 0x40bb81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x40bb79` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x8, 4)` | Direct function call |
| 96 | `0x40bb79` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x40bb79` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x40bb81` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x40bb81` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x40bb86` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 101 | `0x40bb87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xfffffff...` | Store value to memory address |
| 102 | `0x40bb87` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40bb87` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x40bb87` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000066, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x40bb97` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x40bb97` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x40bb9b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x40bb9e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 109 | `0x40bb9e` | **CBRANCH** | `` | `(ram, 0x40bac0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x40bba6` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x40bba6` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x40bba7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x40bba7` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 114 | `0x40bba7` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |