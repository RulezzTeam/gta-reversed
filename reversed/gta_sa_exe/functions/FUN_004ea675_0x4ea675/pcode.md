# P-code Listing: `FUN_004ea675`

> **Function:** `FUN_004ea675` | **Entry:** `0x4ea675` | **Total ops:** 339

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f3250` | `0x4f3250` | — | [method.md](../FUN_004f3250_0x4f3250/method.md) | No |
| `FUN_004ea270` | `0x4ea270` | — | [method.md](../FUN_004ea270_0x4ea270/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004e94c0` | `0x4e94c0` | — | [method.md](../FUN_004e94c0_0x4e94c0/method.md) | No |
| `FUN_004e9570` | `0x4e9570` | — | [method.md](../FUN_004e9570_0x4e9570/method.md) | No |
| `FUN_004ea2d0` | `0x4ea2d0` | — | [method.md](../FUN_004ea2d0_0x4ea2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea681` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 1 | `0x4ea681` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4ea68c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4ea68f` | **CBRANCH** | `` | `(ram, 0x4ea6c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4ea696` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| | | | | | |
| 5 | `0x4ea69f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 6 | `0x4ea69f` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x4ea6a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x4ea6a6` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x4ea6a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x4ea6a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4ea6a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 12 | `0x4ea6a9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x4ea6ac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 14 | `0x4ea6ac` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 15 | `0x4ea6ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 1)` | Store value to memory address |
| 16 | `0x4ea6ac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ea6b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 18 | `0x4ea6b1` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x4ea6b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x4ea6b4` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x4ea6b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x4ea6b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4ea6b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x33, 4)` | Integer addition |
| 24 | `0x4ea6b7` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 25 | `0x4ea6b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 26 | `0x4ea6b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4ea6bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x4ea6be` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 29 | `0x4ea6c1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 30 | `0x4ea6c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4ea6c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x4ea6ca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea270, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 33 | `0x4ea6d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 34 | `0x4ea6d3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x4ea6da` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 36 | `0x4ea6da` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 37 | `0x4ea6da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 38 | `0x4ea6da` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4ea6de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 40 | `0x4ea6de` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x4ea6e1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Integer addition |
| 42 | `0x4ea6e1` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 43 | `0x4ea6e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 44 | `0x4ea6e1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4ea6e1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4ea6e6` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x4ea6e9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x4ea6ec` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4ea6ee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x4ea6ee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x4ea6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000129, 4)` | Load value from memory address |
| 52 | `0x4ea6ee` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x8c9040, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ea6ee` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4ea6f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x4ea6f5` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 56 | `0x4ea6f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x4ea6f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4ea6f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 59 | `0x4ea6f8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x4ea6fb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 61 | `0x4ea6fb` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 62 | `0x4ea6fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4, 1)` | Store value to memory address |
| 63 | `0x4ea6fb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4ea700` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x4ea702` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 66 | `0x4ea704` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000135, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4ea704` | **CAST** | `(unique, 0x10000135, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4ea707` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 69 | `0x4ea709` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 70 | `0x4ea70c` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x6c00, 4), (const, 0x32, 4)` | Integer addition |
| 71 | `0x4ea70c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4ea70c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4ea70f` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x6c00, 4), (const, 0x33, 4)` | Integer addition |
| 74 | `0x4ea70f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 75 | `0x4ea70f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4ea712` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 77 | `0x4ea712` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x4ea715` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Integer addition |
| 79 | `0x4ea715` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 80 | `0x4ea715` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 81 | `0x4ea715` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4ea715` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4ea71a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 84 | `0x4ea71c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 85 | `0x4ea71f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4ea71f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 87 | `0x4ea71f` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0x8ca1b4, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x4ea71f` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4ea725` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4ea725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| 91 | `0x4ea725` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0x8ca1b0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ea725` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4ea72d` | **BRANCH** | `` | `(ram, 0x4ea84d, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x4ea736` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4ea739` | **CBRANCH** | `` | `(ram, 0x4ea900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4ea741` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea270, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 97 | `0x4ea74a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 98 | `0x4ea74a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x4ea751` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 100 | `0x4ea751` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 101 | `0x4ea751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 102 | `0x4ea751` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4ea755` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 104 | `0x4ea755` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 105 | `0x4ea758` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Integer addition |
| 106 | `0x4ea758` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 107 | `0x4ea758` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x4ea758` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 109 | `0x4ea758` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4ea75d` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x4ea760` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x4ea763` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 113 | `0x4ea765` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x4ea768` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4ea768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015a, 4)` | Load value from memory address |
| 116 | `0x4ea768` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x8c9614, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x4ea768` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4ea76e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4ea76e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4)` | Load value from memory address |
| 120 | `0x4ea76e` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0x8c9610, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x4ea76e` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4ea776` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 123 | `0x4ea77b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 124 | `0x4ea77b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x4ea77e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x4ea77e` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 127 | `0x4ea77e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 128 | `0x4ea77e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4ea781` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 130 | `0x4ea781` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x4ea784` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 132 | `0x4ea784` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 133 | `0x4ea784` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 1)` | Store value to memory address |
| 134 | `0x4ea784` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4ea789` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x4ea78b` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 137 | `0x4ea78d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 138 | `0x4ea78f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 139 | `0x4ea792` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Integer addition |
| 140 | `0x4ea792` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 141 | `0x4ea792` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 142 | `0x4ea792` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4ea796` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Integer addition |
| 144 | `0x4ea796` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 145 | `0x4ea796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 146 | `0x4ea796` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4ea79c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 148 | `0x4ea79c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 149 | `0x4ea79f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Integer addition |
| 150 | `0x4ea79f` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 151 | `0x4ea79f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 152 | `0x4ea79f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4ea79f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4ea7a4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 155 | `0x4ea7a6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x4ea7a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0x4ea7a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000176, 4)` | Load value from memory address |
| 158 | `0x4ea7a6` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0x8c9040, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x4ea7a6` | **CAST** | `(unique, 0x10000176, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4ea7ad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x4ea7ad` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 162 | `0x4ea7ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 163 | `0x4ea7ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4ea7b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 165 | `0x4ea7b0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x4ea7b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 167 | `0x4ea7b3` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 168 | `0x4ea7b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4, 1)` | Store value to memory address |
| 169 | `0x4ea7b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4ea7b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x4ea7ba` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 172 | `0x4ea7bc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 173 | `0x4ea7be` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 174 | `0x4ea7c1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Integer addition |
| 175 | `0x4ea7c1` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 176 | `0x4ea7c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 177 | `0x4ea7c1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4ea7c5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 179 | `0x4ea7c7` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Integer addition |
| 180 | `0x4ea7c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 181 | `0x4ea7c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4ea7ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 183 | `0x4ea7ca` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 184 | `0x4ea7cd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Integer addition |
| 185 | `0x4ea7cd` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 186 | `0x4ea7cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 187 | `0x4ea7cd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 188 | `0x4ea7cd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4ea7d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 190 | `0x4ea7d4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 191 | `0x4ea7d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4ea7d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000018e, 4)` | Load value from memory address |
| 193 | `0x4ea7d7` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0x8ca1b4, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x4ea7d7` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4ea7dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4ea7dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000192, 4)` | Load value from memory address |
| 197 | `0x4ea7dd` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0x8ca1b0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x4ea7dd` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4ea7e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 200 | `0x4ea7ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 201 | `0x4ea7ea` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 202 | `0x4ea7ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 203 | `0x4ea7ed` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 204 | `0x4ea7ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 205 | `0x4ea7ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4ea7f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 207 | `0x4ea7f0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 208 | `0x4ea7f6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 209 | `0x4ea7f6` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 210 | `0x4ea7f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 211 | `0x4ea7f6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4ea7fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x4ea7fe` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 214 | `0x4ea801` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 215 | `0x4ea804` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x4ea807` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 217 | `0x4ea80e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x4ea811` | **CBRANCH** | `` | `(ram, 0x4ea900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4ea818` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea270, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 220 | `0x4ea821` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 221 | `0x4ea821` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 222 | `0x4ea828` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Integer addition |
| 223 | `0x4ea828` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 224 | `0x4ea828` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 225 | `0x4ea828` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4ea82c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 227 | `0x4ea82c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 228 | `0x4ea82f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Integer addition |
| 229 | `0x4ea82f` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 230 | `0x4ea82f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 231 | `0x4ea82f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 232 | `0x4ea82f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4ea834` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 234 | `0x4ea837` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer multiplication |
| | | | | | |
| 235 | `0x4ea83a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 236 | `0x4ea83c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 237 | `0x4ea83f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4ea83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000109, 4)` | Load value from memory address |
| 239 | `0x4ea83f` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0x8ca1b4, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x4ea83f` | **CAST** | `(unique, 0x10000109, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4ea845` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4ea845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4)` | Load value from memory address |
| 243 | `0x4ea845` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0x8ca1b0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x4ea845` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4ea84d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 246 | `0x4ea84d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4ea84d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x4ea852` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 249 | `0x4ea852` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 250 | `0x4ea855` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 251 | `0x4ea855` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 252 | `0x4ea855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 253 | `0x4ea855` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4ea858` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 255 | `0x4ea858` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 256 | `0x4ea85b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 257 | `0x4ea85b` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 258 | `0x4ea85b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 259 | `0x4ea85b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4ea860` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x4ea865` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 262 | `0x4ea868` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 263 | `0x4ea86b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x4ea86e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 265 | `0x4ea875` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x4ea877` | **CBRANCH** | `` | `(ram, 0x4ea900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4ea87e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e94c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 268 | `0x4ea887` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 269 | `0x4ea887` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 270 | `0x4ea88e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 271 | `0x4ea88e` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 272 | `0x4ea88e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 273 | `0x4ea88e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4ea891` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 275 | `0x4ea891` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 276 | `0x4ea894` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 277 | `0x4ea894` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 278 | `0x4ea894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 279 | `0x4ea894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 280 | `0x4ea894` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4ea898` | **CBRANCH** | `` | `(ram, 0x4ea900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4ea89a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 283 | `0x4ea89a` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 284 | `0x4ea89a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 285 | `0x4ea89a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4ea89f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 287 | `0x4ea8a2` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 288 | `0x4ea8a5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 289 | `0x4ea8a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4ea8aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 291 | `0x4ea8b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e9570, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 292 | `0x4ea8bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 293 | `0x4ea8bb` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 294 | `0x4ea8c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 295 | `0x4ea8c2` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 296 | `0x4ea8c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 297 | `0x4ea8c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4ea8c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 299 | `0x4ea8c5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 300 | `0x4ea8c8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 301 | `0x4ea8c8` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 302 | `0x4ea8c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 303 | `0x4ea8c8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4ea8cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x4ea8d0` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 306 | `0x4ea8d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 307 | `0x4ea8d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x4ea8d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 309 | `0x4ea8df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x4ea8e1` | **CBRANCH** | `` | `(ram, 0x4ea900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x4ea8e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ea2d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 312 | `0x4ea8ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 313 | `0x4ea8ed` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 314 | `0x4ea8f4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 315 | `0x4ea8f4` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 316 | `0x4ea8f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 317 | `0x4ea8f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x4ea8f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 319 | `0x4ea8f7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 320 | `0x4ea8fa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x4ea8fa` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 322 | `0x4ea8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 323 | `0x4ea8fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 324 | `0x4ea8fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x4ea8fe` | **CBRANCH** | `` | `(ram, 0x4ea908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x4ea902` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4ea905` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 328 | `0x4ea908` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 329 | `0x4ea908` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x7100, 4), (stack, 0x10, 4)` | Integer addition |
| 330 | `0x4ea908` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 1)` | Store value to memory address |
| 331 | `0x4ea908` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x4ea90d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 333 | `0x4ea90d` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 334 | `0x4ea90d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 335 | `0x4ea911` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 336 | `0x4ea911` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x4ea914` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x4ea914` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |