# P-code Listing: `___crtGetStringTypeA`

> **Function:** `___crtGetStringTypeA` | **Entry:** `0x146eda6` | **Total ops:** 294

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x27a05c4, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `?` | `(const, 0x80f8e280, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `_calloc` | `0x1469c99` | — | [method.md](../calloc_0x1469c99/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |
| `___ansicp` | `0x146eb9a` | — | [method.md](../ansicp_0x146eb9a/method.md) | No |
| `___convertcp` | `0x146ebdd` | — | [method.md](../convertcp_0x146ebdd/method.md) | No |
| `?` | `(const, 0xf6e0df00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| bool | bool | — |
| typedef BOOL int | typedef BOOL int | — |
| size_t[3] | size_t[3 | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef LPWORD WORD * | typedef LPWORD WORD | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146edb2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146edb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4278c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x146edba` | **CBRANCH** | `` | `(ram, 0x146edf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146edca` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x27a05c4, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x146edca` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146edca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x146edd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x146edd2` | **CBRANCH** | `` | `(ram, 0x146eddc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146edd4` | **COPY** | `(ram, 0x4278c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x146edda` | **BRANCH** | `` | `(ram, 0x146edf1, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x146eddc` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x146eddc` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146eddc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x146ede2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x146ede5` | **CBRANCH** | `` | `(ram, 0x146edf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x146ede7` | **COPY** | `(ram, 0x4278c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x146edf1` | **MULTIEQUAL** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (ram, 0x4278c0, 4), (ram, 0x4278c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x146edf1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x146edf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4278c0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146edf9` | **CBRANCH** | `` | `(ram, 0x146eee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146edff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4278c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x146ee01` | **CBRANCH** | `` | `(ram, 0x146eee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x146ee07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4278c0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x146ee0a` | **CBRANCH** | `` | `(ram, 0x146ef0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146ee10` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146ee13` | **COPY** | `(unique, 0x100001ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146ee16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x146ee19` | **CBRANCH** | `` | `(ram, 0x146ee23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x146ee20` | **COPY** | `(stack, 0x14, 4)` | `(const, 0xe80096f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x146ee23` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x146ee3e` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x146ee44, 4)` | Direct copy/assignment of a value |
| 31 | `0x146ee3e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x146ee3e` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x146ee3e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x146ee3e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x146ee49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x146ee4b` | **CBRANCH** | `` | `(ram, 0x146ef0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x146ee55` | **INT_MULT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x146ee5a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 39 | `0x146ee5d` | **INT_AND** | `(unique, 0x1000043f, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 40 | `0x146ee5d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x146ee60` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x146ee65, 4)` | Direct copy/assignment of a value |
| 42 | `0x146ee60` | **INT_2COMP** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000443, 4)` | Two's complement negation (unary minus) |
| 43 | `0x146ee60` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x146ee60` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 45 | `0x146ee60` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x146ee60` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 47 | `0x146ee60` | **CAST** | `(unique, 0x10000443, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x146ee6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 49 | `0x146ee6d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146ee6d` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x146ee6d` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x146ee6d` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (unique, 0x10000357, 4)` | Integer addition |
| 53 | `0x146ee6d` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| 54 | `0x146ee6d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x146ee6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x146ee6e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146ee6e` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x146ee6e` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x146ee6e` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000367, 4)` | Integer addition |
| 60 | `0x146ee6e` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| 61 | `0x146ee6e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x146ee70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000463, 4), (register, 0x...` | Store value to memory address |
| 63 | `0x146ee70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x146ee70` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x146ee70` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x10000457, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 66 | `0x146ee70` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x146ee70` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000045b, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 68 | `0x146ee70` | **CAST** | `(unique, 0x10000457, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| 69 | `0x146ee70` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| 70 | `0x146ee70` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| 71 | `0x146ee70` | **CAST** | `(unique, 0x10000463, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x146ee71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146ee76...` | Store value to memory address |
| 73 | `0x146ee71` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x1000002a, 4), (unique, 0x...` | Direct function call |
| 74 | `0x146ee71` | **LOAD** | `(unique, 0x1000002a, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 75 | `0x146ee71` | **LOAD** | `(unique, 0x10000032, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4)` | Load value from memory address |
| 76 | `0x146ee71` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 77 | `0x146ee71` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x146ee71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x146ee71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146ee71` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x146ee71` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x146ee71` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000467, 4), (unique, 0x10000377, 4)` | Integer addition |
| 83 | `0x146ee71` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x146ee71` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x146ee71` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000387, 4)` | Integer addition |
| 86 | `0x146ee71` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x146ee71` | **PTRSUB** | `(unique, 0x1000039b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x146ee71` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000397, 4)` | Integer addition |
| 89 | `0x146ee71` | **CAST** | `(unique, 0x10000467, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| 90 | `0x146ee71` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| 91 | `0x146ee71` | **CAST** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| 92 | `0x146ee71` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| 93 | `0x146ee71` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| 94 | `0x146ee71` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x146ee94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x146ee96` | **CBRANCH** | `` | `(ram, 0x146eeaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x146ee98` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x146ee98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x146ee98` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x146ee98` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x146ee98` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x1000047f, 4), (unique, 0x100003a7, 4)` | Integer addition |
| 102 | `0x146ee98` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| 103 | `0x146ee98` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x146ee99` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2, 4)` | Store value to memory address |
| 105 | `0x146ee99` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146ee99` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x146ee99` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x146ee99` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(unique, 0x10000487, 4), (unique, 0x100003b7, 4)` | Integer addition |
| 109 | `0x146ee99` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x146ee99` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x146ee99` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x1000048f, 4), (unique, 0x100003c7, 4)` | Integer addition |
| 112 | `0x146ee99` | **CAST** | `(unique, 0x10000487, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| 113 | `0x146ee99` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| 114 | `0x146ee99` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| 115 | `0x146ee99` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x146ee9b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146eea0...` | Store value to memory address |
| 117 | `0x146ee9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469c99, 8), (unique, 0x10000042, 4), (unique, 0x...` | Direct function call |
| 118 | `0x146ee9b` | **LOAD** | `(unique, 0x10000042, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 119 | `0x146ee9b` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000046, 4)` | Load value from memory address |
| 120 | `0x146ee9b` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x146ee9b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146ee9b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146ee9b` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x146ee9b` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000497, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 125 | `0x146ee9b` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 126 | `0x146ee9b` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x146ee9b` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (unique, 0x100003d7, 4)` | Integer addition |
| 128 | `0x146ee9b` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| 129 | `0x146ee9b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 130 | `0x146ee9b` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| 131 | `0x146ee9b` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x146eea4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x146eea6` | **CBRANCH** | `` | `(ram, 0x146ef0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x146eea8` | **COPY** | `(unique, 0x100001ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x146eeaf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 136 | `0x146eeaf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x146eeaf` | **MULTIEQUAL** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (ram, 0x4278c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x146eeaf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x146eeaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x146eeaf` | **MULTIEQUAL** | `(unique, 0x100001ec, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001ed, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x146eeaf` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x146eeaf` | **PTRSUB** | `(unique, 0x100003eb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x146eeaf` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a7, 4), (unique, 0x100003e7, 4)` | Integer addition |
| 144 | `0x146eeaf` | **CAST** | `(unique, 0x100004a7, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| 145 | `0x146eeaf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x146eeb0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| 147 | `0x146eeb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146eeb0` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x146eeb0` | **PTRSUB** | `(unique, 0x100003fb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x146eeb0` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (unique, 0x100003f7, 4)` | Integer addition |
| 151 | `0x146eeb0` | **CAST** | `(unique, 0x100004af, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| 152 | `0x146eeb0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x146eeb1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 154 | `0x146eeb1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x146eeb1` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x146eeb1` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 157 | `0x146eeb1` | **CAST** | `(unique, 0x100004b7, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| 158 | `0x146eeb1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x146eeb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x8, 4)` | Store value to memory address |
| 160 | `0x146eeb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x146eeb4` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x146eeb4` | **PTRSUB** | `(unique, 0x1000040b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x146eeb4` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004bf, 4), (unique, 0x10000407, 4)` | Integer addition |
| 164 | `0x146eeb4` | **CAST** | `(unique, 0x100004bf, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 165 | `0x146eeb4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x146eeb7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 167 | `0x146eeb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x146eeb7` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 169 | `0x146eeb7` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x146eeb7` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (unique, 0x10000417, 4)` | Integer addition |
| 171 | `0x146eeb7` | **CAST** | `(unique, 0x100004c7, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 172 | `0x146eeb7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x146eeb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x14, 4)` | Store value to memory address |
| 174 | `0x146eeb9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x146eeb9` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x146eeb9` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x146eeb9` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(unique, 0x100004cf, 4), (unique, 0x10000427, 4)` | Integer addition |
| 178 | `0x146eeb9` | **CAST** | `(unique, 0x100004cf, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| 179 | `0x146eeb9` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x146eebc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146eec2...` | Store value to memory address |
| 181 | `0x146eebc` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x146eebc` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x146eebc` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x146eebc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x146eebc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x146eebc` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x146eebc` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 188 | `0x146eebc` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x146eebc` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x100004df, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 190 | `0x146eebc` | **CAST** | `(unique, 0x100004d7, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| 191 | `0x146eebc` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| 192 | `0x146eebc` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| 193 | `0x146eebc` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x146eec2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x146eec4` | **CBRANCH** | `` | `(ram, 0x146eed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x146eec6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x146eec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004e7, 4), (stack, 0x10, 4)` | Store value to memory address |
| 198 | `0x146eec6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146eec6` | **CAST** | `(unique, 0x100004e7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x146eec9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x146eec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004eb, 4), (register, 0x...` | Store value to memory address |
| 202 | `0x146eec9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x146eec9` | **CAST** | `(unique, 0x100004eb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x146eeca` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x146eeca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ef, 4), (register, 0x...` | Store value to memory address |
| 206 | `0x146eeca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x146eeca` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x146eecb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x146eecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f3, 4), (stack, 0x4, 4)` | Store value to memory address |
| 210 | `0x146eecb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x146eecb` | **CAST** | `(unique, 0x100004f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x146eece` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146eed4...` | Store value to memory address |
| 213 | `0x146eece` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x27a05c4, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x146eece` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x146eece` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x146eece` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x146eece` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x146eece` | **PTRADD** | `(unique, 0x100004f7, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x146eece` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x146eece` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x146eed7` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x146eed7` | **MULTIEQUAL** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (ram, 0x4278c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x146eed7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x146eed7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x146eedb` | **CBRANCH** | `` | `(ram, 0x146eee4, 1), (unique, 0x100001ec, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x146eedd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004fb, 4), (register, 0x...` | Store value to memory address |
| 227 | `0x146eedd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x146eedd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x146eedd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x146eedd` | **CAST** | `(unique, 0x100004fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x146eede` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x146eede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ff, 4), (const, 0x146...` | Store value to memory address |
| 233 | `0x146eede` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 234 | `0x146eede` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000503, 4)` | Load value from memory address |
| 235 | `0x146eede` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x146eede` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x146eede` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146eede` | **CAST** | `(unique, 0x100004ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 239 | `0x146eede` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x146eef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x146eefb` | **CBRANCH** | `` | `(ram, 0x146ef03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x146eefd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xe80096f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x146ef03` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x146ef04` | **CALL** | `(unique, 0x10000437, 4)` | `(ram, 0x146eb9a, 8)` | Direct function call |
| 245 | `0x146ef04` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x146ef04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x146ef04` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x146ef0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x146ef0d` | **CBRANCH** | `` | `(ram, 0x146ef13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x146ef0f` | **MULTIEQUAL** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (ram, 0x4278c0, 4), (ram, 0x4278c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x146ef13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x146ef15` | **CBRANCH** | `` | `(ram, 0x146ef35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x146ef24` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x146ef29, 4)` | Direct copy/assignment of a value |
| 254 | `0x146ef24` | **CALL** | `(unique, 0x1000043b, 4)` | `(ram, 0x146ebdd, 8)` | Direct function call |
| 255 | `0x146ef24` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x146ef24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x146ef24` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x146ef2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x146ef30` | **CBRANCH** | `` | `(ram, 0x146ef0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x146ef35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x146ef35` | **MULTIEQUAL** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (ram, 0x4278c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x146ef35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x146ef42` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf6e0df00, 4)` | Indirect (virtual/computed) function call |
| 264 | `0x146ef42` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146ef42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x146ef4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x146ef4c` | **CBRANCH** | `` | `(ram, 0x146ef55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x146ef4f` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x146ef54, 4)` | Direct copy/assignment of a value |
| 269 | `0x146ef4f` | **CALL** | `` | `(ram, 0x1469d14, 8), (register, 0x18, 4)` | Direct function call |
| 270 | `0x146ef4f` | **INDIRECT** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x146ef4f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x146ef57` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 274 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 275 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 276 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x146ef57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 282 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 283 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 285 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 287 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 289 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 291 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 292 | `0x146ef5f` | **COPY** | `(ram, 0x4278c0, 4)` | `(ram, 0x4278c0, 4)` | Direct copy/assignment of a value |
| 293 | `0x146ef5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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