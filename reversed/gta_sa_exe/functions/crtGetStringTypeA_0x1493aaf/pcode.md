# P-code Listing: `___crtGetStringTypeA`

> **Function:** `___crtGetStringTypeA` | **Entry:** `0x1493aaf` | **Total ops:** 444

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110ac, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011044, 4)` | — | — | Yes |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `_calloc` | `0x1493c69` | — | [method.md](../calloc_0x1493c69/method.md) | No |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |
| `___ansicp` | `0x1493ea1` | — | [method.md](../ansicp_0x1493ea1/method.md) | No |
| `___convertcp` | `0x1493ee4` | — | [method.md](../convertcp_0x1493ee4/method.md) | No |
| `?` | `(ram, 0x100110b0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPWORD WORD * | typedef LPWORD WORD | — |
| void * | void | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int | int | — |
| size_t[3] | size_t[3 | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493abb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1493abd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1493ac3` | **CBRANCH** | `` | `(ram, 0x1493afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1493ad3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110ac, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x1493ad3` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1493ad3` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1493ad3` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1493ad3` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1493ad3` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1493ad3` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1493ad3` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1493ad3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1493ad9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1493adb` | **CBRANCH** | `` | `(ram, 0x1493ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1493add` | **COPY** | `(ram, 0x10014bb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1493ae3` | **BRANCH** | `` | `(ram, 0x1493afa, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x1493ae5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x1493ae5` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1493ae5` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1493ae5` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1493ae5` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1493ae5` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1493ae5` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1493ae5` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1493ae5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1493aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1493aee` | **CBRANCH** | `` | `(ram, 0x1493afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1493af0` | **COPY** | `(ram, 0x10014bb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (ram, 0x100110ac, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (ram, 0x100110b0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1493afa` | **MULTIEQUAL** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (ram, 0x10014bb8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1493afa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x1493aff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x1493b02` | **CBRANCH** | `` | `(ram, 0x1493bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1493b08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1493b0a` | **CBRANCH** | `` | `(ram, 0x1493bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1493b10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x1493b13` | **CBRANCH** | `` | `(ram, 0x1493c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1493b19` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1493b1c` | **COPY** | `(unique, 0x100001ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1493b1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1493b22` | **CBRANCH** | `` | `(ram, 0x1493b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1493b29` | **COPY** | `(stack, 0x14, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1493b2c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1493b47` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1493b4d, 4)` | Direct copy/assignment of a value |
| 49 | `0x1493b47` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011044, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x1493b47` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1493b47` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1493b47` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1493b47` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1493b47` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1493b47` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1493b47` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1493b47` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1493b47` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1493b52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x1493b54` | **CBRANCH** | `` | `(ram, 0x1493c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1493b5e` | **INT_MULT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x1493b63` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 63 | `0x1493b66` | **INT_AND** | `(unique, 0x10000443, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 64 | `0x1493b66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x1493b69` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1493b6e, 4)` | Direct copy/assignment of a value |
| 66 | `0x1493b69` | **INT_2COMP** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000447, 4)` | Two's complement negation (unary minus) |
| 67 | `0x1493b69` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x1493b69` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 69 | `0x1493b69` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x1493b69` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 71 | `0x1493b69` | **CAST** | `(unique, 0x10000447, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1493b76` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 73 | `0x1493b76` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1493b76` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x1493b76` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x1493b76` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000044b, 4), (unique, 0x10000357, 4)` | Integer addition |
| 77 | `0x1493b76` | **CAST** | `(unique, 0x1000044b, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| 78 | `0x1493b76` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1493b77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x1493b77` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1493b77` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x1493b77` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x1493b77` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (unique, 0x10000367, 4)` | Integer addition |
| 84 | `0x1493b77` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| 85 | `0x1493b77` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x1493b79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000467, 4), (register, 0x...` | Store value to memory address |
| 87 | `0x1493b79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1493b79` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x1493b79` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x1000045b, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 90 | `0x1493b79` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x1493b79` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 92 | `0x1493b79` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| 93 | `0x1493b79` | **CAST** | `(unique, 0x1000045f, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| 94 | `0x1493b79` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| 95 | `0x1493b79` | **CAST** | `(unique, 0x10000467, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x1493b7a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1493b7f...` | Store value to memory address |
| 97 | `0x1493b7a` | **CALL** | `` | `(ram, 0x148e8ac, 8), (unique, 0x1000002a, 4), (unique, 0x...` | Direct function call |
| 98 | `0x1493b7a` | **LOAD** | `(unique, 0x1000002a, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 99 | `0x1493b7a` | **LOAD** | `(unique, 0x10000032, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4)` | Load value from memory address |
| 100 | `0x1493b7a` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 101 | `0x1493b7a` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1493b7a` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1493b7a` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1493b7a` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1493b7a` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1493b7a` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1493b7a` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1493b7a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1493b7a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1493b7a` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4)` | Integer addition |
| 111 | `0x1493b7a` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x1493b7a` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000377, 4)` | Integer addition |
| 113 | `0x1493b7a` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 114 | `0x1493b7a` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x1493b7a` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (unique, 0x10000387, 4)` | Integer addition |
| 116 | `0x1493b7a` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x1493b7a` | **PTRSUB** | `(unique, 0x1000039b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x1493b7a` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000047b, 4), (unique, 0x10000397, 4)` | Integer addition |
| 119 | `0x1493b7a` | **CAST** | `(unique, 0x1000046b, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| 120 | `0x1493b7a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| 121 | `0x1493b7a` | **CAST** | `(unique, 0x10000473, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| 122 | `0x1493b7a` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| 123 | `0x1493b7a` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| 124 | `0x1493b7a` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x1493b9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x1493b9f` | **CBRANCH** | `` | `(ram, 0x1493bb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x1493ba1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 128 | `0x1493ba1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1493ba1` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x1493ba1` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x1493ba1` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (unique, 0x100003a7, 4)` | Integer addition |
| 132 | `0x1493ba1` | **CAST** | `(unique, 0x10000483, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| 133 | `0x1493ba1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1493ba2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2, 4)` | Store value to memory address |
| 135 | `0x1493ba2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1493ba2` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x1493ba2` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x1493ba2` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (unique, 0x100003b7, 4)` | Integer addition |
| 139 | `0x1493ba2` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x1493ba2` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x1493ba2` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x10000493, 4), (unique, 0x100003c7, 4)` | Integer addition |
| 142 | `0x1493ba2` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| 143 | `0x1493ba2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 144 | `0x1493ba2` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| 145 | `0x1493ba2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x1493ba4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1493ba9...` | Store value to memory address |
| 147 | `0x1493ba4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493c69, 8), (unique, 0x10000042, 4), (unique, 0x...` | Direct function call |
| 148 | `0x1493ba4` | **LOAD** | `(unique, 0x10000042, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 149 | `0x1493ba4` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000046, 4)` | Load value from memory address |
| 150 | `0x1493ba4` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1493ba4` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1493ba4` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1493ba4` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1493ba4` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1493ba4` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1493ba4` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1493ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1493ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1493ba4` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x1493ba4` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x1000049b, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 161 | `0x1493ba4` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x1493ba4` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x1493ba4` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004a3, 4), (unique, 0x100003d7, 4)` | Integer addition |
| 164 | `0x1493ba4` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| 165 | `0x1493ba4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| 166 | `0x1493ba4` | **CAST** | `(unique, 0x100004a3, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| 167 | `0x1493ba4` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x1493bad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x1493baf` | **CBRANCH** | `` | `(ram, 0x1493c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x1493bb1` | **COPY** | `(unique, 0x100001ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x1493bb8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 172 | `0x1493bb8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (ram, 0x100110ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (ram, 0x100110b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1493bb8` | **MULTIEQUAL** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (ram, 0x10014bb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1493bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1493bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1493bb8` | **MULTIEQUAL** | `(unique, 0x100001ec, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001ed, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1493bb8` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 184 | `0x1493bb8` | **PTRSUB** | `(unique, 0x100003eb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x1493bb8` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x100004ab, 4), (unique, 0x100003e7, 4)` | Integer addition |
| 186 | `0x1493bb8` | **CAST** | `(unique, 0x100004ab, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| 187 | `0x1493bb8` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x1493bb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| 189 | `0x1493bb9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1493bb9` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 191 | `0x1493bb9` | **PTRSUB** | `(unique, 0x100003fb, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x1493bb9` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (unique, 0x100003f7, 4)` | Integer addition |
| 193 | `0x1493bb9` | **CAST** | `(unique, 0x100004b3, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| 194 | `0x1493bb9` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x1493bba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 196 | `0x1493bba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1493bba` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x1493bba` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 199 | `0x1493bba` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| 200 | `0x1493bba` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x1493bbd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x8, 4)` | Store value to memory address |
| 202 | `0x1493bbd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1493bbd` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4)` | Integer addition |
| 204 | `0x1493bbd` | **PTRSUB** | `(unique, 0x1000040b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x1493bbd` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(unique, 0x100004c3, 4), (unique, 0x10000407, 4)` | Integer addition |
| 206 | `0x1493bbd` | **CAST** | `(unique, 0x100004c3, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 207 | `0x1493bbd` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x1493bc0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 209 | `0x1493bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1493bc0` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x100000c8, 4), (const, 0x8, 4)` | Integer addition |
| 211 | `0x1493bc0` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x1493bc0` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (unique, 0x10000417, 4)` | Integer addition |
| 213 | `0x1493bc0` | **CAST** | `(unique, 0x100004cb, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 214 | `0x1493bc0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x1493bc2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x14, 4)` | Store value to memory address |
| 216 | `0x1493bc2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1493bc2` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x1493bc2` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x1493bc2` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004d3, 4), (unique, 0x10000427, 4)` | Integer addition |
| 220 | `0x1493bc2` | **CAST** | `(unique, 0x100004d3, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| 221 | `0x1493bc2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x1493bc5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1493bcb...` | Store value to memory address |
| 223 | `0x1493bc5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011044, 4)` | Indirect (virtual/computed) function call |
| 224 | `0x1493bc5` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1493bc5` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1493bc5` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1493bc5` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1493bc5` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1493bc5` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1493bc5` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1493bc5` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1493bc5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1493bc5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1493bc5` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x1493bc5` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x100004db, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 236 | `0x1493bc5` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x1493bc5` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x100004e3, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 238 | `0x1493bc5` | **CAST** | `(unique, 0x100004db, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| 239 | `0x1493bc5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| 240 | `0x1493bc5` | **CAST** | `(unique, 0x100004e3, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| 241 | `0x1493bc5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x1493bcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x1493bcd` | **CBRANCH** | `` | `(ram, 0x1493be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x1493bcf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x1493bcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004eb, 4), (stack, 0x10, 4)` | Store value to memory address |
| 246 | `0x1493bcf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1493bcf` | **CAST** | `(unique, 0x100004eb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x1493bd2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x1493bd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ef, 4), (register, 0x...` | Store value to memory address |
| 250 | `0x1493bd2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1493bd2` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x1493bd3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x1493bd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f3, 4), (register, 0x...` | Store value to memory address |
| 254 | `0x1493bd3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1493bd3` | **CAST** | `(unique, 0x100004f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x1493bd4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x1493bd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f7, 4), (stack, 0x4, 4)` | Store value to memory address |
| 258 | `0x1493bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1493bd4` | **CAST** | `(unique, 0x100004f7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x1493bd7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1493bdd...` | Store value to memory address |
| 261 | `0x1493bd7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110ac, 4)` | Indirect (virtual/computed) function call |
| 262 | `0x1493bd7` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1493bd7` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1493bd7` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1493bd7` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1493bd7` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1493bd7` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1493bd7` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1493bd7` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1493bd7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1493bd7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1493bd7` | **PTRADD** | `(unique, 0x100004fb, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x1493bd7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x1493bd7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x1493be0` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (ram, 0x100110ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (ram, 0x100110b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1493be0` | **MULTIEQUAL** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (ram, 0x10014bb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1493be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1493be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x1493be4` | **CBRANCH** | `` | `(ram, 0x1493bed, 1), (unique, 0x100001ec, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x1493be6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ff, 4), (register, 0x...` | Store value to memory address |
| 287 | `0x1493be6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1493be6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x1493be6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x1493be6` | **CAST** | `(unique, 0x100004ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x1493be7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x1493be7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000503, 4), (const, 0x149...` | Store value to memory address |
| 293 | `0x1493be7` | **CALL** | `` | `(ram, 0x148eb48, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 294 | `0x1493be7` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000507, 4)` | Load value from memory address |
| 295 | `0x1493be7` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1493be7` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1493be7` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1493be7` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1493be7` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1493be7` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1493be7` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1493be7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1493be7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1493be7` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 305 | `0x1493be7` | **CAST** | `(unique, 0x10000507, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x1493c02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x1493c04` | **CBRANCH** | `` | `(ram, 0x1493c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x1493c06` | **COPY** | `(unique, 0x10000437, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x1493c0c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (unique, 0x10000437, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x1493c0d` | **CALL** | `(unique, 0x1000043b, 4)` | `(ram, 0x1493ea1, 8)` | Direct function call |
| 311 | `0x1493c0d` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1493c0d` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1493c0d` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1493c0d` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1493c0d` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1493c0d` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1493c0d` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1493c0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1493c0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x1493c13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x1493c16` | **CBRANCH** | `` | `(ram, 0x1493c1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (ram, 0x100110ac, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (ram, 0x100110b0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1493c18` | **MULTIEQUAL** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (ram, 0x10014bb8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x1493c1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x1493c1e` | **CBRANCH** | `` | `(ram, 0x1493c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x1493c2d` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1493c32, 4)` | Direct copy/assignment of a value |
| 332 | `0x1493c2d` | **CALL** | `(unique, 0x1000043f, 4)` | `(ram, 0x1493ee4, 8)` | Direct function call |
| 333 | `0x1493c2d` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1493c2d` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1493c2d` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1493c2d` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1493c2d` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1493c2d` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1493c2d` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1493c2d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1493c2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x1493c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x1493c39` | **CBRANCH** | `` | `(ram, 0x1493c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x1493c3e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (ram, 0x100110ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (ram, 0x100110b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1493c3e` | **MULTIEQUAL** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (ram, 0x10014bb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1493c3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x1493c4b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110b0, 4)` | Indirect (virtual/computed) function call |
| 354 | `0x1493c4b` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1493c4b` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1493c4b` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1493c4b` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1493c4b` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1493c4b` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1493c4b` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1493c4b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x1493c53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x1493c55` | **CBRANCH** | `` | `(ram, 0x1493c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x1493c58` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1493c5d, 4)` | Direct copy/assignment of a value |
| 365 | `0x1493c58` | **CALL** | `` | `(ram, 0x148eb48, 8), (register, 0x18, 4)` | Direct function call |
| 366 | `0x1493c58` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1493c58` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1493c58` | **INDIRECT** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1493c58` | **INDIRECT** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1493c58` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1493c58` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1493c58` | **INDIRECT** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1493c58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 375 | `0x1493c60` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 376 | `0x1493c60` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 377 | `0x1493c60` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 378 | `0x1493c60` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 379 | `0x1493c60` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 380 | `0x1493c60` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 381 | `0x1493c60` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 382 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 383 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 384 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x1493c60` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 389 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 390 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 391 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 392 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 393 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 394 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 395 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 396 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 397 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 398 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 399 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 400 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 401 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 402 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 403 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 404 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 405 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 406 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 407 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 408 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 409 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 410 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 411 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 412 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 413 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 414 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 415 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 416 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 417 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 418 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 419 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 420 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 421 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 422 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 423 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 424 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 425 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 426 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 427 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 428 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 429 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 430 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 431 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 432 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 433 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 434 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 435 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 436 | `0x1493c68` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 437 | `0x1493c68` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 438 | `0x1493c68` | **COPY** | `(ram, 0x100110ac, 4)` | `(ram, 0x100110ac, 4)` | Direct copy/assignment of a value |
| 439 | `0x1493c68` | **COPY** | `(ram, 0x100110b0, 4)` | `(ram, 0x100110b0, 4)` | Direct copy/assignment of a value |
| 440 | `0x1493c68` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 441 | `0x1493c68` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 442 | `0x1493c68` | **COPY** | `(ram, 0x10014bb8, 4)` | `(ram, 0x10014bb8, 4)` | Direct copy/assignment of a value |
| 443 | `0x1493c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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