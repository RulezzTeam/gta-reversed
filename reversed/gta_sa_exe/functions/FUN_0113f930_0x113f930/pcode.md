# P-code Listing: `FUN_0113f930`

> **Function:** `FUN_0113f930` | **Entry:** `0x113f930` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_calloc` | `0x115d489` | — | [method.md](../calloc_0x115d489/method.md) | No |
| `FUN_01140550` | `0x1140550` | — | [method.md](../FUN_01140550_0x1140550/method.md) | No |
| `FUN_01140430` | `0x1140430` | — | [method.md](../FUN_01140430_0x1140430/method.md) | No |
| `FUN_0113ff80` | `0x113ff80` | — | [method.md](../FUN_0113ff80_0x113ff80/method.md) | No |
| `FUN_0113fcc0` | `0x113fcc0` | — | [method.md](../FUN_0113fcc0_0x113fcc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113f936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x113f93a` | **CBRANCH** | `` | `(ram, 0x113f946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113f93c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x113f941` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x113f94f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x113f952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x113f958` | **CBRANCH** | `` | `(ram, 0x113f962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x113f95a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x113f95d` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x113f968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000148, 4)` | Load value from memory address |
| 10 | `0x113f968` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x113f968` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x113f968` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 13 | `0x113f968` | **CAST** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x113f968` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x113f971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x113f971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x113f977` | **CBRANCH** | `` | `(ram, 0x113f983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x113f979` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x113f97e` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x113f986` | **LOAD** | `(unique, 0x10000140, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x113f986` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x113f986` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x113f98a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x14c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x113f990` | **CBRANCH** | `` | `(ram, 0x113f99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x113f992` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x113f997` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x113f99f` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x113f99f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x113f99f` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000144, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x113f9a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x113f9a8` | **CBRANCH** | `` | `(ram, 0x113f9b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x113f9aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x113f9af` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x113f9b9` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (const, 0x6, 4)` | Integer addition |
| 35 | `0x113f9b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x113f9b9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x113f9b9` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x113f9b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x113f9be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (register, 0x8, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 40 | `0x113f9c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x113f9cd` | **CBRANCH** | `` | `(ram, 0x113f9d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x113f9cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x113f9d4` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x113f9de` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x6, 4)` | Integer addition |
| 45 | `0x113f9de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x113f9de` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x113f9de` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x113f9de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x113f9e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (register, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 50 | `0x113f9ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x113f9f2` | **CBRANCH** | `` | `(ram, 0x113f9fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x113f9f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x113f9f9` | **BRANCH** | `` | `(ram, 0x113fbf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x113fa01` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000164, 4)` | Load value from memory address |
| 55 | `0x113fa01` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x113fa01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x113fa01` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x113fa08` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000130, 4)` | Integer addition |
| 59 | `0x113fa08` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x113fa08` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x113fa0f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x113fa16` | **BRANCH** | `` | `(ram, 0x113fa21, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x113fa1b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x113fa21` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x113fa21` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x113fa24` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x6, 4)` | Integer addition |
| 67 | `0x113fa24` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x113fa24` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x113fa24` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x113fa24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x113fa2b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000174, 4)` | Signed integer less-than (<) |
| 72 | `0x113fa2b` | **CBRANCH** | `` | `(ram, 0x113fa56, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 73 | `0x113fa2b` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x113fa36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x113fa36` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (unique, 0x6a00, 4)` | Integer addition |
| 76 | `0x113fa36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 77 | `0x113fa36` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 78 | `0x113fa36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x113fa3f` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x113fa3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x113fa3f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000184, 4), (unique, 0x17200, 4)` | Integer addition |
| 82 | `0x113fa3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| 83 | `0x113fa3f` | **CAST** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x113fa48` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x113fa48` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (unique, 0x6a00, 4)` | Integer addition |
| 86 | `0x113fa48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 87 | `0x113fa48` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 88 | `0x113fa48` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x113fa4e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 90 | `0x113fa60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x113fa60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x113fa69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x113fa6d` | **CBRANCH** | `` | `(ram, 0x113fb02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x113fa7a` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x6, 4)` | Integer addition |
| 95 | `0x113fa7a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x113fa7a` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 97 | `0x113fa7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x113fa87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 99 | `0x113fa92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x113fa96` | **CBRANCH** | `` | `(ram, 0x113faa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x113faa5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4), (register, 0x0, 4)` | Integer addition |
| 102 | `0x113faa5` | **CAST** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x113faaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140430, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 104 | `0x113fabe` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 105 | `0x113fabe` | **CBRANCH** | `` | `(ram, 0x113faf9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x113fac3` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x6, 4)` | Integer addition |
| 107 | `0x113fac3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x113fac3` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 109 | `0x113fac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x113fadc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113ff80, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| | | | | | |
| 111 | `0x113fae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x113faeb` | **CBRANCH** | `` | `(ram, 0x113faf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x113faf9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x113fb02` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x113fb09` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x113fb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x113fb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x113fb1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x113fb1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x113fb27` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x6, 4)` | Integer addition |
| 121 | `0x113fb27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x113fb27` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 123 | `0x113fb27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x113fb34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 125 | `0x113fb3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x113fb43` | **CBRANCH** | `` | `(ram, 0x113fb87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x113fb48` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100001ac, 4), (register, 0x0, 4)` | Integer addition |
| 128 | `0x113fb48` | **CAST** | `(unique, 0x100001ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x113fb51` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0x6, 4)` | Integer addition |
| 130 | `0x113fb51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x113fb51` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 132 | `0x113fb51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x113fb5d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x113fb6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113fcc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| | | | | | |
| 135 | `0x113fb78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x113fb7c` | **CBRANCH** | `` | `(ram, 0x113fb85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x113fb87` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x113fb8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x113fb8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x113fb92` | **CBRANCH** | `` | `(ram, 0x113fb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x113fb9a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 142 | `0x113fb9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x113fba0` | **CBRANCH** | `` | `(ram, 0x113fbaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x113fba8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 145 | `0x113fbaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x113fbae` | **CBRANCH** | `` | `(ram, 0x113fbb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x113fbb6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 148 | `0x113fbb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x113fbbc` | **CBRANCH** | `` | `(ram, 0x113fbc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x113fbc4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 151 | `0x113fbc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x113fbca` | **CBRANCH** | `` | `(ram, 0x113fbd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x113fbd2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 154 | `0x113fbd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x113fbd8` | **CBRANCH** | `` | `(ram, 0x113fbe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x113fbe0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 157 | `0x113fbe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x113fbe6` | **CBRANCH** | `` | `(ram, 0x113fbf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x113fbee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 160 | `0x113fbf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x113fbf2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x113fbf2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff7, 4)` | Direct copy/assignment of a value |
| 163 | `0x113fbf2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 164 | `0x113fbf2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x113fbf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x113fbf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x113fbf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 168 | `0x113fbf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |