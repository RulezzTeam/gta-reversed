# P-code Listing: `FUN_005d08c0`

> **Function:** `FUN_005d08c0` | **Entry:** `0x5d08c0` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040a405` | `0x40a405` | — | [method.md](../FUN_0040a405_0x40a405/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| uint3 | uint3 | — |
| undefined * | undefined | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d08d3` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 1 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 2)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff79, 3)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff82, 2)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x5d08d3` | **SUBPIECE** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x5d08d3` | **COPY** | `(unique, 0x1000006a, 2)` | `(stack, 0xffffffffffffff7a, 2)` | Direct copy/assignment of a value |
| 9 | `0x5d08d3` | **COPY** | `(unique, 0x1000006c, 3)` | `(stack, 0xffffffffffffff7d, 3)` | Direct copy/assignment of a value |
| 10 | `0x5d08d3` | **COPY** | `(unique, 0x1000006f, 2)` | `(stack, 0xffffffffffffff7e, 2)` | Direct copy/assignment of a value |
| 11 | `0x5d08d3` | **COPY** | `(unique, 0x10000071, 2)` | `(stack, 0xffffffffffffff82, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5d08e5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x41495241, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5d08eb` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x504d4953, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5d08f4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x565f454c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5d08fe` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x53454c42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d0902` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5d0906` | **BRANCH** | `` | `(ram, 0x5d0c3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5d0916` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x49524353, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5d091a` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x535450, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d091a` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5d091e` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5d0930` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x4c4f4f50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5d0934` | **PIECE** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000006a, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| 24 | `0x5d0934` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5d0939` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5d0949` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x41524147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5d094d` | **COPY** | `(unique, 0x1000005a, 4)` | `(const, 0x534547, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5d0951` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x5d0968` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x454d4147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5d096c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x49474f4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5d0970` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000006f, 2), (const, 0x43, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 32 | `0x5d0975` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x5d0986` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x48544150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5d098a` | **PIECE** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000006a, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| 35 | `0x5d098a` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5d098f` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x5d09a0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x4b434950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d09a4` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x535055, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d09a4` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5d09a8` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x5d09bf` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x4e4f4850, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5d09c3` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x464e4945, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5d09c7` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000006f, 2), (const, 0x4f, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x5d09cc` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5d09dc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x54534552, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5d09e0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x545241, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5d09e4` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x5d09f5` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x41444152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5d09f9` | **PIECE** | `(unique, 0x10000097, 4)` | `(unique, 0x1000006a, 2), (const, 0x52, 2)` | Concatenate two values into a larger one |
| 50 | `0x5d09f9` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5d09fe` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5d0a10` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x454e4f5a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5d0a14` | **PIECE** | `(unique, 0x10000093, 4)` | `(unique, 0x1000006a, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| 54 | `0x5d0a14` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5d0a19` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x5d0a2a` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x474e4147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5d0a2e` | **PIECE** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000006a, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| 58 | `0x5d0a2e` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5d0a33` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5d0a49` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x20524143, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5d0a54` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x454e4547, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5d0a5d` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x4f544152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5d0a66` | **PIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5352, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 64 | `0x5d0a6a` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x5d0a80` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x20444550, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5d0a8b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x454e4547, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5d0a95` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x4f544152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5d0a9e` | **PIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5352, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 69 | `0x5d0aa2` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x5d0aa9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5d0aae` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x86ba2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5d0ab3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d0ab3` | **COPY** | `(unique, 0x10000073, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 74 | `0x5d0ab3` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5d0ab7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x5d0ab7` | **CBRANCH** | `` | `(ram, 0x5d0ab9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5d0ab7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x5d0ab7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x5d0ab7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 80 | `0x5d0ab7` | **BRANCH** | `` | `(ram, 0x5d0ab7, 1)` | Unconditional jump to target address |
| 81 | `0x5d0ab7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d0ab7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5d0ab7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5d0ab7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d0ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5d0ab7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d0ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5d0ab7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d0ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5d0ab7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d0ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5d0ab7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d0ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5d0ab7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d0ab7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5d0ab7` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 97 | `0x5d0ab7` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5d0ad2` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x59414c50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5d0adb` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x4e495245, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5d0ae4` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4f46, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 101 | `0x5d0ae8` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5d0afa` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x54415453, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5d0afe` | **PIECE** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000006a, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| 104 | `0x5d0afe` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5d0b03` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x5d0b1a` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x20544553, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5d0b23` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x43454950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5d0b2c` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5345, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 109 | `0x5d0b30` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x5d0b47` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x45525453, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5d0b4b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x4e494d41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5d0b4f` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000006f, 2), (const, 0x47, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 113 | `0x5d0b54` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x5d0b6b` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x20444550, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5d0b6f` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x45505954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5d0b73` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000006f, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 117 | `0x5d0b78` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x5d0b89` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x53474154, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5d0b8d` | **INT_LEFT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000004a, 4), (const, 0x8, 4)` | Left bit shift |
| 120 | `0x5d0b8d` | **INT_ZEXT** | `(unique, 0x1000004a, 4)` | `(stack, 0xffffffffffffff79, 3)` | Zero-extend integer to a larger bit-width |
| 121 | `0x5d0b8d` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5d0b91` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x5d0ba1` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x534c5049, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5d0ba5` | **INT_LEFT** | `(unique, 0x10000083, 4)` | `(unique, 0x1000004e, 4), (const, 0x8, 4)` | Left bit shift |
| 125 | `0x5d0ba5` | **INT_ZEXT** | `(unique, 0x1000004e, 4)` | `(stack, 0xffffffffffffff79, 3)` | Zero-extend integer to a larger bit-width |
| 126 | `0x5d0ba5` | **CAST** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5d0ba9` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x5d0bbf` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x504f4853, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5d0bc3` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x474e4950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5d0bc7` | **INT_LEFT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000052, 4), (const, 0x8, 4)` | Left bit shift |
| 131 | `0x5d0bc7` | **INT_ZEXT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000006c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x5d0bcb` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x5d0bde` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x474e4147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5d0be2` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x53524157, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5d0be6` | **INT_LEFT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000056, 4), (const, 0x8, 4)` | Left bit shift |
| 136 | `0x5d0be6` | **INT_ZEXT** | `(unique, 0x10000056, 4)` | `(unique, 0x1000006c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x5d0bea` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x5d0bfe` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x4e555453, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5d0c08` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x4d554a54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5d0c11` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5350, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 141 | `0x5d0c15` | **BRANCH** | `` | `(ram, 0x5d0c3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x5d0c22` | **COPY** | `(register, 0x8, 4)` | `(const, 0x52454b52, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5d0c28` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x52455355, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5d0c32` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x414d4433, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5d0c36` | **PIECE** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000071, 2), (const, 0x53, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 146 | `0x5d0c41` | **CALL** | `` | `(ram, 0x40a405, 8)` | Direct function call |
| 147 | `0x5d0c41` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x5d0c41` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5d0c41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5d0c41` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5d0c41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5d0c41` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5d0c41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5d0c41` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5d0c41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5d0c41` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5d0c41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |