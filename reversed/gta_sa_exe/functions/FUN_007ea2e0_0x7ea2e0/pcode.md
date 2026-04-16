_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007ea2e0`

> **Function:** `FUN_007ea2e0` | **Entry:** `0x7ea2e0` | **Total ops:** 813

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007eb260` | `0x7eb260` | — | [method.md](../FUN_007eb260_0x7eb260/method.md) | No |
| `FUN_007eb120` | `0x7eb120` | — | [method.md](../FUN_007eb120_0x7eb120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| byte * | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea2e0` | **COPY** | `(unique, 0x1000038d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ea2e0` | **COPY** | `(unique, 0x10000391, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7ea2ef` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x7ea2ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7ea2ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7ea2f2` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7ea2f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7ea2f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7ea2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7ea2f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7ea2f8` | **LOAD** | `(unique, 0x10000445, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 11 | `0x7ea2f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7ea2fa` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x7ea2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7ea2fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7ea301` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x7ea301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7ea301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7ea308` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 19 | `0x7ea308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7ea308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7ea30f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x7ea311` | **CBRANCH** | `` | `(ram, 0x7ea318, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7ea315` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000275, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 24 | `0x7ea315` | **INT_SUB** | `(unique, 0x10000275, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000465, 4)` | Integer subtraction |
| 25 | `0x7ea315` | **CAST** | `(unique, 0x10000465, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ea316` | **BRANCH** | `` | `(ram, 0x7ea31d, 1)` | Unconditional jump to target address |
| 27 | `0x7ea316` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 28 | `0x7ea316` | **COPY** | `(unique, 0x10000421, 4)` | `(unique, 0x10000469, 4)` | Direct copy/assignment of a value |
| 29 | `0x7ea316` | **CAST** | `(unique, 0x10000469, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7ea318` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 31 | `0x7ea318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7ea318` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7ea31b` | **INT_SUB** | `(unique, 0x1000045d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000459, 4)` | Integer subtraction |
| 34 | `0x7ea31b` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ea31b` | **COPY** | `(unique, 0x10000425, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ea31b` | **CAST** | `(unique, 0x10000459, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 37 | `0x7ea31b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| 38 | `0x7ea31b` | **CAST** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7ea321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 40 | `0x7ea321` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001fa, 4), (register, 0x8, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7ea321` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7ea321` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10000230, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7ea321` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100003e5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7ea321` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7ea321` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100001fe, 4), (unique, 0x1000023c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7ea321` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000020a, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7ea32c` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 48 | `0x7ea32c` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7ea333` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x101, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x7ea33b` | **CBRANCH** | `` | `(ram, 0x7ea3dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7ea341` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x7ea346` | **CBRANCH** | `` | `(ram, 0x7ea3dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7ea354` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x7ea354` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 55 | `0x7ea354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7ea357` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 57 | `0x7ea357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 58 | `0x7ea357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7ea35a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x7ea35e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 61 | `0x7ea35e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7ea35e` | **CAST** | `(unique, 0x10000595, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7ea361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7ea361` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7ea366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000391, 4), (unique, 0x10...` | Store value to memory address |
| 66 | `0x7ea366` | **CAST** | `(unique, 0x10000599, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7ea368` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x14, 4), (unique, 0x10000281, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 68 | `0x7ea368` | **INT_SUB** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 69 | `0x7ea36e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 70 | `0x7ea36e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7ea36e` | **CAST** | `(unique, 0x1000059d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7ea371` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 73 | `0x7ea371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 74 | `0x7ea371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7ea374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7ea374` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7ea377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7ea377` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7ea382` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(unique, 0x100005a5, 4), (const, 0x11, 4)` | Integer addition |
| 80 | `0x7ea382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7ea382` | **CAST** | `(unique, 0x100005a5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 82 | `0x7ea382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7ea385` | **LOAD** | `(unique, 0x10000385, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7ea385` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7ea385` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000385, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 86 | `0x7ea38a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eb260, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| | | | | | |
| 87 | `0x7ea38f` | **LOAD** | `(unique, 0x100005ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7ea38f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7ea38f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7ea392` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x7ea392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7ea392` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7ea395` | **LOAD** | `(unique, 0x100005b5, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| 94 | `0x7ea395` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7ea397` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x7ea397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7ea397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7ea39e` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(unique, 0x1000038d, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x7ea39e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7ea39e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7ea3a5` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 102 | `0x7ea3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7ea3a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7ea3ab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 105 | `0x7ea3b1` | **CBRANCH** | `` | `(ram, 0x7ea3b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7ea3b5` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000299, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 107 | `0x7ea3b5` | **INT_SUB** | `(unique, 0x10000299, 4)` | `(const, 0xffffffff, 4), (unique, 0x100005d1, 4)` | Integer subtraction |
| 108 | `0x7ea3b5` | **CAST** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7ea3b6` | **BRANCH** | `` | `(ram, 0x7ea3bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x7ea3b8` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 111 | `0x7ea3b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7ea3b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7ea3bb` | **INT_SUB** | `(unique, 0x100005cd, 4)` | `(unique, 0x17200, 4), (unique, 0x100005c9, 4)` | Integer subtraction |
| 114 | `0x7ea3bb` | **CAST** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 115 | `0x7ea3bb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7ea3bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x7ea3bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x7ea3c3` | **CBRANCH** | `` | `(ram, 0x7ea3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7ea3c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x7ea3ce` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x7ea3d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100001c6, 4), (const, 0x7, 4)` | Integer addition |
| 122 | `0x7ea3d1` | **INT_MULT** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x7ea3d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x7100, 4)` | Store value to memory address |
| | | | | | |
| 124 | `0x7ea3d7` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 125 | `0x7ea3d7` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 126 | `0x7ea3d7` | **COPY** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7ea3dc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7ea3dc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7ea3dc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7ea3dc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7ea3dc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7ea3dc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7ea3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7ea3e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100005d5, 4)` | Load value from memory address |
| 135 | `0x7ea3e2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x7ea3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7ea3e2` | **CAST** | `(unique, 0x100005d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7ea3e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 139 | `0x7ea3eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 140 | `0x7ea3eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7ea3ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7ea3ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7ea3f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 144 | `0x7ea3f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7ea3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x7ea3f4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7ea3f4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7ea3f4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7ea3f4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7ea3f4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7ea3f4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7ea3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7ea3f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7ea3f7` | **INT_LESS** | `(unique, 0x10000240, 1)` | `(unique, 0x10000241, 4), (unique, 0x100005d9, 4)` | Unsigned integer less-than (<) |
| 155 | `0x7ea3f7` | **CAST** | `(unique, 0x100005d9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7ea3fd` | **CBRANCH** | `` | `(ram, 0x7ea437, 1), (unique, 0x10000240, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7ea3fd` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7ea3fd` | **MULTIEQUAL** | `(unique, 0x10000245, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7ea3fd` | **MULTIEQUAL** | `(unique, 0x10000249, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7ea3fd` | **MULTIEQUAL** | `(unique, 0x1000024d, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7ea3fd` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x7ea403` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x7ea405` | **CBRANCH** | `` | `(ram, 0x7ea898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7ea40b` | **INT_SUB** | `(unique, 0x100005f5, 4)` | `(unique, 0x100005f1, 4), (const, 0x1, 4)` | Integer subtraction |
| 165 | `0x7ea40b` | **CAST** | `(unique, 0x100005f1, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| 166 | `0x7ea40b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7ea414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000245, 4)` | Load value from memory address |
| 168 | `0x7ea414` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x7ea417` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000241, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 170 | `0x7ea41a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 171 | `0x7ea41a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 172 | `0x7ea41a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 173 | `0x7ea420` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7ea428` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000249, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 175 | `0x7ea42e` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000245, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7ea437` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 177 | `0x7ea437` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 178 | `0x7ea437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f9, 4)` | Load value from memory address |
| 179 | `0x7ea437` | **PTRSUB** | `(unique, 0x1000026d, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x7ea437` | **CAST** | `(unique, 0x100005f9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7ea442` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000249, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x7ea448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7ea448` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7ea44b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 185 | `0x7ea44b` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 186 | `0x7ea44b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7ea454` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7ea454` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7ea454` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 190 | `0x7ea45b` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 191 | `0x7ea45b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000249, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 192 | `0x7ea467` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000241, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 193 | `0x7ea46f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 194 | `0x7ea46f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 195 | `0x7ea471` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x7ea473` | **CBRANCH** | `` | `(ram, 0x7ea48a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7ea475` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7ea475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000629, 4)` | Load value from memory address |
| 199 | `0x7ea475` | **CAST** | `(unique, 0x10000629, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7ea47c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 201 | `0x7ea47c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7ea47f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x6, 4)` | Store value to memory address |
| | | | | | |
| 203 | `0x7ea485` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 204 | `0x7ea485` | **COPY** | `(unique, 0x100003ed, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x7ea485` | **COPY** | `(unique, 0x10000411, 4)` | `(unique, 0x1000024d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7ea48a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 207 | `0x7ea48a` | **INT_AND** | `(unique, 0x100001ca, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 208 | `0x7ea48d` | **CBRANCH** | `` | `(ram, 0x7ea4ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7ea493` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000082, 4), (const, 0xf, 4)` | Bitwise AND |
| 210 | `0x7ea493` | **INT_ZEXT** | `(unique, 0x10000082, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 211 | `0x7ea496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 212 | `0x7ea496` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x7ea49d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7ea49d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000625, 4)` | Load value from memory address |
| 215 | `0x7ea49d` | **CAST** | `(unique, 0x10000625, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7ea4a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 217 | `0x7ea4a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 218 | `0x7ea4a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x7ea4a9` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 220 | `0x7ea4a9` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x7ea4a9` | **COPY** | `(unique, 0x10000415, 4)` | `(unique, 0x1000024d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7ea4ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 223 | `0x7ea4ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x7ea4b1` | **CBRANCH** | `` | `(ram, 0x7ea4d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7ea4b3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7ea4b3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7ea4b3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7ea4b3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7ea4b3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7ea4b3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000238, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7ea4b3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7ea4b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7ea4b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x7ea4b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 235 | `0x7ea4b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x7ea4be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 237 | `0x7ea4be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000061d, 4)` | Load value from memory address |
| 238 | `0x7ea4be` | **CAST** | `(unique, 0x1000061d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7ea4c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 240 | `0x7ea4c1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6a00, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7ea4c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 242 | `0x7ea4c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7ea4c8` | **CAST** | `(unique, 0x10000621, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7ea4cb` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 245 | `0x7ea4cb` | **COPY** | `(unique, 0x100003e9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 246 | `0x7ea4cb` | **COPY** | `(unique, 0x1000040d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x7ea4d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x7ea4d4` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 249 | `0x7ea4d7` | **CBRANCH** | `` | `(ram, 0x7ea884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x7ea4dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 251 | `0x7ea4e3` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 252 | `0x7ea4e3` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x7ea4e3` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x1000024d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x7ea4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7ea4e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x7ea4eb` | **INT_LESS** | `(unique, 0x10000216, 1)` | `(unique, 0x10000217, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 257 | `0x7ea4f1` | **CBRANCH** | `` | `(ram, 0x7ea52b, 1), (unique, 0x10000216, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7ea4f1` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7ea4f1` | **MULTIEQUAL** | `(unique, 0x1000021b, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7ea4f1` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7ea4f1` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7ea4f1` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x7ea4f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000223, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x7ea4f9` | **CBRANCH** | `` | `(ram, 0x7ea898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7ea4ff` | **INT_SUB** | `(unique, 0x10000561, 4)` | `(unique, 0x1000055d, 4), (const, 0x1, 4)` | Integer subtraction |
| 266 | `0x7ea4ff` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| 267 | `0x7ea4ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7ea508` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4)` | Load value from memory address |
| 269 | `0x7ea508` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 270 | `0x7ea50b` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000217, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 271 | `0x7ea50e` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 272 | `0x7ea50e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 273 | `0x7ea50e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000217, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 274 | `0x7ea514` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7ea51c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x1000021f, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 276 | `0x7ea522` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x1000021b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x7ea52b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 278 | `0x7ea52b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000269, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 279 | `0x7ea52b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000565, 4)` | Load value from memory address |
| 280 | `0x7ea52b` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x7ea52b` | **CAST** | `(unique, 0x10000565, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7ea536` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000021f, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x7ea53c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7ea53c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Integer addition |
| 285 | `0x7ea53c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 286 | `0x7ea53c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x7ea547` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 288 | `0x7ea547` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 289 | `0x7ea547` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 290 | `0x7ea54f` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000217, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 291 | `0x7ea557` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(unique, 0x10000569, 4), (const, 0x11, 4)` | Integer addition |
| 292 | `0x7ea557` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x7ea557` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x7ea557` | **CAST** | `(unique, 0x10000569, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 295 | `0x7ea557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7ea55a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 297 | `0x7ea560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 298 | `0x7ea560` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x7ea563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x7ea563` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x7ea566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 302 | `0x7ea566` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7ea569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x7ea569` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7ea569` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7ea569` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7ea569` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7ea569` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7ea569` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x7ea56c` | **INT_LESS** | `(unique, 0x1000022b, 1)` | `(unique, 0x1000022c, 4), (unique, 0x10000571, 4)` | Unsigned integer less-than (<) |
| 311 | `0x7ea56c` | **CAST** | `(unique, 0x10000571, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7ea572` | **CBRANCH** | `` | `(ram, 0x7ea5ac, 1), (unique, 0x1000022b, 1)` | Conditional branch based on boolean condition |
| 313 | `0x7ea572` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7ea572` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7ea572` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7ea572` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7ea572` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x7ea578` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000238, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x7ea57a` | **CBRANCH** | `` | `(ram, 0x7ea898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x7ea580` | **INT_SUB** | `(unique, 0x10000579, 4)` | `(unique, 0x10000575, 4), (const, 0x1, 4)` | Integer subtraction |
| 321 | `0x7ea580` | **CAST** | `(unique, 0x10000575, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| 322 | `0x7ea580` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x7ea589` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000230, 4)` | Load value from memory address |
| 324 | `0x7ea589` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 325 | `0x7ea58c` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000022c, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 326 | `0x7ea58f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 327 | `0x7ea58f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 328 | `0x7ea58f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000022c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 329 | `0x7ea595` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7ea59d` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000234, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 331 | `0x7ea5a3` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000230, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x7ea5ac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 333 | `0x7ea5ac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000265, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 334 | `0x7ea5ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000057d, 4)` | Load value from memory address |
| 335 | `0x7ea5ac` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x7ea5ac` | **CAST** | `(unique, 0x1000057d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x7ea5b7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000234, 4)` | Bitwise AND |
| | | | | | |
| 338 | `0x7ea5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x7ea5bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x7ea5c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 341 | `0x7ea5c0` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 342 | `0x7ea5c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7ea5c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7ea5c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x7ea5c9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 346 | `0x7ea5d0` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 347 | `0x7ea5d0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000234, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 348 | `0x7ea5d6` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000022c, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 349 | `0x7ea5e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 350 | `0x7ea5e2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 351 | `0x7ea5e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 352 | `0x7ea5e4` | **INT_AND** | `(unique, 0x100001cc, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 353 | `0x7ea5e7` | **CBRANCH** | `` | `(ram, 0x7ea608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7ea5ed` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000a6, 4), (const, 0xf, 4)` | Bitwise AND |
| 355 | `0x7ea5ed` | **INT_ZEXT** | `(unique, 0x100000a6, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 356 | `0x7ea5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 357 | `0x7ea5f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x7ea5f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x7ea5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000589, 4)` | Load value from memory address |
| 360 | `0x7ea5f7` | **CAST** | `(unique, 0x10000589, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x7ea5fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 362 | `0x7ea600` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 363 | `0x7ea600` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x7ea603` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 365 | `0x7ea603` | **COPY** | `(unique, 0x100003e5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x7ea603` | **COPY** | `(unique, 0x10000409, 4)` | `(unique, 0x10000238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7ea608` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 368 | `0x7ea608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x7ea60b` | **CBRANCH** | `` | `(ram, 0x7ea4b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x7ea615` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7ea617` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 372 | `0x7ea61d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 373 | `0x7ea61d` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0x8e0fa4, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x7ea61d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 375 | `0x7ea61d` | **CAST** | `(unique, 0x10000585, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7ea624` | **BRANCH** | `` | `(ram, 0x7ea97f, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x7ea629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x7ea629` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x7ea62c` | **INT_LESS** | `(unique, 0x100001e4, 1)` | `(unique, 0x100001e5, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 380 | `0x7ea632` | **CBRANCH** | `` | `(ram, 0x7ea66c, 1), (unique, 0x100001e4, 1)` | Conditional branch based on boolean condition |
| 381 | `0x7ea632` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7ea632` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7ea632` | **MULTIEQUAL** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7ea632` | **MULTIEQUAL** | `(unique, 0x100001f1, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7ea632` | **MULTIEQUAL** | `(unique, 0x100001f5, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x7ea638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x7ea63a` | **CBRANCH** | `` | `(ram, 0x7ea898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x7ea640` | **INT_SUB** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004e1, 4), (const, 0x1, 4)` | Integer subtraction |
| 389 | `0x7ea640` | **CAST** | `(unique, 0x100004e1, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| 390 | `0x7ea640` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7ea649` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001e9, 4)` | Load value from memory address |
| 392 | `0x7ea649` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 393 | `0x7ea64c` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100001e5, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 394 | `0x7ea64f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 395 | `0x7ea64f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 396 | `0x7ea64f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 397 | `0x7ea655` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x7ea65d` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x100001ed, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 399 | `0x7ea663` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001e9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x7ea66c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 401 | `0x7ea66c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000261, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 402 | `0x7ea66c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e9, 4)` | Load value from memory address |
| 403 | `0x7ea66c` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x7ea66c` | **CAST** | `(unique, 0x100004e9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x7ea677` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ed, 4)` | Bitwise AND |
| | | | | | |
| 406 | `0x7ea67d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x7ea67d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Integer addition |
| 408 | `0x7ea67d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 409 | `0x7ea67d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x7ea688` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 411 | `0x7ea688` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001ed, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 412 | `0x7ea688` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 413 | `0x7ea690` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001e5, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 414 | `0x7ea696` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x5, 4)` | Store value to memory address |
| | | | | | |
| 415 | `0x7ea69c` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 416 | `0x7ea69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x7ea69c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7ea69c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7ea69c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7ea69c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x100001f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7ea69c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100001f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7ea69c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7ea6a1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100004f1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 424 | `0x7ea6a1` | **CAST** | `(unique, 0x100004f1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7ea6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x7ea6a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x7ea6aa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100004f5, 4), (unique, 0x100004f9, 4)` | Unsigned integer less-than (<) |
| 428 | `0x7ea6aa` | **CAST** | `(unique, 0x100004f5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 429 | `0x7ea6aa` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7ea6ac` | **CBRANCH** | `` | `(ram, 0x7ea6c5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x7ea6ae` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 432 | `0x7ea6ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x7ea6ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7ea6b1` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 435 | `0x7ea6b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x7ea6b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x7ea6b4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 438 | `0x7ea6ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x7ea6ba` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 440 | `0x7ea6ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x7ea6bd` | **PTRADD** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x8, 4), (unique, 0x100001e0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x7ea6c3` | **BRANCH** | `` | `(ram, 0x7ea6cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x7ea6c7` | **INT_2COMP** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 444 | `0x7ea6cd` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x7ea6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x7ea6d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x7ea6d4` | **INT_NOTEQUAL** | `(unique, 0x100001f9, 1)` | `(unique, 0x10000255, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 448 | `0x7ea6d6` | **CBRANCH** | `` | `(ram, 0x7ea7be, 1), (unique, 0x100001f9, 1)` | Conditional branch based on boolean condition |
| 449 | `0x7ea6d6` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7ea6d6` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7ea6d6` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7ea6d6` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7ea6d6` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x7ea6e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x7ea6e2` | **CBRANCH** | `` | `(ram, 0x7ea77d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 456 | `0x7ea6e2` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x100001fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x7ea6e8` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 458 | `0x7ea6e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x7ea6e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7ea6eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001fa, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x7ea6f1` | **CBRANCH** | `` | `(ram, 0x7ea716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 462 | `0x7ea6f1` | **COPY** | `(unique, 0x100003b5, 4)` | `(unique, 0x100001fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x7ea6f3` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x1000038d, 4), (const, 0x30, 4)` | Integer addition |
| 464 | `0x7ea6f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x7ea6f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7ea6f6` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 467 | `0x7ea6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7ea6f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x7ea6f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x7ea6fb` | **CBRANCH** | `` | `(ram, 0x7ea716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7ea6fb` | **COPY** | `(unique, 0x100003b9, 4)` | `(unique, 0x100001fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x7ea6ff` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 473 | `0x7ea701` | **CBRANCH** | `` | `(ram, 0x7ea708, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x7ea705` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000305, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 475 | `0x7ea705` | **INT_SUB** | `(unique, 0x10000305, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000515, 4)` | Integer subtraction |
| 476 | `0x7ea705` | **CAST** | `(unique, 0x10000515, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x7ea706` | **BRANCH** | `` | `(ram, 0x7ea70e, 1)` | Unconditional jump to target address |
| | | | | | |
| 478 | `0x7ea70c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100000d6, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 479 | `0x7ea70c` | **INT_2COMP** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000511, 4)` | Two's complement negation (unary minus) |
| 480 | `0x7ea70c` | **CAST** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x7ea70e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 482 | `0x7ea70e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x7ea714` | **CBRANCH** | `` | `(ram, 0x7ea779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 484 | `0x7ea714` | **COPY** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x7ea716` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 486 | `0x7ea716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 487 | `0x7ea716` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003b5, 4), (unique, 0x100003b9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7ea716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7ea720` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eb120, 8), (unique, 0x1000038d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 490 | `0x7ea725` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 491 | `0x7ea725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x7ea725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7ea72c` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x1000038d, 4), (const, 0x30, 4)` | Integer addition |
| 494 | `0x7ea72c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x7ea72c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x7ea732` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 497 | `0x7ea734` | **CBRANCH** | `` | `(ram, 0x7ea73d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x7ea73a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000309, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 499 | `0x7ea73a` | **INT_SUB** | `(unique, 0x10000309, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000531, 4)` | Integer subtraction |
| 500 | `0x7ea73a` | **CAST** | `(unique, 0x10000531, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7ea73b` | **BRANCH** | `` | `(ram, 0x7ea742, 1)` | Unconditional jump to target address |
| | | | | | |
| 502 | `0x7ea73d` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 503 | `0x7ea73d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x7ea73d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x7ea740` | **INT_SUB** | `(unique, 0x1000052d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000529, 4)` | Integer subtraction |
| 506 | `0x7ea740` | **CAST** | `(unique, 0x10000529, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 507 | `0x7ea740` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7ea742` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x7ea746` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 510 | `0x7ea746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x7ea746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7ea749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 513 | `0x7ea74f` | **CBRANCH** | `` | `(ram, 0x7ea76d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 514 | `0x7ea74f` | **COPY** | `(unique, 0x10000395, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x7ea751` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 516 | `0x7ea751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x7ea751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x7ea754` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 519 | `0x7ea756` | **CBRANCH** | `` | `(ram, 0x7ea76d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 520 | `0x7ea756` | **COPY** | `(unique, 0x10000399, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x7ea75a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 522 | `0x7ea75c` | **CBRANCH** | `` | `(ram, 0x7ea763, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 523 | `0x7ea75c` | **COPY** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x7ea760` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000030d, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 525 | `0x7ea760` | **INT_SUB** | `(unique, 0x1000030d, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000541, 4)` | Integer subtraction |
| 526 | `0x7ea760` | **CAST** | `(unique, 0x10000541, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7ea761` | **BRANCH** | `` | `(ram, 0x7ea769, 1)` | Unconditional jump to target address |
| | | | | | |
| 528 | `0x7ea767` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000106, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 529 | `0x7ea767` | **INT_2COMP** | `(unique, 0x10000106, 4)` | `(unique, 0x1000053d, 4)` | Two's complement negation (unary minus) |
| 530 | `0x7ea767` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x7ea76d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7ea76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x7ea771` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x7ea773` | **CBRANCH** | `` | `(ram, 0x7ea8d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x7ea77d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003c1, 4), (unique, 0x17200, 4), (register,...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7ea77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000020a, 4), (register, 0x0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 537 | `0x7ea781` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x7ea782` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x7ea78a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000212, 4)` | Load value from memory address |
| | | | | | |
| 540 | `0x7ea78c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 541 | `0x7ea793` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000212, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x7ea79c` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x7ea7a5` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 544 | `0x7ea7a5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x7ea7a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 546 | `0x7ea7a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x7ea7a8` | **CBRANCH** | `` | `(ram, 0x7ea7b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x7ea7aa` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 549 | `0x7ea7aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x7ea7aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x7ea7b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x7ea7b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7ea7b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x7ea7b4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 555 | `0x7ea7b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 556 | `0x7ea7b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x7ea7be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 558 | `0x7ea7c4` | **BRANCH** | `` | `(ram, 0x7ea321, 1)` | Unconditional jump to target address |
| 559 | `0x7ea7c4` | **COPY** | `(unique, 0x100003e1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 560 | `0x7ea7c4` | **COPY** | `(unique, 0x10000405, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x7ea7cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 562 | `0x7ea7cf` | **CBRANCH** | `` | `(ram, 0x7ea866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x7ea7d5` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 564 | `0x7ea7d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x7ea7d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x7ea7d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x7ea7de` | **CBRANCH** | `` | `(ram, 0x7ea803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7ea7de` | **COPY** | `(unique, 0x100003c5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x7ea7e0` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x1000038d, 4), (const, 0x30, 4)` | Integer addition |
| 570 | `0x7ea7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x7ea7e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x7ea7e3` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 573 | `0x7ea7e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x7ea7e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x7ea7e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x7ea7e8` | **CBRANCH** | `` | `(ram, 0x7ea803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 577 | `0x7ea7e8` | **COPY** | `(unique, 0x100003c9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x7ea7ec` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 579 | `0x7ea7ee` | **CBRANCH** | `` | `(ram, 0x7ea7f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x7ea7f2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000319, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 581 | `0x7ea7f2` | **INT_SUB** | `(unique, 0x10000319, 4)` | `(const, 0xffffffff, 4), (unique, 0x100004b1, 4)` | Integer subtraction |
| 582 | `0x7ea7f2` | **CAST** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7ea7f3` | **BRANCH** | `` | `(ram, 0x7ea7fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 584 | `0x7ea7f9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000126, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 585 | `0x7ea7f9` | **INT_2COMP** | `(unique, 0x10000126, 4)` | `(unique, 0x100004ad, 4)` | Two's complement negation (unary minus) |
| 586 | `0x7ea7f9` | **CAST** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x7ea7fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 588 | `0x7ea7fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x7ea801` | **CBRANCH** | `` | `(ram, 0x7ea862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 590 | `0x7ea801` | **COPY** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x7ea803` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 592 | `0x7ea803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 593 | `0x7ea803` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100003c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7ea803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x7ea80d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eb120, 8), (unique, 0x1000038d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 596 | `0x7ea812` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 597 | `0x7ea812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x7ea812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x7ea819` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x1000038d, 4), (const, 0x30, 4)` | Integer addition |
| 600 | `0x7ea819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x7ea819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7ea81f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 603 | `0x7ea821` | **CBRANCH** | `` | `(ram, 0x7ea82a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x7ea827` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000031d, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 605 | `0x7ea827` | **INT_SUB** | `(unique, 0x1000031d, 4)` | `(const, 0xffffffff, 4), (unique, 0x100004cd, 4)` | Integer subtraction |
| 606 | `0x7ea827` | **CAST** | `(unique, 0x100004cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x7ea828` | **BRANCH** | `` | `(ram, 0x7ea82f, 1)` | Unconditional jump to target address |
| | | | | | |
| 608 | `0x7ea82a` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 609 | `0x7ea82a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x7ea82a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x7ea82d` | **INT_SUB** | `(unique, 0x100004c9, 4)` | `(unique, 0x17200, 4), (unique, 0x100004c5, 4)` | Integer subtraction |
| 612 | `0x7ea82d` | **CAST** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 613 | `0x7ea82d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x7ea82f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 615 | `0x7ea833` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x1000038d, 4), (const, 0x2c, 4)` | Integer addition |
| 616 | `0x7ea833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x7ea833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x7ea836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x7ea83c` | **CBRANCH** | `` | `(ram, 0x7ea85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 620 | `0x7ea83c` | **COPY** | `(unique, 0x100003a5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x7ea83e` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x1000038d, 4), (const, 0x28, 4)` | Integer addition |
| 622 | `0x7ea83e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x7ea83e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x7ea841` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 625 | `0x7ea843` | **CBRANCH** | `` | `(ram, 0x7ea85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 626 | `0x7ea843` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x7ea847` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 628 | `0x7ea849` | **CBRANCH** | `` | `(ram, 0x7ea850, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 629 | `0x7ea849` | **COPY** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x7ea84d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000321, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 631 | `0x7ea84d` | **INT_SUB** | `(unique, 0x10000321, 4)` | `(const, 0xffffffff, 4), (unique, 0x100004dd, 4)` | Integer subtraction |
| 632 | `0x7ea84d` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x7ea84e` | **BRANCH** | `` | `(ram, 0x7ea856, 1)` | Unconditional jump to target address |
| | | | | | |
| 634 | `0x7ea854` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000156, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 635 | `0x7ea854` | **INT_2COMP** | `(unique, 0x10000156, 4)` | `(unique, 0x100004d9, 4)` | Two's complement negation (unary minus) |
| 636 | `0x7ea854` | **CAST** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7ea85a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003a5, 4), (unique, 0x100003a9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7ea85a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x7ea85e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x7ea860` | **CBRANCH** | `` | `(ram, 0x7ea8d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x7ea866` | **LOAD** | `(unique, 0x10000389, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x7ea866` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000431, 4), (unique, 0x17200, 4), (register,...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7ea866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7ea866` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 645 | `0x7ea866` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000389, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 646 | `0x7ea869` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x7ea871` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 648 | `0x7ea877` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x7ea878` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x7ea879` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 651 | `0x7ea87f` | **BRANCH** | `` | `(ram, 0x7ea31d, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x7ea884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 653 | `0x7ea88a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 654 | `0x7ea88a` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0x8e0f88, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0x7ea88a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 656 | `0x7ea88a` | **CAST** | `(unique, 0x10000601, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x7ea891` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x7ea893` | **BRANCH** | `` | `(ram, 0x7ea97f, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x7ea898` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7ea898` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001e5, 4), (unique, 0x1000022c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7ea898` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001e9, 4), (unique, 0x10000230, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7ea898` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001ed, 4), (unique, 0x10000234, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7ea898` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100001f5, 4), (unique, 0x1000023c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)