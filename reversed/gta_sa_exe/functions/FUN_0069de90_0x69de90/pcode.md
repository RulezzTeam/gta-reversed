# P-code Listing: `FUN_0069de90`

> **Function:** `FUN_0069de90` | **Entry:** `0x69de90` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69de98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x69de9a` | **CBRANCH** | `` | `(ram, 0x69dea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x69dea0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3 | `0x69dea7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x69dead` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x69deb7` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x69debc` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 7 | `0x69debc` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x69dec1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x69dec8` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x69dec8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x69decb` | **BRANCH** | `` | `(ram, 0x69ded0, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x69ded0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x69ded0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x69ded2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x69ded3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x69ded5` | **CBRANCH** | `` | `(ram, 0x69ded0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x69ded8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000013d, 4)` | Integer subtraction |
| 18 | `0x69ded8` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 19 | `0x69ded8` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x69dedd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x69dee2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x69dee7` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 23 | `0x69deec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x69def3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x69def5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x69defb` | **CBRANCH** | `` | `(ram, 0x69df0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x69defd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x69defd` | **COPY** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x69df00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x69df00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x69df00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x69df00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x69df03` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x69df04` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x69df05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x69df07` | **CBRANCH** | `` | `(ram, 0x69df00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x69df0d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x69df0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x69df0f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x69df11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x69df13` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x69df17` | **CBRANCH** | `` | `(ram, 0x69e01d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x69df17` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x69df20` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x69df20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x69df20` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x69df20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x69df20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x69df20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x69df23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x69df25` | **CBRANCH** | `` | `(ram, 0x69e007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x69df2b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x69df2b` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x69df2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x69df2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x69df30` | **CBRANCH** | `` | `(ram, 0x69e007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x69df36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 58 | `0x69df36` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x69df36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x69df36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x69df3a` | **CBRANCH** | `` | `(ram, 0x69e007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x69df40` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 63 | `0x69df43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x69df45` | **CBRANCH** | `` | `(ram, 0x69df6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x69df4b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x20, 4), (stack, 0xffffffffffffffe0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x69df52` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 67 | `0x69df55` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x69df55` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 69 | `0x69df55` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| 70 | `0x69df55` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x69df59` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x69df59` | **CBRANCH** | `` | `(ram, 0x69df5b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x69df59` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 74 | `0x69df59` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 75 | `0x69df59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 76 | `0x69df59` | **BRANCH** | `` | `(ram, 0x69df59, 1)` | Unconditional jump to target address |
| 77 | `0x69df59` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69df59` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69df59` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69df59` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x69df59` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x69df59` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 83 | `0x69df59` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x69df5d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x69df60` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x14, 4)` | Integer addition |
| 86 | `0x69df60` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 87 | `0x69df60` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x69df62` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x69df62` | **CBRANCH** | `` | `(ram, 0x69df64, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x69df62` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 91 | `0x69df62` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x69df62` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x69df62` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000155, 4)` | Load value from memory address |
| 94 | `0x69df62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000159, 4), (unique, 0x12...` | Store value to memory address |
| 95 | `0x69df62` | **BRANCH** | `` | `(ram, 0x69df62, 1)` | Unconditional jump to target address |
| 96 | `0x69df62` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x69df62` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x69df62` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x69df62` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 100 | `0x69df62` | **COPY** | `(unique, 0x10000119, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 101 | `0x69df62` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 102 | `0x69df62` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| 103 | `0x69df62` | **CAST** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 104 | `0x69df62` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| 105 | `0x69df62` | **CAST** | `(unique, 0x10000155, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 106 | `0x69df62` | **CAST** | `(unique, 0x10000159, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x69df6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x69df70` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 109 | `0x69df7f` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 110 | `0x69df95` | **BRANCH** | `` | `(ram, 0x69dfce, 1)` | Unconditional jump to target address |
| 111 | `0x69df95` | **COPY** | `(unique, 0x10000129, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x69df9b` | **BRANCH** | `` | `(ram, 0x69dfc3, 1)` | Unconditional jump to target address |
| 113 | `0x69df9b` | **COPY** | `(unique, 0x10000131, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x69dfac` | **BRANCH** | `` | `(ram, 0x69dfce, 1)` | Unconditional jump to target address |
| 115 | `0x69dfac` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x69dfbd` | **BRANCH** | `` | `(ram, 0x69dfce, 1)` | Unconditional jump to target address |
| 117 | `0x69dfbd` | **COPY** | `(unique, 0x10000135, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x69dfbf` | **COPY** | `(unique, 0x1000012d, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x69dfce` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0xffffffffffffffc0, 4), (uniq...` | Direct function call |
| 120 | `0x69dfce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000125, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x69dfce` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x69dfce` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x69dfd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x69dfda` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x69dfda` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x69dfe0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 127 | `0x69dfe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x69dfe2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x69dfe3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x69dfe5` | **CBRANCH** | `` | `(ram, 0x69dfe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x69dfe7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000161, 4)` | Integer subtraction |
| 132 | `0x69dfe7` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 133 | `0x69dfe7` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x69dfe9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x69dff0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x69dff5` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 137 | `0x69e005` | **BRANCH** | `` | `(ram, 0x69e014, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x69e00b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x20, 4), (stack, 0xffffffffffffffe0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 139 | `0x69e00b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 140 | `0x69e00e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 141 | `0x69e013` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x69e014` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| 143 | `0x69e014` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x69e014` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x69e014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(register, 0x0, 1), (stack, 0xffffffffffffffdf, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x69e014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x69e016` | **CBRANCH** | `` | `(ram, 0x69df20, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 148 | `0x69e016` | **COPY** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x69e01d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x69e023` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x20, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x69e023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 152 | `0x69e02b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |