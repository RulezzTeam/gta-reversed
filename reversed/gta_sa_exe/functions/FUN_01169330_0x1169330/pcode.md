# P-code Listing: `FUN_01169330`

> **Function:** `FUN_01169330` | **Entry:** `0x1169330` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1169339` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1169344` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x116934c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x116934f` | **CBRANCH** | `` | `(ram, 0x1169551, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1169358` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x116935b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x116935e` | **CBRANCH** | `` | `(ram, 0x1169551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1169367` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x1169367` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x116936b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x116936e` | **CBRANCH** | `` | `(ram, 0x1169551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1169374` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x116937b` | **BRANCH** | `` | `(ram, 0x1169386, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x116937d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x116937d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x1169380` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 16 | `0x1169386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1169386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x116938a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 19 | `0x1169395` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000009e, 4)` | Signed integer less-than (<) |
| 20 | `0x1169395` | **CBRANCH** | `` | `(ram, 0x116954f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 21 | `0x1169395` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x116939e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x11693a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x11693a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x11693a7` | **CBRANCH** | `` | `(ram, 0x116948c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x11693b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000070, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x11693b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x11693b3` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x11693b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x11693ba` | **CBRANCH** | `` | `(ram, 0x116948c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x11693c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000074, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x11693c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x11693c6` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 34 | `0x11693ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x11693cd` | **CBRANCH** | `` | `(ram, 0x116948c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x11693d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000078, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x11693d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x11693d9` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 39 | `0x11693dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x11693e0` | **CBRANCH** | `` | `(ram, 0x116948c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x11693e9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x11693ec` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 43 | `0x11693ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x35, 1)` | Store value to memory address |
| 44 | `0x11693ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x11693fc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 46 | `0x11693ff` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Integer addition |
| 47 | `0x11693ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x43, 1)` | Store value to memory address |
| 48 | `0x11693ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x116940f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 50 | `0x1169412` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 51 | `0x1169412` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 1)` | Store value to memory address |
| 52 | `0x1169412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1169422` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1169425` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 55 | `0x1169425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 1)` | Store value to memory address |
| 56 | `0x1169425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1169435` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 58 | `0x1169438` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x1169438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x36, 1)` | Store value to memory address |
| 60 | `0x1169438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1169448` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 62 | `0x116944b` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 63 | `0x116944b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x45, 1)` | Store value to memory address |
| 64 | `0x116944b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x116945b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 66 | `0x116945e` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Integer addition |
| 67 | `0x116945e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 1)` | Store value to memory address |
| 68 | `0x116945e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x116946e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 70 | `0x1169471` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Integer addition |
| 71 | `0x1169471` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 1)` | Store value to memory address |
| 72 | `0x1169471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1169478` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 74 | `0x1169481` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 75 | `0x1169487` | **BRANCH** | `` | `(ram, 0x116954a, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x116948f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x1169492` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x1169495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x1169498` | **CBRANCH** | `` | `(ram, 0x1169515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x11694a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x1000007c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x11694a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x11694a0` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 83 | `0x11694a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x11694a7` | **CBRANCH** | `` | `(ram, 0x1169515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x11694af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000080, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x11694af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x11694af` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 88 | `0x11694b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x11694b6` | **CBRANCH** | `` | `(ram, 0x1169515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x11694be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000084, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x11694be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x11694be` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 93 | `0x11694c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x11694c5` | **CBRANCH** | `` | `(ram, 0x1169515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x11694ca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 96 | `0x11694cd` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 97 | `0x11694cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x11694cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x11694dd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 100 | `0x11694e0` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Integer addition |
| 101 | `0x11694e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x11694e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x11694f0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 104 | `0x11694f3` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x8, 4), (const, 0x2e, 4)` | Integer addition |
| 105 | `0x11694f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x11694f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1169503` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 108 | `0x1169506` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 109 | `0x1169506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x1169506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x116950d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 112 | `0x1169513` | **BRANCH** | `` | `(ram, 0x116954f, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x1169518` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 114 | `0x116951e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x1169521` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x1169523` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 117 | `0x1169523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 118 | `0x1169523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1169532` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 120 | `0x116953b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000088, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x116953b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x116953b` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 123 | `0x116953e` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer addition |
| 124 | `0x116953e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 125 | `0x116953e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x1169544` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 127 | `0x1169551` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x1169558` | **BRANCH** | `` | `(ram, 0x1169563, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x116955a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x116955d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x1169563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1169563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x1169567` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 134 | `0x1169572` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000008e, 4)` | Signed integer less-than (<) |
| 135 | `0x1169572` | **CBRANCH** | `` | `(ram, 0x11695c6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 136 | `0x1169572` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1169577` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x116957a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x116957d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x1169580` | **CBRANCH** | `` | `(ram, 0x11695aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x1169585` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 142 | `0x1169588` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 143 | `0x1169588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5c, 1)` | Store value to memory address |
| 144 | `0x1169588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x1169598` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 146 | `0x116959b` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Integer addition |
| 147 | `0x116959b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6e, 1)` | Store value to memory address |
| 148 | `0x116959b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x11695a2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 150 | `0x11695a8` | **BRANCH** | `` | `(ram, 0x11695c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x11695ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 152 | `0x11695b3` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x11695b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x11695b8` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 155 | `0x11695b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 156 | `0x11695b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x11695be` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x11695c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x11695c9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 160 | `0x11695cc` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 161 | `0x11695cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x11695cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x11695d3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 164 | `0x11695d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |