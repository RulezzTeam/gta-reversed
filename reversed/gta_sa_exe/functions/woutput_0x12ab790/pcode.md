_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `__woutput`

> **Function:** `__woutput` | **Entry:** `0x12ab790` | **Total ops:** 1683

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `write_char` | `0x12ab709` | — | [method.md](../write_char_0x12ab709/method.md) | No |
| `_mbtowc` | `0x12ad29c` | — | [method.md](../mbtowc_0x12ad29c/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `?` | `(unique, 0x1000064e, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000652, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000656, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `__aulldvrm` | `0x1163010` | — | [method.md](../aulldvrm_0x1163010/method.md) | No |
| `write_multi_char` | `0x12ab72e` | — | [method.md](../write_multi_char_0x12ab72e/method.md) | No |
| `write_string` | `0x12ab753` | — | [method.md](../write_string_0x12ab753/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| int | int | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| short | short | — |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| longlong | longlong | — |
| ushort | ushort | — |
| bool | bool | — |
| wchar_t[255] | wchar_t[255 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab7a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12ab7b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x12ab7b5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ab7b7` | **INT_EQUAL** | `(unique, 0x100003da, 1)` | `(unique, 0x100003d4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12ab7ba` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12ab7bd` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12ab7c0` | **COPY** | `(stack, 0xfffffffffffffbcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12ab7c3` | **CBRANCH** | `` | `(ram, 0x12abf89, 1), (unique, 0x100003da, 1)` | Conditional branch based on boolean condition |
| 8 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003d4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003d6, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffbbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003db, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003df, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003e3, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003e7, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003eb, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003ef, 4)` | `(unique, 0x100005e4, 4), (unique, 0x100005e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003f3, 2)` | `(stack, 0xfffffffffffffbf8, 2), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003f5, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003f9, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x100003fd, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000401, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000405, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000409, 4)` | `(stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000040d, 2)` | `(stack, 0xfffffffffffffbd6, 2), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000040f, 2)` | `(stack, 0xfffffffffffffbd4, 2), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000411, 1)` | `(stack, 0xfffffffffffffbd1, 1), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000412, 1)` | `(stack, 0xfffffffffffffbd0, 1), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000413, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000041f, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000423, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000427, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000042b, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000042f, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000433, 4)` | `(unique, 0x100005ec, 4), (unique, 0x100005f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000437, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000043b, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000043f, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000443, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x10000447, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000044b, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12ab7c3` | **MULTIEQUAL** | `(unique, 0x1000044f, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x12ab7c3` | **COPY** | `(unique, 0x100005e4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 44 | `0x12ab7c3` | **COPY** | `(unique, 0x100005ec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x12ab7d2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x12ab7d3` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ef, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x12ab7d9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100003e3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 48 | `0x12ab7dd` | **CBRANCH** | `` | `(ram, 0x12abf87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x12ab7e6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100003d4, 2), (const, 0x20, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x12ab7e9` | **CBRANCH** | `` | `(ram, 0x12ab800, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x12ab7ef` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x78, 2), (unique, 0x100003d4, 2)` | Unsigned integer less-than (<) |
| 52 | `0x12ab7ef` | **CBRANCH** | `` | `(ram, 0x12ab800, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x12ab7f1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003d4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x12ab7f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x12ab7f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x12ab7f4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000600, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x12ab7f4` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(const, 0x0, 4), (const, 0x1545a98, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x12ab7f4` | **CAST** | `(unique, 0x10000600, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x12ab7fb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x12ab7fe` | **BRANCH** | `` | `(ram, 0x12ab802, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x12ab800` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x12ab802` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 63 | `0x12ab802` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000341, 4), (unique, 0x10000349, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 64 | `0x12ab802` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 65 | `0x12ab802` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000601, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x12ab802` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x12ab802` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0x1545ab8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x12ab802` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x7b00, 4), (unique, 0x100003d6, 4)` | Integer addition |
| 69 | `0x12ab802` | **CAST** | `(unique, 0x10000601, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x12ab80c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 71 | `0x12ab81b` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 72 | `0x12ab81b` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x10000433, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x12ab824` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x12ab828` | **COPY** | `(stack, 0xfffffffffffffbb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x12ab82b` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x12ab82e` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x12ab831` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x12ab834` | **COPY** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x12ab837` | **COPY** | `(stack, 0xfffffffffffffbd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x12ab83a` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x12ab842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x12ab844` | **CBRANCH** | `` | `(ram, 0x12ab881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x12ab846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x12ab849` | **CBRANCH** | `` | `(ram, 0x12ab878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x12ab84b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x12ab84e` | **CBRANCH** | `` | `(ram, 0x12ab86f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x12ab850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x12ab852` | **CBRANCH** | `` | `(ram, 0x12ab866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x12ab854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x30, 2)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x12ab857` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x12ab85d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x12ab861` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x12ab866` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x12ab86a` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x12ab86f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x12ab873` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x12ab878` | **INT_OR** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 98 | `0x12ab87c` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x12ab881` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 100 | `0x12ab884` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x12ab889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x12ab88d` | **CBRANCH** | `` | `(ram, 0x12ab8b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x12ab88f` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x12ab89c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f2, 4)` | Load value from memory address |
| 105 | `0x12ab89c` | **CAST** | `(unique, 0x100006f2, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x12ab89f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006f6, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 107 | `0x12ab89f` | **CAST** | `(unique, 0x100006f6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x12ab8a4` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 109 | `0x12ab8a4` | **COPY** | `(unique, 0x100004e8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x12ab8aa` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x12ab8ae` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 112 | `0x12ab8b1` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x12ab8b9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003d4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x12ab8bf` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer subtraction |
| 115 | `0x12ab8bf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000405, 4), (const, 0xa, 4)` | Integer multiplication |
| 116 | `0x12ab8bf` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 117 | `0x12ab8c6` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x12ab8cb` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x12ab8cf` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x12ab8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x12ab8d8` | **CBRANCH** | `` | `(ram, 0x12ab8fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x12ab8da` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x12ab8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006ea, 4)` | Load value from memory address |
| 124 | `0x12ab8e7` | **CAST** | `(unique, 0x100006ea, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x12ab8ea` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006ee, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 126 | `0x12ab8ea` | **CAST** | `(unique, 0x100006ee, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x12ab8ef` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 128 | `0x12ab8ef` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x12ab8f5` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x12ab8f9` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x12ab901` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003d4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x12ab907` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer subtraction |
| 133 | `0x12ab907` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100003f9, 4), (const, 0xa, 4)` | Integer multiplication |
| 134 | `0x12ab907` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 135 | `0x12ab90e` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x12ab916` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x49, 2)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x12ab919` | **CBRANCH** | `` | `(ram, 0x12ab948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x12ab91b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x68, 2)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x12ab91e` | **CBRANCH** | `` | `(ram, 0x12ab940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x12ab920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x6c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x12ab923` | **CBRANCH** | `` | `(ram, 0x12ab937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x12ab925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x77, 2)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x12ab928` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x12ab92e` | **INT_OR** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 145 | `0x12ab932` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x12ab937` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 147 | `0x12ab93b` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x12ab940` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 149 | `0x12ab943` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x12ab94e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x12ab951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x36, 2)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x12ab955` | **CBRANCH** | `` | `(ram, 0x12ab974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x12ab95d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x12ab95d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| 155 | `0x12ab95d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x12ab962` | **CBRANCH** | `` | `(ram, 0x12ab974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x12ab964` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ef, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x12ab96b` | **INT_OR** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 159 | `0x12ab96f` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x12ab974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x12ab978` | **CBRANCH** | `` | `(ram, 0x12ab997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x12ab980` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x12ab980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x32, 2)` | Integer equality comparison (==) |
| 164 | `0x12ab980` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x12ab985` | **CBRANCH** | `` | `(ram, 0x12ab997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x12ab987` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ef, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x12ab98e` | **INT_AND** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x12ab992` | **BRANCH** | `` | `(ram, 0x12abf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x12ab997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x64, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x12ab99b` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x12ab9a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x69, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x12ab9a5` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x12ab9ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x12ab9af` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x12ab9b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x75, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x12ab9b9` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x12ab9bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x78, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x12ab9c3` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x12ab9c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x58, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x12ab9cd` | **CBRANCH** | `` | `(ram, 0x12abf75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x12ab9d3` | **COPY** | `(stack, 0xfffffffffffffbbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x12ab9d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x12ab9e1` | **COPY** | `(stack, 0xfffffffffffffbd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x12ab9e8` | **CALL** | `` | `(ram, 0x12ab709, 8), (unique, 0x100003d4, 2)` | Direct function call |
| 185 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x1000044f, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x1000044b, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(unique, 0x10000447, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003eb, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x10000443, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000043f, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x1000043b, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x12ab9e8` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000437, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x1000042f, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x1000042b, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x10000427, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x10000423, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x1000041f, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(unique, 0x1000041b, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0x10000417, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(unique, 0x10000413, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(unique, 0x100003e7, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 1)` | `(unique, 0x10000412, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbd1, 1)` | `(unique, 0x10000411, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 2)` | `(unique, 0x1000040f, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbd6, 2)` | `(unique, 0x1000040d, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(unique, 0x10000405, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x10000401, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(unique, 0x100003e3, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(unique, 0x100003fd, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(unique, 0x100003df, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x100003f9, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 2)` | `(unique, 0x100003f3, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12ab9e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003db, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x12ab9ed` | **BRANCH** | `` | `(ram, 0x12abf74, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x12ab9f8` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x100003d4, 2), (const, 0x68, 2)` | Unsigned integer less-than (<) |
| 219 | `0x12ab9f8` | **CBRANCH** | `` | `(ram, 0x12abc8f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x12aba01` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x100003d4, 2), (const, 0x65, 2)` | Unsigned integer less-than (<) |
| 221 | `0x12aba01` | **CBRANCH** | `` | `(ram, 0x12ababa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x12aba07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x58, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x12aba0a` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x100003d4, 2), (const, 0x59, 2)` | Unsigned integer less-than (<) |
| 224 | `0x12aba0a` | **CBRANCH** | `` | `(ram, 0x12abb2b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x12aba10` | **CBRANCH** | `` | `(ram, 0x12abd04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x12aba16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x43, 2)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x12aba19` | **CBRANCH** | `` | `(ram, 0x12abada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x12aba1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x45, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x12aba21` | **CBRANCH** | `` | `(ram, 0x12abab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x12aba27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x47, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x12aba29` | **CBRANCH** | `` | `(ram, 0x12abab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x12aba2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x53, 2)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x12aba32` | **CBRANCH** | `` | `(ram, 0x12abe5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 234 | `0x12aba32` | **COPY** | `(unique, 0x1000053c, 4)` | `(unique, 0x100003fd, 4)` | Direct copy/assignment of a value |
| 235 | `0x12aba32` | **COPY** | `(unique, 0x100005b4, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x12aba38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x12aba38` | **INT_AND** | `(unique, 0x100002b9, 4)` | `(unique, 0x100003f5, 4), (const, 0x830, 4)` | Bitwise AND |
| | | | | | |
| 238 | `0x12aba3e` | **CBRANCH** | `` | `(ram, 0x12aba43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x12aba40` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 240 | `0x12aba43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (unique, 0xa300, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x12aba46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003f9, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x12aba49` | **CBRANCH** | `` | `(ram, 0x12aba50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x12aba49` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x12aba4b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x12aba50` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000460, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x12aba50` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x12aba57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002bf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x12aba57` | **INT_AND** | `(unique, 0x100002bf, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 249 | `0x12aba61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060a, 4)` | Load value from memory address |
| 250 | `0x12aba61` | **CAST** | `(unique, 0x1000060a, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x12aba67` | **CBRANCH** | `` | `(ram, 0x12abcce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x12aba6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x12aba6f` | **CBRANCH** | `` | `(ram, 0x12aba79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x12aba76` | **COPY** | `(unique, 0x100005ac, 4)` | `(unique, 0x1000060e, 4)` | Direct copy/assignment of a value |
| 255 | `0x12aba76` | **CAST** | `(unique, 0x1000060e, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x12aba79` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 257 | `0x12aba79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(unique, 0x17200, 4), (unique, 0x100005ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x12aba82` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000612, 4)` | Signed integer less-than (<) |
| 259 | `0x12aba82` | **CBRANCH** | `` | `(ram, 0x12abe5e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x12aba82` | **COPY** | `(unique, 0x1000045c, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| 261 | `0x12aba82` | **COPY** | `(unique, 0x10000484, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 262 | `0x12aba82` | **COPY** | `(unique, 0x10000540, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| 263 | `0x12aba82` | **COPY** | `(unique, 0x100005b8, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| 264 | `0x12aba82` | **CAST** | `(unique, 0x10000612, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x12aba88` | **LOAD** | `(unique, 0x10000454, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 266 | `0x12aba88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000045c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x12aba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x12aba88` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000454, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 269 | `0x12aba8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x12aba8c` | **CBRANCH** | `` | `(ram, 0x12abe5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 271 | `0x12aba8c` | **COPY** | `(unique, 0x10000488, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 272 | `0x12aba8c` | **COPY** | `(unique, 0x10000544, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| 273 | `0x12aba8c` | **COPY** | `(unique, 0x100005bc, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x12aba98` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 275 | `0x12aba9b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 276 | `0x12aba9b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000443, 4), (unique, 0x10000369, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 277 | `0x12aba9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 278 | `0x12aba9b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 279 | `0x12aba9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 280 | `0x12aba9b` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 281 | `0x12abaa0` | **CBRANCH** | `` | `(ram, 0x12abaa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x12abaa2` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x10000616, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x12abaa2` | **CAST** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 284 | `0x12abaa2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x12abaa3` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(unique, 0x1000061e, 4), (const, 0x1, 4)` | Integer addition |
| 286 | `0x12abaa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x12abaa3` | **CAST** | `(unique, 0x1000061e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 288 | `0x12abaa3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x12abaa4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 290 | `0x12abaaa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000626, 4), (unique, 0x1000062a, 4)` | Signed integer less-than (<) |
| 291 | `0x12abaaa` | **CBRANCH** | `` | `(ram, 0x12aba88, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 292 | `0x12abaaa` | **COPY** | `(unique, 0x1000055c, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| 293 | `0x12abaaa` | **COPY** | `(unique, 0x100005d4, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| 294 | `0x12abaaa` | **CAST** | `(unique, 0x10000626, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 295 | `0x12abaaa` | **CAST** | `(unique, 0x1000062a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x12abab1` | **COPY** | `(stack, 0xfffffffffffffbb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x12abab8` | **INT_ADD** | `(register, 0xc, 2)` | `(unique, 0x100003d4, 2), (const, 0x20, 2)` | Integer addition |
| | | | | | |
| 298 | `0x12ababa` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x40, 4)` | Bitwise OR |
| 299 | `0x12ababa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x1000041f, 4), (stack, 0xfffffffffffffbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x12ababa` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x100003d4, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x12ababe` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000063a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 302 | `0x12ababe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003f9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x12ababe` | **CAST** | `(unique, 0x1000063a, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x12abac2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x12abac8` | **CBRANCH** | `` | `(ram, 0x12abbd1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 306 | `0x12abac8` | **COPY** | `(unique, 0x100005f4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 307 | `0x12abac8` | **COPY** | `(unique, 0x100005f8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x12abace` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x12abad5` | **BRANCH** | `` | `(ram, 0x12abc19, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x12abada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x12abada` | **INT_AND** | `(unique, 0x100002c7, 4)` | `(unique, 0x100003f5, 4), (const, 0x830, 4)` | Bitwise AND |
| | | | | | |
| 312 | `0x12abae0` | **CBRANCH** | `` | `(ram, 0x12abae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x12abae2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 314 | `0x12abae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (unique, 0xa300, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x12abae5` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x12abaf2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000433, 4)` | Load value from memory address |
| 317 | `0x12abaf2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000067e, 2)` | Zero-extend integer to a larger bit-width |
| 318 | `0x12abaf2` | **CAST** | `(unique, 0x1000067e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x12abaf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x12abaf9` | **INT_AND** | `(unique, 0x100002cc, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x12abafd` | **COPY** | `(stack, 0xfffffffffffffbd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x12abb03` | **CBRANCH** | `` | `(ram, 0x12abb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x12abb0b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 324 | `0x12abb0e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 325 | `0x12abb12` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x12abb16` | **COPY** | `(stack, 0xfffffffffffffbd1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x12abb1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad29c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 328 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x1000044f, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x1000044b, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(unique, 0x10000447, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003eb, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x10000443, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000043f, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x1000043b, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x12abb1a` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000437, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x1000042f, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x1000042b, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x10000427, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(register, 0x0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x1000041f, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(register, 0x0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(unique, 0x1000041b, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0x10000417, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(unique, 0x10000413, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(unique, 0x100003e7, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 1)` | `(register, 0x0, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbd1, 1)` | `(stack, 0xfffffffffffffbd1, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 2)` | `(unique, 0x1000040f, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbd6, 2)` | `(unique, 0x1000040d, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(unique, 0x10000405, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x10000401, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(unique, 0x100003e3, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(unique, 0x100003fd, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(unique, 0x100003df, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x100003f9, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 2)` | `(unique, 0x100003f3, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x12abb1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003db, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x12abb22` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 361 | `0x12abb24` | **CBRANCH** | `` | `(ram, 0x12abb74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x12abb26` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x12abb29` | **BRANCH** | `` | `(ram, 0x12abb74, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x12abb2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x5a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x12abb2e` | **CBRANCH** | `` | `(ram, 0x12abb82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x12abb30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x63, 2)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x12abb33` | **CBRANCH** | `` | `(ram, 0x12abae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x12abb35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 2), (const, 0x64, 2)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x12abb36` | **CBRANCH** | `` | `(ram, 0x12abe5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 370 | `0x12abb36` | **COPY** | `(unique, 0x10000554, 4)` | `(unique, 0x100003fd, 4)` | Direct copy/assignment of a value |
| 371 | `0x12abb36` | **COPY** | `(unique, 0x100005cc, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x12abb3c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003f5, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 373 | `0x12abb40` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 374 | `0x12abb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0xa300, 4), (unique, 0x100003f5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 2)` | `(unique, 0x1000040f, 2), (stack, 0xfffffffffffffbd4, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd6, 2)` | `(unique, 0x1000040d, 2), (register, 0x0, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x10000530, 4), (unique, 0x10000534, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x12abb47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x12abb4f` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x8000, 4)` | Bitwise AND |
| 383 | `0x12abb4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x12abb51` | **CBRANCH** | `` | `(ram, 0x12abd7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x12abb5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000068a, 4)` | Load value from memory address |
| 386 | `0x12abb5d` | **CAST** | `(unique, 0x1000068a, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x12abb5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000068e, 4)` | Load value from memory address |
| 388 | `0x12abb5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x12abb5f` | **CAST** | `(unique, 0x1000068e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x12abb62` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000433, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x12abb6b` | **BRANCH** | `` | `(ram, 0x12abda8, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x12abb70` | **COPY** | `(stack, 0xfffffffffffffbf8, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x12abb74` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 1)` | `(stack, 0xfffffffffffffbd0, 1), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd1, 1)` | `(stack, 0xfffffffffffffbd1, 1), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 2)` | `(stack, 0xfffffffffffffbd4, 2), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd6, 2)` | `(stack, 0xfffffffffffffbd6, 2), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 2)` | `(stack, 0xfffffffffffffbf8, 2), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x12abb74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x12abb74` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x12abb7a` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x12abb7d` | **BRANCH** | `` | `(ram, 0x12abe5e, 1)` | Unconditional jump to target address |
| 426 | `0x12abb7d` | **COPY** | `(unique, 0x1000048c, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 427 | `0x12abb7d` | **COPY** | `(unique, 0x10000548, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 428 | `0x12abb7d` | **COPY** | `(unique, 0x100005c0, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x12abb82` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x12abb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000662, 4)` | Load value from memory address |
| 431 | `0x12abb8f` | **CAST** | `(unique, 0x10000662, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x12abb92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x12abb94` | **CBRANCH** | `` | `(ram, 0x12abbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 434 | `0x12abb94` | **COPY** | `(unique, 0x10000520, 4)` | `(unique, 0x10000666, 4)` | Direct copy/assignment of a value |
| 435 | `0x12abb94` | **COPY** | `(unique, 0x1000058c, 4)` | `(unique, 0x1000066a, 4)` | Direct copy/assignment of a value |
| 436 | `0x12abb94` | **COPY** | `(unique, 0x1000059c, 4)` | `(unique, 0x1000058c, 4)` | Direct copy/assignment of a value |
| 437 | `0x12abb94` | **CAST** | `(unique, 0x10000666, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| 438 | `0x12abb94` | **CAST** | `(unique, 0x1000066a, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x12abb96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000066e, 4)` | Load value from memory address |
| 440 | `0x12abb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x12abb96` | **CAST** | `(unique, 0x1000066e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x12abb99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x12abb9b` | **CBRANCH** | `` | `(ram, 0x12abbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 444 | `0x12abb9b` | **COPY** | `(unique, 0x10000590, 4)` | `(unique, 0x10000672, 4)` | Direct copy/assignment of a value |
| 445 | `0x12abb9b` | **COPY** | `(unique, 0x100005a0, 4)` | `(unique, 0x10000590, 4)` | Direct copy/assignment of a value |
| 446 | `0x12abb9b` | **CAST** | `(unique, 0x10000672, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x12abb9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 448 | `0x12abb9d` | **INT_AND** | `(unique, 0x100002d2, 4)` | `(unique, 0x100003f5, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 449 | `0x12abba1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 450 | `0x12abba1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 451 | `0x12abba7` | **CBRANCH** | `` | `(ram, 0x12abbba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x12abbac` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x1000067a, 4), (const, 0x2, 4)` | Signed integer division |
| 453 | `0x12abbac` | **CAST** | `(unique, 0x1000067a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x12abbae` | **COPY** | `(stack, 0xfffffffffffffbd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x12abbb5` | **BRANCH** | `` | `(ram, 0x12abe5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x12abbba` | **COPY** | `(stack, 0xfffffffffffffbd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x12abbbe` | **BRANCH** | `` | `(ram, 0x12abe5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 458 | `0x12abbd1` | **CBRANCH** | `` | `(ram, 0x12abbe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x12abbd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x67, 2)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x12abbd7` | **CBRANCH** | `` | `(ram, 0x12abc19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x12abbd9` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x12abbe0` | **BRANCH** | `` | `(ram, 0x12abc19, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x12abbea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x200, 4), (unique, 0x1000063e, 4)` | Signed integer less-than (<) |
| 464 | `0x12abbea` | **CBRANCH** | `` | `(ram, 0x12abbef, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 465 | `0x12abbea` | **CAST** | `(unique, 0x1000063e, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x12abbec` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x12abbef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x100003f9, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x12abbf7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa3, 4), (unique, 0x10000642, 4)` | Signed integer less-than (<) |
| 469 | `0x12abbf7` | **CBRANCH** | `` | `(ram, 0x12abc19, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x12abbf7` | **CAST** | `(unique, 0x10000642, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x12abbfc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x15d, 4)` | Integer addition |
| | | | | | |
| 472 | `0x12abc02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 473 | `0x12abc02` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x1000044f, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x12abc02` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x1000044b, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x12abc02` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(unique, 0x10000447, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x12abc02` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003eb, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x12abc02` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x10000443, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x12abc02` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000043f, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x12abc02` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x1000043b, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x12abc02` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000437, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x1000042f, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x1000042b, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x10000427, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x10000423, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(register, 0x0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(unique, 0x1000041b, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0x10000417, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(unique, 0x10000413, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(unique, 0x100003e7, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 1)` | `(unique, 0x10000412, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbd1, 1)` | `(unique, 0x10000411, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 2)` | `(unique, 0x1000040f, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbd6, 2)` | `(unique, 0x1000040d, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(unique, 0x10000409, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(unique, 0x10000405, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x10000401, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(unique, 0x100003e3, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(unique, 0x10000538, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(unique, 0x100003df, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0xa300, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 2)` | `(unique, 0x100003f3, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x12abc02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003db, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x12abc02` | **COPY** | `(unique, 0x10000538, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x12abc07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x12abc0d` | **CBRANCH** | `` | `(ram, 0x12abc16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 508 | `0x12abc0d` | **COPY** | `(unique, 0x10000478, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x12abc0d` | **COPY** | `(unique, 0x1000056c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 510 | `0x12abc0d` | **COPY** | `(unique, 0x10000584, 4)` | `(unique, 0x1000056c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x12abc16` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| 512 | `0x12abc16` | **COPY** | `(unique, 0x10000474, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 513 | `0x12abc16` | **COPY** | `(unique, 0x10000580, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x12abc19` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005f4, 4), (unique, 0x100005f4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(unique, 0x1000044f, 4), (unique, 0x1000044f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(unique, 0x1000044b, 4), (unique, 0x1000044b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(unique, 0x10000447, 4), (unique, 0x10000447, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x10000443, 4), (unique, 0x10000443, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000043f, 4), (unique, 0x1000043f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x12abc19` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000437, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x10000427, 4), (unique, 0x10000427, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x10000423, 4), (unique, 0x10000423, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(unique, 0x1000041b, 4), (unique, 0x1000041b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0x10000417, 4), (unique, 0x10000417, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(unique, 0x10000413, 4), (unique, 0x10000413, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(unique, 0x100003e7, 4), (unique, 0x100003e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 1)` | `(unique, 0x10000412, 1), (unique, 0x10000412, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd1, 1)` | `(unique, 0x10000411, 1), (unique, 0x10000411, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 2)` | `(unique, 0x1000040f, 2), (unique, 0x1000040f, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd6, 2)` | `(unique, 0x1000040d, 2), (unique, 0x1000040d, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(unique, 0x10000409, 4), (unique, 0x10000409, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000405, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x10000401, 4), (unique, 0x10000401, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x12abc19` | **MULTIEQUAL** | `(unique, 0x10000588, 4)` | `(unique, 0x100005f8, 4), (unique, 0x100005f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (unique, 0x100003f9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 2)` | `(unique, 0x100003f3, 2), (unique, 0x100003f3, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x12abc19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003db, 4), (unique, 0x100003db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x12abc19` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(unique, 0x10000588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x12abc1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000646, 4)` | Load value from memory address |
| 547 | `0x12abc1f` | **CAST** | `(unique, 0x10000646, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x12abc24` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000433, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x12abc30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064a, 4)` | Load value from memory address |
| 550 | `0x12abc30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x12abc30` | **CAST** | `(unique, 0x1000064a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x12abc36` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x12abc36` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 554 | `0x12abc3a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffba4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x12abc42` | **CALLIND** | `` | `(unique, 0x1000064e, 4), (unique, 0x6600, 4), (register, ...` | Indirect (virtual/computed) function call |
| 556 | `0x12abc42` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x12abc42` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x12abc42` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x12abc42` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x12abc42` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x12abc42` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x12abc42` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x12abc42` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x17200, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x17200, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 1)` | `(stack, 0xfffffffffffffbd0, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbd1, 1)` | `(stack, 0xfffffffffffffbd1, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 2)` | `(stack, 0xfffffffffffffbd4, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbd6, 2)` | `(stack, 0xfffffffffffffbd6, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 2)` | `(stack, 0xfffffffffffffbf8, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x12abc42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x12abc42` | **CAST** | `(unique, 0x1000064e, 4)` | `(ram, 0x14cb0f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x12abc4e` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x80, 4)` | Bitwise AND |
| 590 | `0x12abc4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 591 | `0x12abc54` | **CBRANCH** | `` | `(ram, 0x12abc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x12abc56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x12abc5a` | **CBRANCH** | `` | `(ram, 0x12abc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x12abc5d` | **CALLIND** | `` | `(unique, 0x10000652, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 595 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x12abc5d` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 1)` | `(stack, 0xfffffffffffffbd0, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbd1, 1)` | `(stack, 0xfffffffffffffbd1, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 2)` | `(stack, 0xfffffffffffffbd4, 2), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbd6, 2)` | `(stack, 0xfffffffffffffbd6, 2), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 2)` | `(stack, 0xfffffffffffffbf8, 2), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x12abc5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x12abc5d` | **CAST** | `(unique, 0x10000652, 4)` | `(ram, 0x14cb0fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x12abc64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x67, 2)` | Integer equality comparison (==) |
| 629 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (ram, 0x14caf94...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (ram, 0x14caf98...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (ram, 0x14cb0f0...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (ram, 0x14cb0f4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x12abc64` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (ram, 0x14cb0fc...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 1)` | `(stack, 0xfffffffffffffbd0, 1), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd1, 1)` | `(stack, 0xfffffffffffffbd1, 1), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 2)` | `(stack, 0xfffffffffffffbd4, 2), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd6, 2)` | `(stack, 0xfffffffffffffbd6, 2), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 2)` | `(stack, 0xfffffffffffffbf8, 2), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x12abc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 661 | `0x12abc68` | **CBRANCH** | `` | `(ram, 0x12abc76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x12abc6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 663 | `0x12abc6c` | **CBRANCH** | `` | `(ram, 0x12abc76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x12abc6f` | **CALLIND** | `` | `(unique, 0x10000656, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 665 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x12abc6f` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 1)` | `(stack, 0xfffffffffffffbd0, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbd1, 1)` | `(stack, 0xfffffffffffffbd1, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 2)` | `(stack, 0xfffffffffffffbd4, 2), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbd6, 2)` | `(stack, 0xfffffffffffffbd6, 2), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbd8, 4)` | `(stack, 0xfffffffffffffbd8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 2)` | `(stack, 0xfffffffffffffbf8, 2), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x12abc6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x12abc6f` | **CAST** | `(unique, 0x10000656, 4)` | `(ram, 0x14cb0f4, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)