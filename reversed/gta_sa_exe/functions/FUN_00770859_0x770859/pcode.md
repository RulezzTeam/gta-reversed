_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00770859`

> **Function:** `FUN_00770859` | **Entry:** `0x770859` | **Total ops:** 898

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_007707b7` | `0x7707b7` | — | [method.md](../FUN_007707b7_0x7707b7/method.md) | No |
| `FUN_00770767` | `0x770767` | — | [method.md](../FUN_00770767_0x770767/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770859` | **COPY** | `(unique, 0x10000459, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x770862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x770862` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x770865` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x77086e` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 5 | `0x77086e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x77086e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x770871` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 8 | `0x770871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x770871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x770877` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x77087a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x77087d` | **COPY** | `(unique, 0x1000032b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x770880` | **CBRANCH** | `` | `(ram, 0x770889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x770882` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x770889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x770889` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x770889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x770889` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x77088c` | **CBRANCH** | `` | `(ram, 0x7708f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x77088e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x770891` | **CBRANCH** | `` | `(ram, 0x7708e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x770893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x770896` | **CBRANCH** | `` | `(ram, 0x7708e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x770898` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x77089b` | **CBRANCH** | `` | `(ram, 0x7708e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x77089d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7708a0` | **CBRANCH** | `` | `(ram, 0x7708e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7708a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7708a5` | **CBRANCH** | `` | `(ram, 0x7708bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7708a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7708aa` | **CBRANCH** | `` | `(ram, 0x7708bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7708ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7708af` | **CBRANCH** | `` | `(ram, 0x7708bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7708b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7708b4` | **CBRANCH** | `` | `(ram, 0x7708bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7708b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7708b9` | **CBRANCH** | `` | `(ram, 0x7708f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7708bb` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 39 | `0x7708bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7708bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7708be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x7708c0` | **CBRANCH** | `` | `(ram, 0x7708f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7708c2` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x7708c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7708c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x7708c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7708c5` | **CBRANCH** | `` | `(ram, 0x7708f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7708c7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x87a178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7708cc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7708d1` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x7708d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7708d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7708d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7708d7` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| | | | | | |
| 55 | `0x7708e9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x87a128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7708ee` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7e9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7708f3` | **BRANCH** | `` | `(ram, 0x7708d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x7708f6` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 59 | `0x7708f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7708f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7708f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7708fb` | **CBRANCH** | `` | `(ram, 0x7709a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7708fb` | **COPY** | `(unique, 0x10000479, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x770901` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x770901` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x770901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 67 | `0x770901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x770905` | **CBRANCH** | `` | `(ram, 0x7709a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x77090b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100004a9, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x77090b` | **CAST** | `(unique, 0x100004a9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x77090e` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x77090e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x77090e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 74 | `0x77090e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x770917` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x770917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x770917` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x770917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x77091a` | **CBRANCH** | `` | `(ram, 0x77093b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x770926` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 81 | `0x77092a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x77092c` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 83 | `0x77092c` | **COPY** | `(unique, 0x10000350, 4)` | `(const, 0x87a0e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x770934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 85 | `0x770934` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x77093b` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 87 | `0x77093b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x77093b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x77093e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x770940` | **CBRANCH** | `` | `(ram, 0x7709a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x770940` | **COPY** | `(unique, 0x10000481, 4)` | `(unique, 0x100004b9, 4)` | Direct copy/assignment of a value |
| 92 | `0x770940` | **CAST** | `(unique, 0x100004b9, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x770942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x770942` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x770948` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100004bd, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 96 | `0x770948` | **CBRANCH** | `` | `(ram, 0x770986, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 97 | `0x770948` | **CAST** | `(unique, 0x100004bd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x77094d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x5, 4), (unique, 0x100004c1, 4)` | Signed integer less-than (<) |
| 99 | `0x77094d` | **CBRANCH** | `` | `(ram, 0x770986, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 100 | `0x77094d` | **CAST** | `(unique, 0x100004c1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x77094f` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 102 | `0x77094f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x77094f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 104 | `0x77094f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x77095c` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 106 | `0x77095c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x77095c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x77095c` | **BOOL_OR** | `(unique, 0x10000328, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| 109 | `0x77095c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x770960` | **CBRANCH** | `` | `(ram, 0x770981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x77096c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 112 | `0x770970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x770972` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 114 | `0x770972` | **COPY** | `(unique, 0x10000348, 4)` | `(const, 0x87a098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x77097a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 116 | `0x77097a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x770981` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100004cd, 4), (const, 0x2, 4)` | Integer addition |
| 118 | `0x770981` | **CAST** | `(unique, 0x100004cd, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x770984` | **BRANCH** | `` | `(ram, 0x7709a5, 1)` | Unconditional jump to target address |
| 120 | `0x770984` | **COPY** | `(unique, 0x10000485, 4)` | `(unique, 0x100004d1, 4)` | Direct copy/assignment of a value |
| 121 | `0x770984` | **CAST** | `(unique, 0x100004d1, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x770990` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 123 | `0x770994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x770996` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 125 | `0x770996` | **COPY** | `(unique, 0x10000344, 4)` | `(const, 0x87a040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x77099e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 127 | `0x77099e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7709a5` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 129 | `0x7709a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x7709a5` | **MULTIEQUAL** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000479, 4), (unique, 0x10000479, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7709a5` | **MULTIEQUAL** | `(unique, 0x10000327, 1)` | `(unique, 0x1000032b, 1), (unique, 0x1000032b, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7709a5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000048d, 4)` | Direct copy/assignment of a value |
| 133 | `0x7709a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7709a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x7709aa` | **CBRANCH** | `` | `(ram, 0x770a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7709b0` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x7709b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7709b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 139 | `0x7709b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7709b4` | **CBRANCH** | `` | `(ram, 0x770a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7709ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7709ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7709bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 144 | `0x7709bf` | **CBRANCH** | `` | `(ram, 0x7709c6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7709c4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 146 | `0x7709c4` | **CBRANCH** | `` | `(ram, 0x7709d0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7709c9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 148 | `0x7709c9` | **CBRANCH** | `` | `(ram, 0x7709ef, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7709ce` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 150 | `0x7709ce` | **CBRANCH** | `` | `(ram, 0x7709ef, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7709da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 152 | `0x7709de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x7709e0` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 154 | `0x7709e0` | **COPY** | `(unique, 0x10000340, 4)` | `(const, 0x87a00c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x7709e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 156 | `0x7709e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7709ef` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 158 | `0x7709ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7709ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7709f2` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004e1, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x7709f2` | **CAST** | `(unique, 0x100004e1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 162 | `0x7709f2` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7709f5` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x7709f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7709f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 166 | `0x7709f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7709f9` | **CBRANCH** | `` | `(ram, 0x770a02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7709fb` | **COPY** | `(unique, 0x10000326, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x770a02` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x770a02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x770a02` | **MULTIEQUAL** | `(unique, 0x10000325, 1)` | `(unique, 0x10000327, 1), (unique, 0x10000326, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x770a02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x770a05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x770a07` | **CBRANCH** | `` | `(ram, 0x770a2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x770a09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x770a0e` | **CBRANCH** | `` | `(ram, 0x770a2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x770a1a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 178 | `0x770a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x770a20` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 180 | `0x770a20` | **COPY** | `(unique, 0x1000033c, 4)` | `(const, 0x879fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x770a28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 182 | `0x770a28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x770a2f` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 184 | `0x770a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x770a2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x770a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x770a33` | **CBRANCH** | `` | `(ram, 0x770a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x770a3f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 189 | `0x770a43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x770a45` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 191 | `0x770a45` | **COPY** | `(unique, 0x10000338, 4)` | `(const, 0x879f90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x770a4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 193 | `0x770a4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x770a54` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x770a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x770a54` | **MULTIEQUAL** | `(unique, 0x10000324, 1)` | `(unique, 0x10000327, 1), (unique, 0x10000327, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x770a58` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x10000459, 4), (const, 0x44, 4)` | Integer addition |
| 198 | `0x770a58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x770a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 200 | `0x770a5d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x770a5d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x770a5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x770a5d` | **MULTIEQUAL** | `(unique, 0x10000323, 1)` | `(unique, 0x10000324, 1), (unique, 0x1000031e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x770a5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x770a61` | **CBRANCH** | `` | `(ram, 0x770ad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x770a63` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 207 | `0x770a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x770a63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x770a66` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x100004fd, 4), (const, 0x1, 4)` | Integer addition |
| 210 | `0x770a66` | **CAST** | `(unique, 0x100004fd, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 211 | `0x770a66` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x770a69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x770a6c` | **CBRANCH** | `` | `(ram, 0x770ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 214 | `0x770a6c` | **COPY** | `(unique, 0x1000045d, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x770a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x770a71` | **CBRANCH** | `` | `(ram, 0x770ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 217 | `0x770a71` | **COPY** | `(unique, 0x10000461, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x770a73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x770a76` | **CBRANCH** | `` | `(ram, 0x770ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x770a76` | **COPY** | `(unique, 0x10000465, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x770a78` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 222 | `0x770a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x770a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 224 | `0x770a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x770a7c` | **CBRANCH** | `` | `(ram, 0x770a85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x770a7e` | **COPY** | `(unique, 0x10000322, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x770a85` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 228 | `0x770a85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x770a85` | **MULTIEQUAL** | `(unique, 0x10000321, 1)` | `(unique, 0x10000323, 1), (unique, 0x10000322, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x770a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x770a88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x770a8a` | **CBRANCH** | `` | `(ram, 0x770ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 233 | `0x770a8a` | **COPY** | `(unique, 0x10000469, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x770a8c` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 235 | `0x770a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x770a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 237 | `0x770a8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x770a90` | **CBRANCH** | `` | `(ram, 0x770a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x770a92` | **COPY** | `(unique, 0x10000320, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x770a99` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 241 | `0x770a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x770a99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x770a99` | **MULTIEQUAL** | `(unique, 0x1000031f, 1)` | `(unique, 0x10000321, 1), (unique, 0x10000320, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x770a99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x770a9d` | **CBRANCH** | `` | `(ram, 0x770abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x770aa9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 247 | `0x770aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x770aaf` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 249 | `0x770aaf` | **COPY** | `(unique, 0x1000034c, 4)` | `(const, 0x87a098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x770ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 251 | `0x770ab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x770abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x770abe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x770abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x770ac2` | **CBRANCH** | `` | `(ram, 0x770ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x770ac2` | **COPY** | `(unique, 0x1000046d, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x770ac4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000515, 4), (const, 0x2, 4)` | Integer addition |
| 258 | `0x770ac4` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x10000519, 4)` | Direct copy/assignment of a value |
| 259 | `0x770ac4` | **CAST** | `(unique, 0x10000515, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 260 | `0x770ac4` | **CAST** | `(unique, 0x10000519, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x770ac7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 262 | `0x770ac7` | **MULTIEQUAL** | `(unique, 0x10000475, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000461, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x770ac7` | **MULTIEQUAL** | `(unique, 0x1000031e, 1)` | `(unique, 0x10000323, 1), (unique, 0x10000323, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x770ac7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000475, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x770aca` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x770acd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 267 | `0x770ad1` | **CBRANCH** | `` | `(ram, 0x770a5d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x770ad3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x770ad3` | **MULTIEQUAL** | `(unique, 0x1000031c, 1)` | `(unique, 0x10000323, 1), (unique, 0x1000031e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x770ad8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7707b7, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 271 | `0x770add` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 272 | `0x770adf` | **CBRANCH** | `` | `(ram, 0x770fcc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x770ae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x770ae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x770ae8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000051d, 4)` | Integer addition |
| 276 | `0x770ae8` | **CAST** | `(unique, 0x1000051d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x770aeb` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 278 | `0x770aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x770aeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x770aee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x770af4` | **CBRANCH** | `` | `(ram, 0x770c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x770afa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x770afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x770afd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 285 | `0x770aff` | **CBRANCH** | `` | `(ram, 0x770b06, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x770b04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 287 | `0x770b04` | **CBRANCH** | `` | `(ram, 0x770b18, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x770b09` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 289 | `0x770b09` | **CBRANCH** | `` | `(ram, 0x770c01, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x770b12` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xe, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 291 | `0x770b12` | **CBRANCH** | `` | `(ram, 0x770c01, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x770b18` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x10000459, 4), (const, 0x48, 4)` | Integer addition |
| 293 | `0x770b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x770b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x770b1b` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x770b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x770b1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x770b1e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x770b23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x770b27` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x770b28` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (const, 0x7000001, 4)` | Unsigned integer less-than (<) |
| 302 | `0x770b28` | **CBRANCH** | `` | `(ram, 0x770bc1, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x770b2e` | **CBRANCH** | `` | `(ram, 0x770bb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x770b34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x770b36` | **CBRANCH** | `` | `(ram, 0x770baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x770b38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x770b3e` | **CBRANCH** | `` | `(ram, 0x770ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x770b40` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x770b45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x770b47` | **CBRANCH** | `` | `(ram, 0x770ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x770b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x770b4f` | **CBRANCH** | `` | `(ram, 0x770bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x770b55` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x770b5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x770b5c` | **CBRANCH** | `` | `(ram, 0x770b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x770b5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x770b64` | **CBRANCH** | `` | `(ram, 0x770bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x770b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x770b70` | **CBRANCH** | `` | `(ram, 0x770c01, 1), (unique, 0x10000455, 1)` | Conditional branch based on boolean condition |
| 320 | `0x770b70` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x770b70` | **BOOL_NEGATE** | `(unique, 0x10000455, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 322 | `0x770b80` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 323 | `0x770b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x770b86` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 325 | `0x770b86` | **COPY** | `(unique, 0x10000334, 4)` | `(const, 0x879f58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x770b8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 327 | `0x770b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x770b95` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x770b97` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 330 | `0x770b97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5000000...` | Store value to memory address |
| 331 | `0x770b97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x770b9e` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x770ba0` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 334 | `0x770ba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3000000...` | Store value to memory address |
| 335 | `0x770ba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x770ba7` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x770ba9` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 338 | `0x770ba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 339 | `0x770ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x770bad` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x770baf` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 342 | `0x770baf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000000...` | Store value to memory address |
| 343 | `0x770baf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x770bb6` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x770bb8` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x770bb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8000000...` | Store value to memory address |
| 347 | `0x770bb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x770bbf` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x770bc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 350 | `0x770bc7` | **CBRANCH** | `` | `(ram, 0x770bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x770bc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x770bcf` | **CBRANCH** | `` | `(ram, 0x770b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x770bd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x770bd7` | **CBRANCH** | `` | `(ram, 0x770b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x770bd9` | **COPY** | `(register, 0x8, 4)` | `(const, 0xb000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x770bde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x770be0` | **CBRANCH** | `` | `(ram, 0x770bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x770be2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x770be8` | **CBRANCH** | `` | `(ram, 0x770bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x770bea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x770bf0` | **BRANCH** | `` | `(ram, 0x770b70, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x770bf5` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 363 | `0x770bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 364 | `0x770bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x770bfc` | **BRANCH** | `` | `(ram, 0x770c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 366 | `0x770bfe` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x770bfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 368 | `0x770bfe` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x770bfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x770c01` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x10000459, 4), (const, 0x54, 4)` | Integer addition |
| 371 | `0x770c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x770c01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 373 | `0x770c01` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x770c01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x770c05` | **CBRANCH** | `` | `(ram, 0x770c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x770c07` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x40000000, 4)` | Bitwise OR |
| | | | | | |
| 377 | `0x770c0d` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(unique, 0x10000459, 4), (const, 0x40, 4)` | Integer addition |
| 378 | `0x770c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x770c0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 380 | `0x770c0d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x770c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x770c11` | **CBRANCH** | `` | `(ram, 0x770c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x770c13` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 384 | `0x770c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x770c19` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x770c19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x770c1f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 388 | `0x770c1f` | **CBRANCH** | `` | `(ram, 0x770c26, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x770c24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 390 | `0x770c24` | **CBRANCH** | `` | `(ram, 0x770c30, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x770c29` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 392 | `0x770c29` | **CBRANCH** | `` | `(ram, 0x770c39, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x770c2e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 394 | `0x770c2e` | **CBRANCH** | `` | `(ram, 0x770c39, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x770c33` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000551, 4), (const, 0xffffffff, 4)` | Integer addition |
| 396 | `0x770c33` | **CAST** | `(unique, 0x10000551, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x770c34` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000000, 4)` | Integer multiplication |
| | | | | | |
| 398 | `0x770c37` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 399 | `0x770c39` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 400 | `0x770c39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x770c39` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x770c39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x770c3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x770c3f` | **CBRANCH** | `` | `(ram, 0x770c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x770c41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x770c44` | **CBRANCH** | `` | `(ram, 0x770c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x770c46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x770c49` | **CBRANCH** | `` | `(ram, 0x770c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x770c4b` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x10000459, 4), (const, 0x38, 4)` | Integer addition |
| 410 | `0x770c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x770c4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x770c4e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 413 | `0x770c51` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 414 | `0x770c54` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 415 | `0x770c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x770c56` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x770c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x770c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x770c59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x770c5c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 421 | `0x770c5c` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 422 | `0x770c5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 423 | `0x770c5c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x770c5f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x770c5f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 426 | `0x770c5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 427 | `0x770c5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x770c62` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 429 | `0x770c62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x770c62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 431 | `0x770c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x770c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x770c66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x770c69` | **CBRANCH** | `` | `(ram, 0x770c80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x770c6b` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(unique, 0x10000459, 4), (const, 0x38, 4)` | Integer addition |
| 436 | `0x770c6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x770c6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x770c6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x770c6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x770c71` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise OR |
| | | | | | |
| 441 | `0x770c77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 442 | `0x770c77` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 443 | `0x770c77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 444 | `0x770c77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x770c7a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x770c7a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 447 | `0x770c7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 448 | `0x770c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x770c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x770c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x770c80` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(unique, 0x10000459, 4), (const, 0x3c, 4)` | Integer addition |
| 452 | `0x770c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x770c80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x770c80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x770c83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x770c85` | **CBRANCH** | `` | `(ram, 0x770d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x770c8b` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 458 | `0x770c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x770c8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 460 | `0x770c8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x770c8f` | **CBRANCH** | `` | `(ram, 0x770d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x770c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x770c95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x770c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x770c9e` | **CBRANCH** | `` | `(ram, 0x770cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x770ca0` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 467 | `0x770ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x770ca0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf0000, 4)` | Integer equality comparison (==) |
| 469 | `0x770ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x770ca3` | **CBRANCH** | `` | `(ram, 0x770cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x770ca5` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 472 | `0x770ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x770ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x770ca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 475 | `0x770cab` | **CBRANCH** | `` | `(ram, 0x770cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x770cad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x770cb0` | **CBRANCH** | `` | `(ram, 0x770cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x770cb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 479 | `0x770cb5` | **CBRANCH** | `` | `(ram, 0x770cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x770cb7` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 481 | `0x770cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30000, 4)` | Store value to memory address |
| 482 | `0x770cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x770cbe` | **BRANCH** | `` | `(ram, 0x770cc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x770cc0` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 485 | `0x770cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x70000, 4)` | Store value to memory address |
| 486 | `0x770cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x770cc7` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 488 | `0x770cc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x770cc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x770ccc` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 491 | `0x770ccf` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 492 | `0x770cd2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 493 | `0x770cd5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 494 | `0x770cd7` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(unique, 0x10000459, 4), (const, 0x34, 4)` | Integer addition |
| 495 | `0x770cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x770cd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x770cda` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff00000, 4)` | Bitwise AND |
| | | | | | |
| 498 | `0x770ce0` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 499 | `0x770ce3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 500 | `0x770ce5` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 501 | `0x770ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x770ce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x770ce8` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 504 | `0x770cee` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 505 | `0x770cf0` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 506 | `0x770cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x770cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x770cf3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf0000, 4)` | Bitwise AND |
| | | | | | |
| 509 | `0x770cf5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 510 | `0x770cf7` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 511 | `0x770cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x770cf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 513 | `0x770cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x770cfb` | **CBRANCH** | `` | `(ram, 0x770d02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x770cfd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 516 | `0x770d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x770d02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x770d02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x770d05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x770d05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x770d08` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 522 | `0x770d08` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 523 | `0x770d08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 524 | `0x770d08` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x770d0b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x770d0b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 527 | `0x770d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 528 | `0x770d0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x770d0e` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 530 | `0x770d0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x770d0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x770d11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 533 | `0x770d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x770d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x770d16` | **CBRANCH** | `` | `(ram, 0x770d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x770d18` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 537 | `0x770d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x770d18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x770d1d` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 540 | `0x770d20` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 541 | `0x770d23` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 542 | `0x770d26` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 543 | `0x770d28` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x770d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x770d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x770d2b` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 547 | `0x770d2e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf000000, 4)` | Bitwise AND |
| | | | | | |
| 548 | `0x770d34` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 549 | `0x770d36` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 550 | `0x770d36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x770d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x770d39` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 553 | `0x770d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x770d39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x770d3c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 556 | `0x770d42` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 557 | `0x770d48` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 558 | `0x770d4a` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 559 | `0x770d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x770d4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x770d4f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 562 | `0x770d4f` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 563 | `0x770d4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 564 | `0x770d4f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x770d52` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x770d52` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 567 | `0x770d52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 568 | `0x770d52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x770d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x770d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x770d58` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x10000459, 4), (const, 0x40, 4)` | Integer addition |
| 572 | `0x770d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x770d58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x770d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x770d5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x770d5d` | **CBRANCH** | `` | `(ram, 0x770da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x770d5f` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 578 | `0x770d5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x770d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 580 | `0x770d5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x770d63` | **CBRANCH** | `` | `(ram, 0x770da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x770d65` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 583 | `0x770d65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x770d65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x770d6a` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 586 | `0x770d6d` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 587 | `0x770d70` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 588 | `0x770d73` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 589 | `0x770d75` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 590 | `0x770d75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x770d75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x770d78` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 593 | `0x770d7b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf000000, 4)` | Bitwise AND |
| | | | | | |
| 594 | `0x770d81` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 595 | `0x770d83` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 596 | `0x770d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x770d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x770d86` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 599 | `0x770d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x770d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x770d89` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x770d8f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 603 | `0x770d95` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 604 | `0x770d97` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 605 | `0x770d99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x770d99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x770d9c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 608 | `0x770d9c` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 609 | `0x770d9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 610 | `0x770d9c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x770d9f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x770d9f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 613 | `0x770d9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 614 | `0x770d9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x770da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x770da2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x770da5` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 618 | `0x770da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x770da5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x770da5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x770da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| | | | | | |
| 622 | `0x770dab` | **CBRANCH** | `` | `(ram, 0x770df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)