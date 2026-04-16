# P-code Listing: `FUN_005c3700`

> **Function:** `FUN_005c3700` | **Entry:** `0x5c3700` | **Total ops:** 237

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c3706` | **LOAD** | `(unique, 0x100001d2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c3706` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5c3706` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5c370f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x5c370f` | **CALLIND** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 5 | `0x5c370f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5c3713` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 7 | `0x5c3713` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c3713` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5c3719` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000016...` | Store value to memory address |
| 10 | `0x5c3719` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0x5c36f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5c371f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5c371f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5c372f` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 14 | `0x5c3736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5c3736` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 16 | `0x5c3736` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5c373a` | **CBRANCH** | `` | `(ram, 0x5c3795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5c373c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x5c373e` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x5c373e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 21 | `0x5c373e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c3745` | **LOAD** | `(unique, 0x100001fa, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 23 | `0x5c3745` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5c3748` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 25 | `0x5c3748` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 26 | `0x5c374a` | **BRANCH** | `` | `(ram, 0x5c3792, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x5c374c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5c374c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5c374c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5c374f` | **CBRANCH** | `` | `(ram, 0x5c3795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5c3753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5c3753` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5c3753` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5c3757` | **CBRANCH** | `` | `(ram, 0x5c3795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5c3759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x5c375b` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x5c375b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 38 | `0x5c375b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5c3762` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 40 | `0x5c3762` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5c3765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x5c3765` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 43 | `0x5c3767` | **BRANCH** | `` | `(ram, 0x5c3792, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5c3769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5c3769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5c3769` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5c376c` | **CBRANCH** | `` | `(ram, 0x5c3795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5c376e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x5c3770` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x5c3770` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 51 | `0x5c3770` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5c3777` | **LOAD** | `(unique, 0x100001e2, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 53 | `0x5c3777` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5c377a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 55 | `0x5c377a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 56 | `0x5c377c` | **BRANCH** | `` | `(ram, 0x5c3792, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x5c377e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5c377e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5c3782` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 60 | `0x5c3782` | **CBRANCH** | `` | `(ram, 0x5c3795, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5c3784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x5c3786` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x5c3786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 64 | `0x5c3786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5c378d` | **LOAD** | `(unique, 0x100001f2, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x5c378d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c3790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 68 | `0x5c3790` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 69 | `0x5c3795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5c3795` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5c37a3` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 72 | `0x5c37aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5c37aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 74 | `0x5c37aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5c37ae` | **CBRANCH** | `` | `(ram, 0x5c37c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5c37b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x5c37b2` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5c37b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 79 | `0x5c37b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5c37b9` | **LOAD** | `(unique, 0x10000242, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 81 | `0x5c37b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5c37bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 83 | `0x5c37bc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 84 | `0x5c37c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5c37c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5c37c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x5c37c7` | **CBRANCH** | `` | `(ram, 0x5c37e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5c37c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x5c37cc` | **CBRANCH** | `` | `(ram, 0x5c37df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5c37ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000014...` | Store value to memory address |
| 91 | `0x5c37ce` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0x5c31e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5c37d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 93 | `0x5c37d4` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0x5c33e0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c37d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5c37de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x5c37df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x5c37e2` | **CBRANCH** | `` | `(ram, 0x5c37ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5c37e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 99 | `0x5c37e4` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0x5c35f0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c37e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5c37ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x5c37ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x5c37f1` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x5c37f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b, 4)` | Store value to memory address |
| 105 | `0x5c37f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5c37f8` | **LOAD** | `(unique, 0x1000024a, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 107 | `0x5c37f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5c37fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 109 | `0x5c37fb` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 110 | `0x5c3803` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 111 | `0x5c3804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5c3804` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 113 | `0x5c3804` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x5c3808` | **CBRANCH** | `` | `(ram, 0x5c38d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5c380e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x5c3810` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x5c3810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 118 | `0x5c3810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5c3817` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 120 | `0x5c3817` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5c381a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 122 | `0x5c381a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 123 | `0x5c381f` | **BRANCH** | `` | `(ram, 0x5c38d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x5c3824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5c3824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 126 | `0x5c3824` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5c3828` | **CBRANCH** | `` | `(ram, 0x5c383b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5c382a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x5c382c` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x5c382c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 131 | `0x5c382c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5c3833` | **LOAD** | `(unique, 0x10000222, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 133 | `0x5c3833` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5c3836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 135 | `0x5c3836` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 136 | `0x5c383b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5c383b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x5c383e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5c3841` | **CBRANCH** | `` | `(ram, 0x5c3854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5c3843` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000014...` | Store value to memory address |
| 141 | `0x5c3843` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0x5c31e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x5c3849` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 143 | `0x5c3849` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0x5c32c0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x5c3849` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5c3853` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 146 | `0x5c3854` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x5c3857` | **CBRANCH** | `` | `(ram, 0x5c3908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5c385d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x5c385f` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x5c385f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b, 4)` | Store value to memory address |
| 151 | `0x5c385f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5c3866` | **LOAD** | `(unique, 0x1000022a, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 153 | `0x5c3866` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5c3869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 155 | `0x5c3869` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 156 | `0x5c3871` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 157 | `0x5c3872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5c3872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 159 | `0x5c3872` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x5c3875` | **CBRANCH** | `` | `(ram, 0x5c3888, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5c3877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x5c3879` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x5c3879` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 164 | `0x5c3879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5c3880` | **LOAD** | `(unique, 0x10000212, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 166 | `0x5c3880` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5c3883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 168 | `0x5c3883` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 169 | `0x5c3888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5c3888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 171 | `0x5c3888` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5c388b` | **CBRANCH** | `` | `(ram, 0x5c3908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x5c388d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x5c388f` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x5c388f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b, 4)` | Store value to memory address |
| 176 | `0x5c388f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5c3896` | **LOAD** | `(unique, 0x1000021a, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 178 | `0x5c3896` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5c3899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 180 | `0x5c3899` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 181 | `0x5c38a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 182 | `0x5c38a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x5c38a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 184 | `0x5c38a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x5c38a5` | **CBRANCH** | `` | `(ram, 0x5c38b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5c38a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x5c38a9` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 188 | `0x5c38a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 189 | `0x5c38a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5c38b0` | **LOAD** | `(unique, 0x1000020a, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 191 | `0x5c38b0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5c38b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 193 | `0x5c38b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 194 | `0x5c38b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x5c38b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5c38bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x5c38bd` | **CBRANCH** | `` | `(ram, 0x5c38d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5c38bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000014...` | Store value to memory address |
| 199 | `0x5c38bf` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0x5c31e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x5c38c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 201 | `0x5c38c5` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0x5c3490, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x5c38c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x5c38cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 204 | `0x5c38d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x5c38d3` | **CBRANCH** | `` | `(ram, 0x5c3908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5c38d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x5c38d7` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x5c38d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b, 4)` | Store value to memory address |
| 209 | `0x5c38d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5c38de` | **LOAD** | `(unique, 0x1000023a, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 211 | `0x5c38de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5c38e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 213 | `0x5c38e1` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 214 | `0x5c38e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 215 | `0x5c38ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x5c38ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 217 | `0x5c38ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x5c38ed` | **CBRANCH** | `` | `(ram, 0x5c38f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x5c38ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x5c38ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5c38f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5c38f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 223 | `0x5c38f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x5c38f5` | **CBRANCH** | `` | `(ram, 0x5c3908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x5c38f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x5c38f9` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x5c38f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b, 4)` | Store value to memory address |
| 228 | `0x5c38f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5c3900` | **LOAD** | `(unique, 0x10000202, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 230 | `0x5c3900` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x5c3903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 232 | `0x5c3903` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 233 | `0x5c3908` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 234 | `0x5c3908` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0x5c3660, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c3908` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x5c3912` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |