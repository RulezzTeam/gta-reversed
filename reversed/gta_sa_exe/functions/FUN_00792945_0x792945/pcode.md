# P-code Listing: `FUN_00792945`

> **Function:** `FUN_00792945` | **Entry:** `0x792945` | **Total ops:** 227

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |
| `FUN_00792945` | `0x792945` | — | [method.md](../FUN_00792945_0x792945/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |
| `FUN_0079280e` | `0x79280e` | — | [method.md](../FUN_0079280e_0x79280e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792954` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x792956` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x792961` | **CBRANCH** | `` | `(ram, 0x79296f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x792963` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x87ea80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x79296a` | **BRANCH** | `` | `(ram, 0x792b5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x79296f` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x79296f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x79296f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x792972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x792973` | **CBRANCH** | `` | `(ram, 0x792b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x792979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x79297c` | **CBRANCH** | `` | `(ram, 0x792ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x792982` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x792983` | **CBRANCH** | `` | `(ram, 0x792991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x792985` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x87ea78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x79298c` | **BRANCH** | `` | `(ram, 0x792b5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x792991` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(stack, 0xc, 4), (const, 0x21, 4)` | Integer addition |
| 17 | `0x792991` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x792991` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 19 | `0x792991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x792991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x792995` | **COPY** | `(register, 0x8, 4)` | `(const, 0x87ea70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x79299a` | **CBRANCH** | `` | `(ram, 0x7929a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x79299c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x858b54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7929a1` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x7929a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7929a1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7929a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7929ad` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 29 | `0x7929b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7929b9` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x7929be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7929c3` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x7929c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7929cd` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7929d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7929d7` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x7929d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7929de` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x7929e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x859e24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7929e5` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x7929e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7929ec` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x7929ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7929f3` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x7929f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7929fa` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x7929fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x792a01` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x792a03` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x792a08` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x792a0a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x792a0f` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x792a11` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x792a16` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x792a18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x792a1d` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x792a1f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x792a24` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x792a26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x792a2b` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x792a2d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x792a32` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x792a34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x792a39` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x792a3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x792a40` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x792a42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e9a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x792a47` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x792a49` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87e998, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x792a4e` | **BRANCH** | `` | `(ram, 0x792a55, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x792a50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x87ea78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x792a55` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x792a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x792a55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x792a55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x792a58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x792a59` | **CBRANCH** | `` | `(ram, 0x792a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x792a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x792a5c` | **CBRANCH** | `` | `(ram, 0x792a6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x792a60` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x86bae8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x792a65` | **BRANCH** | `` | `(ram, 0x792b43, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x792a6a` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 83 | `0x792a6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x792a6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x792a6d` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 86 | `0x792a6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x792a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x792a77` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x792a83` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| 90 | `0x792a83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x792a83` | **COPY** | `(unique, 0x10000139, 4)` | `(const, 0x87e98c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x792a8b` | **BRANCH** | `` | `(ram, 0x792b57, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x792a90` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 94 | `0x792a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x792a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x792a9a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x792aa6` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| 98 | `0x792aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x792aa6` | **COPY** | `(unique, 0x10000135, 4)` | `(const, 0x87e984, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x792aae` | **BRANCH** | `` | `(ram, 0x792b57, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x792ab3` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x792ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x792ab3` | **INT_EQUAL** | `(unique, 0x1000012c, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 104 | `0x792ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x792ab9` | **CBRANCH** | `` | `(ram, 0x792ac4, 1), (unique, 0x1000012c, 1)` | Conditional branch based on boolean condition |
| 106 | `0x792ab9` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(unique, 0x100001a6, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x792ab9` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x792ab9` | **COPY** | `(unique, 0x100001a6, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x792abb` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x1000012d, 4), (const, 0x10, 4)` | Integer addition |
| 110 | `0x792abb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x792abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x792abe` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x792abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x792abe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x792acb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x792ad4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792945, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| 117 | `0x792ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x792ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x792adb` | **BRANCH** | `` | `(ram, 0x792b16, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x792add` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x792add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x792add` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x792ae7` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xff, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 124 | `0x792ae9` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x792ae9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000155, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x792af2` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x7d00, 4), (register, 0x4, ...` | Direct function call |
| 127 | `0x792af2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x792af2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x792af2` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x87e97c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x792af7` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x792af7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000165, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x792b01` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x792b05` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x792b05` | **PTRADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000016d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x792b08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 136 | `0x792b08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x792b0a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x792b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x792b0d` | **CBRANCH** | `` | `(ram, 0x792b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x792b0f` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x792b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x792b0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x792b12` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4)` | Integer subtraction |
| 144 | `0x792b12` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 145 | `0x792b12` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x792b16` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x792b16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x792b16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 149 | `0x792b16` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x792b16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x792b16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x792b16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x792b16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x792b1a` | **CBRANCH** | `` | `(ram, 0x792add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x792b21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (stack, 0xc, 4)` | Direct function call |
| 156 | `0x792b21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x792b26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x792b28` | **COPY** | `(register, 0x18, 4)` | `(const, 0x87ea70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x792b2d` | **CBRANCH** | `` | `(ram, 0x792b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x792b2f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x858b54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x792b34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x792b37` | **CALL** | `(unique, 0x100001ae, 4)` | `(ram, 0x79280e, 8), (stack, 0xc, 4)` | Direct function call |
| 163 | `0x792b37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x792b37` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x792b3e` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x87e96c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x792b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x792b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x792b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x792b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x792b43` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x792b4f` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| 172 | `0x792b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x792b5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x792b60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 175 | `0x792b60` | **COPY** | `(unique, 0x10000182, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x792b63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 177 | `0x792b63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x792b65` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x792b66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x792b68` | **CBRANCH** | `` | `(ram, 0x792b63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x792b6a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4)` | Integer subtraction |
| 182 | `0x792b6a` | **CAST** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 183 | `0x792b6a` | **CAST** | `(unique, 0x100001ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x792b6f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (unique, 0x100001f2, 4)` | Unsigned integer less-than (<) |
| 185 | `0x792b6f` | **CBRANCH** | `` | `(ram, 0x792b74, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x792b6f` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x792b6f` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x792b71` | **COPY** | `(unique, 0x1000017e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x792b74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x792b7b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 191 | `0x792b7e` | **COPY** | `(unique, 0x1000018e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 192 | `0x792b7e` | **COPY** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x792b80` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x792b80` | **CBRANCH** | `` | `(ram, 0x792b82, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x792b80` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 196 | `0x792b80` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x792b80` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x792b80` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f6, 4)` | Load value from memory address |
| 199 | `0x792b80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fa, 4), (unique, 0x14...` | Store value to memory address |
| 200 | `0x792b80` | **BRANCH** | `` | `(ram, 0x792b80, 1)` | Unconditional jump to target address |
| 201 | `0x792b80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x792b80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x792b80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x792b80` | **COPY** | `(unique, 0x10000192, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 205 | `0x792b80` | **COPY** | `(unique, 0x100001a2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 206 | `0x792b80` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 207 | `0x792b80` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x792b84` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 209 | `0x792b84` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 210 | `0x792b84` | **COPY** | `(unique, 0x10000196, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x792b87` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x792b87` | **CBRANCH** | `` | `(ram, 0x792b89, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x792b87` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 214 | `0x792b87` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x792b87` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x792b87` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 217 | `0x792b87` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 218 | `0x792b87` | **BRANCH** | `` | `(ram, 0x792b87, 1)` | Unconditional jump to target address |
| 219 | `0x792b87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x792b87` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x792b87` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000196, 4), (unique, 0x1000019a, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x792b87` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 223 | `0x792b87` | **COPY** | `(unique, 0x1000019a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x792b89` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x792b89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 226 | `0x792b91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |