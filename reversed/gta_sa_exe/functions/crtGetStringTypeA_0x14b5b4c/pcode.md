# P-code Listing: `___crtGetStringTypeA`

> **Function:** `___crtGetStringTypeA` | **Entry:** `0x14b5b4c` | **Total ops:** 294

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf18b5702, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0x89042444, 4)` | — | — | Yes |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `_calloc` | `0x14b4591` | — | [method.md](../calloc_0x14b4591/method.md) | No |
| `_free` | `0x14b02bc` | — | [method.md](../free_0x14b02bc/method.md) | No |
| `___ansicp` | `0x14b585d` | — | [method.md](../ansicp_0x14b585d/method.md) | No |
| `___convertcp` | `0x14b58a0` | — | [method.md](../convertcp_0x14b58a0/method.md) | No |
| `?` | `(const, 0xe7c15b3c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPWORD WORD * | typedef LPWORD WORD | — |
| void * | void | — |
| int | int | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| size_t[3] | size_t[3 | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5b58` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b5b5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c840, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14b5b60` | **CBRANCH** | `` | `(ram, 0x14b5b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b5b70` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf18b5702, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x14b5b70` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14b5b70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14b5b76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14b5b78` | **CBRANCH** | `` | `(ram, 0x14b5b82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14b5b7a` | **COPY** | `(ram, 0x41c840, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14b5b80` | **BRANCH** | `` | `(ram, 0x14b5b97, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x14b5b82` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x14b5b82` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14b5b82` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14b5b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x14b5b8b` | **CBRANCH** | `` | `(ram, 0x14b5b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14b5b8d` | **COPY** | `(ram, 0x41c840, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14b5b97` | **MULTIEQUAL** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (ram, 0x41c840, 4), (ram, 0x41c840, 4...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14b5b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14b5b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c840, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x14b5b9f` | **CBRANCH** | `` | `(ram, 0x14b5c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b5ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c840, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14b5ba7` | **CBRANCH** | `` | `(ram, 0x14b5c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b5bad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c840, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x14b5bb0` | **CBRANCH** | `` | `(ram, 0x14b5cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b5bb6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14b5bb9` | **COPY** | `(unique, 0x100001ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14b5bbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14b5bbf` | **CBRANCH** | `` | `(ram, 0x14b5bc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14b5bc6` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x7370b7ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14b5bc9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x14b5be4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14b5bea, 4)` | Direct copy/assignment of a value |
| 31 | `0x14b5be4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89042444, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x14b5be4` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14b5be4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b5be4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x14b5bef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x14b5bf1` | **CBRANCH** | `` | `(ram, 0x14b5cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x14b5bfb` | **INT_MULT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x14b5c00` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 39 | `0x14b5c03` | **INT_AND** | `(unique, 0x1000043f, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 40 | `0x14b5c03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14b5c06` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14b5c0b, 4)` | Direct copy/assignment of a value |
| 42 | `0x14b5c06` | **INT_2COMP** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000443, 4)` | Two's complement negation (unary minus) |
| 43 | `0x14b5c06` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x14b5c06` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 45 | `0x14b5c06` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x14b5c06` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 47 | `0x14b5c06` | **CAST** | `(unique, 0x10000443, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14b5c13` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 49 | `0x14b5c13` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b5c13` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x14b5c13` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x14b5c13` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (unique, 0x10000357, 4)` | Integer addition |
| 53 | `0x14b5c13` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| 54 | `0x14b5c13` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x14b5c14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x14b5c14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b5c14` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x14b5c14` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x14b5c14` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000367, 4)` | Integer addition |
| 60 | `0x14b5c14` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| 61 | `0x14b5c14` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14b5c16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000463, 4), (register, 0x...` | Store value to memory address |
| 63 | `0x14b5c16` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14b5c16` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x14b5c16` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x10000457, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 66 | `0x14b5c16` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x14b5c16` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000045b, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 68 | `0x14b5c16` | **CAST** | `(unique, 0x10000457, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| 69 | `0x14b5c16` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| 70 | `0x14b5c16` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| 71 | `0x14b5c16` | **CAST** | `(unique, 0x10000463, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x14b5c17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b5c1c...` | Store value to memory address |
| 73 | `0x14b5c17` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x1000002a, 4), (unique, 0x...` | Direct function call |
| 74 | `0x14b5c17` | **LOAD** | `(unique, 0x1000002a, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 75 | `0x14b5c17` | **LOAD** | `(unique, 0x10000032, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4)` | Load value from memory address |
| 76 | `0x14b5c17` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 77 | `0x14b5c17` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14b5c17` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14b5c17` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14b5c17` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x14b5c17` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x14b5c17` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000467, 4), (unique, 0x10000377, 4)` | Integer addition |
| 83 | `0x14b5c17` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x14b5c17` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x14b5c17` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000387, 4)` | Integer addition |
| 86 | `0x14b5c17` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x14b5c17` | **PTRSUB** | `(unique, 0x1000039b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x14b5c17` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000397, 4)` | Integer addition |
| 89 | `0x14b5c17` | **CAST** | `(unique, 0x10000467, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| 90 | `0x14b5c17` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| 91 | `0x14b5c17` | **CAST** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| 92 | `0x14b5c17` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| 93 | `0x14b5c17` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| 94 | `0x14b5c17` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x14b5c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x14b5c3c` | **CBRANCH** | `` | `(ram, 0x14b5c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x14b5c3e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x14b5c3e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14b5c3e` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x14b5c3e` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x14b5c3e` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x1000047f, 4), (unique, 0x100003a7, 4)` | Integer addition |
| 102 | `0x14b5c3e` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| 103 | `0x14b5c3e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x14b5c3f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2, 4)` | Store value to memory address |
| 105 | `0x14b5c3f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14b5c3f` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x14b5c3f` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x14b5c3f` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(unique, 0x10000487, 4), (unique, 0x100003b7, 4)` | Integer addition |
| 109 | `0x14b5c3f` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x14b5c3f` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x14b5c3f` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x1000048f, 4), (unique, 0x100003c7, 4)` | Integer addition |
| 112 | `0x14b5c3f` | **CAST** | `(unique, 0x10000487, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| 113 | `0x14b5c3f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| 114 | `0x14b5c3f` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| 115 | `0x14b5c3f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x14b5c41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b5c46...` | Store value to memory address |
| 117 | `0x14b5c41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4591, 8), (unique, 0x10000042, 4), (unique, 0x...` | Direct function call |
| 118 | `0x14b5c41` | **LOAD** | `(unique, 0x10000042, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 119 | `0x14b5c41` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000046, 4)` | Load value from memory address |
| 120 | `0x14b5c41` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14b5c41` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14b5c41` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14b5c41` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x14b5c41` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000497, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 125 | `0x14b5c41` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 126 | `0x14b5c41` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x14b5c41` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (unique, 0x100003d7, 4)` | Integer addition |
| 128 | `0x14b5c41` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| 129 | `0x14b5c41` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 130 | `0x14b5c41` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| 131 | `0x14b5c41` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x14b5c4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x14b5c4c` | **CBRANCH** | `` | `(ram, 0x14b5cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x14b5c4e` | **COPY** | `(unique, 0x100001ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x14b5c55` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 136 | `0x14b5c55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14b5c55` | **MULTIEQUAL** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (ram, 0x41c840, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14b5c55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14b5c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14b5c55` | **MULTIEQUAL** | `(unique, 0x100001ec, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001ed, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14b5c55` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x14b5c55` | **PTRSUB** | `(unique, 0x100003eb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x14b5c55` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a7, 4), (unique, 0x100003e7, 4)` | Integer addition |
| 144 | `0x14b5c55` | **CAST** | `(unique, 0x100004a7, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| 145 | `0x14b5c55` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x14b5c56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| 147 | `0x14b5c56` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14b5c56` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x14b5c56` | **PTRSUB** | `(unique, 0x100003fb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x14b5c56` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (unique, 0x100003f7, 4)` | Integer addition |
| 151 | `0x14b5c56` | **CAST** | `(unique, 0x100004af, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| 152 | `0x14b5c56` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x14b5c57` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 154 | `0x14b5c57` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14b5c57` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x14b5c57` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 157 | `0x14b5c57` | **CAST** | `(unique, 0x100004b7, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| 158 | `0x14b5c57` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x14b5c5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x8, 4)` | Store value to memory address |
| 160 | `0x14b5c5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14b5c5a` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x14b5c5a` | **PTRSUB** | `(unique, 0x1000040b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x14b5c5a` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004bf, 4), (unique, 0x10000407, 4)` | Integer addition |
| 164 | `0x14b5c5a` | **CAST** | `(unique, 0x100004bf, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 165 | `0x14b5c5a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x14b5c5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 167 | `0x14b5c5d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14b5c5d` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 169 | `0x14b5c5d` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x14b5c5d` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (unique, 0x10000417, 4)` | Integer addition |
| 171 | `0x14b5c5d` | **CAST** | `(unique, 0x100004c7, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 172 | `0x14b5c5d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x14b5c5f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x14, 4)` | Store value to memory address |
| 174 | `0x14b5c5f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14b5c5f` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x14b5c5f` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x14b5c5f` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(unique, 0x100004cf, 4), (unique, 0x10000427, 4)` | Integer addition |
| 178 | `0x14b5c5f` | **CAST** | `(unique, 0x100004cf, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| 179 | `0x14b5c5f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x14b5c62` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b5c68...` | Store value to memory address |
| 181 | `0x14b5c62` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89042444, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x14b5c62` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14b5c62` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14b5c62` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14b5c62` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14b5c62` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x14b5c62` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 188 | `0x14b5c62` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x14b5c62` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x100004df, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 190 | `0x14b5c62` | **CAST** | `(unique, 0x100004d7, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| 191 | `0x14b5c62` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| 192 | `0x14b5c62` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| 193 | `0x14b5c62` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x14b5c68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x14b5c6a` | **CBRANCH** | `` | `(ram, 0x14b5c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x14b5c6c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x14b5c6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004e7, 4), (stack, 0x10, 4)` | Store value to memory address |
| 198 | `0x14b5c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14b5c6c` | **CAST** | `(unique, 0x100004e7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x14b5c6f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x14b5c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004eb, 4), (register, 0x...` | Store value to memory address |
| 202 | `0x14b5c6f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14b5c6f` | **CAST** | `(unique, 0x100004eb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x14b5c70` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x14b5c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ef, 4), (register, 0x...` | Store value to memory address |
| 206 | `0x14b5c70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14b5c70` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x14b5c71` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x14b5c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f3, 4), (stack, 0x4, 4)` | Store value to memory address |
| 210 | `0x14b5c71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14b5c71` | **CAST** | `(unique, 0x100004f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x14b5c74` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b5c7a...` | Store value to memory address |
| 213 | `0x14b5c74` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf18b5702, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x14b5c74` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14b5c74` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14b5c74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14b5c74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14b5c74` | **PTRADD** | `(unique, 0x100004f7, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x14b5c74` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x14b5c74` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x14b5c7d` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x14b5c7d` | **MULTIEQUAL** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (ram, 0x41c840, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x14b5c7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x14b5c7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x14b5c81` | **CBRANCH** | `` | `(ram, 0x14b5c8a, 1), (unique, 0x100001ec, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x14b5c83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004fb, 4), (register, 0x...` | Store value to memory address |
| 227 | `0x14b5c83` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14b5c83` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x14b5c83` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x14b5c83` | **CAST** | `(unique, 0x100004fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x14b5c84` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x14b5c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ff, 4), (const, 0x14b...` | Store value to memory address |
| 233 | `0x14b5c84` | **CALL** | `` | `(ram, 0x14b02bc, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 234 | `0x14b5c84` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000503, 4)` | Load value from memory address |
| 235 | `0x14b5c84` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14b5c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14b5c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14b5c84` | **CAST** | `(unique, 0x100004ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 239 | `0x14b5c84` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x14b5c9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x14b5ca1` | **CBRANCH** | `` | `(ram, 0x14b5ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x14b5ca3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x7370b7ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x14b5ca9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x14b5caa` | **CALL** | `(unique, 0x10000437, 4)` | `(ram, 0x14b585d, 8)` | Direct function call |
| 245 | `0x14b5caa` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14b5caa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14b5caa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x14b5cb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x14b5cb3` | **CBRANCH** | `` | `(ram, 0x14b5cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x14b5cb5` | **MULTIEQUAL** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (ram, 0x41c840, 4), (ram, 0x41c840, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x14b5cb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x14b5cbb` | **CBRANCH** | `` | `(ram, 0x14b5cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x14b5cca` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14b5ccf, 4)` | Direct copy/assignment of a value |
| 254 | `0x14b5cca` | **CALL** | `(unique, 0x1000043b, 4)` | `(ram, 0x14b58a0, 8)` | Direct function call |
| 255 | `0x14b5cca` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14b5cca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14b5cca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x14b5cd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x14b5cd6` | **CBRANCH** | `` | `(ram, 0x14b5cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x14b5cdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x14b5cdb` | **MULTIEQUAL** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (ram, 0x41c840, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x14b5cdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x14b5ce8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xe7c15b3c, 4)` | Indirect (virtual/computed) function call |
| 264 | `0x14b5ce8` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14b5ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x14b5cf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x14b5cf2` | **CBRANCH** | `` | `(ram, 0x14b5cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x14b5cf5` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14b5cfa, 4)` | Direct copy/assignment of a value |
| 269 | `0x14b5cf5` | **CALL** | `` | `(ram, 0x14b02bc, 8), (register, 0x18, 4)` | Direct function call |
| 270 | `0x14b5cf5` | **INDIRECT** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14b5cf5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x14b5cfd` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 274 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 275 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 276 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x14b5cfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 282 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 283 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 285 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 287 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 289 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 291 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 292 | `0x14b5d05` | **COPY** | `(ram, 0x41c840, 4)` | `(ram, 0x41c840, 4)` | Direct copy/assignment of a value |
| 293 | `0x14b5d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |