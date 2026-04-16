# P-code Listing: `FUN_004aac90`

> **Function:** `FUN_004aac90` | **Entry:** `0x4aac90` | **Total ops:** 157

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004dd3c0` | `0x4dd3c0` | — | [method.md](../FUN_004dd3c0_0x4dd3c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aac9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000020b, 4)` | Direct function call |
| 1 | `0x4aac9e` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0x85aa8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4aacaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000207, 4)` | Direct function call |
| 3 | `0x4aacaa` | **COPY** | `(unique, 0x10000207, 4)` | `(const, 0x85aa80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4aacb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000203, 4)` | Direct function call |
| 5 | `0x4aacb6` | **COPY** | `(unique, 0x10000203, 4)` | `(const, 0x85aa74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4aacc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001ff, 4)` | Direct function call |
| 7 | `0x4aacc2` | **COPY** | `(unique, 0x100001ff, 4)` | `(const, 0x85aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4aacd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001fb, 4)` | Direct function call |
| 9 | `0x4aacd0` | **COPY** | `(unique, 0x100001fb, 4)` | `(const, 0x85aa5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4aacde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001f7, 4)` | Direct function call |
| 11 | `0x4aacde` | **COPY** | `(unique, 0x100001f7, 4)` | `(const, 0x85aa54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4aacec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001f3, 4)` | Direct function call |
| 13 | `0x4aacec` | **COPY** | `(unique, 0x100001f3, 4)` | `(const, 0x85aa44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4aacfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001db, 4)` | Direct function call |
| 15 | `0x4aacfa` | **COPY** | `(unique, 0x100001db, 4)` | `(const, 0x85a70c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4aad08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001ef, 4)` | Direct function call |
| 17 | `0x4aad08` | **COPY** | `(unique, 0x100001ef, 4)` | `(const, 0x85aa34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4aad16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001eb, 4)` | Direct function call |
| 19 | `0x4aad16` | **COPY** | `(unique, 0x100001eb, 4)` | `(const, 0x85aa24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4aad24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001e7, 4)` | Direct function call |
| 21 | `0x4aad24` | **COPY** | `(unique, 0x100001e7, 4)` | `(const, 0x85aa18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4aad32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001e3, 4)` | Direct function call |
| 23 | `0x4aad32` | **COPY** | `(unique, 0x100001e3, 4)` | `(const, 0x85aa10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4aad40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x100001df, 4)` | Direct function call |
| 25 | `0x4aad40` | **COPY** | `(unique, 0x100001df, 4)` | `(const, 0x85aa04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4aad49` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x4aad49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4aad49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4aad4c` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x4aad4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4aad4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4aad52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4aad54` | **CBRANCH** | `` | `(ram, 0x4aad68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4aad56` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x4aad63` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x82, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 36 | `0x4aad68` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x4aad68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4aad68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4aad6b` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x4aad6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4aad6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x4aad6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4aad6e` | **CBRANCH** | `` | `(ram, 0x4aad82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4aad70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x4aad7d` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x83, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 46 | `0x4aad82` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x4aad82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4aad82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4aad85` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 50 | `0x4aad85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4aad85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x4aad85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4aad88` | **CBRANCH** | `` | `(ram, 0x4aad9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4aad8a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x4aad97` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x84, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 56 | `0x4aad9c` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x4aad9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4aad9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4aada3` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x4aada3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4aada3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x4aada3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4aada6` | **CBRANCH** | `` | `(ram, 0x4aadba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4aada8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x4aadb5` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x85, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 66 | `0x4aadba` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x4aadba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4aadba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4aadc1` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x4aadc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4aadc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x4aadc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4aadc4` | **CBRANCH** | `` | `(ram, 0x4aadd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4aadc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x4aadd3` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x86, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 76 | `0x4aadd8` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x4aadd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4aadd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4aaddf` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 80 | `0x4aaddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4aaddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x4aaddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4aade2` | **CBRANCH** | `` | `(ram, 0x4aadf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4aade4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x4aadf1` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x87, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 86 | `0x4aadf6` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x4aadf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4aadf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4aadfd` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x4aadfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4aadfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x4aadfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4aae00` | **CBRANCH** | `` | `(ram, 0x4aae14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4aae02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x4aae0f` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x88, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 96 | `0x4aae14` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x4aae14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4aae14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4aae1b` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x4aae1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4aae1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x4aae1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4aae1e` | **CBRANCH** | `` | `(ram, 0x4aae32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4aae20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x4aae2d` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x89, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 106 | `0x4aae32` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 107 | `0x4aae32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4aae32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4aae39` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x4aae39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4aae39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x4aae39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4aae3c` | **CBRANCH** | `` | `(ram, 0x4aae50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4aae3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x4aae4b` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x89, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 116 | `0x4aae50` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x4aae50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4aae50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4aae57` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x4aae57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4aae57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x4aae57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4aae5a` | **CBRANCH** | `` | `(ram, 0x4aae6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4aae5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x4aae69` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x89, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 126 | `0x4aae6e` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 127 | `0x4aae6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4aae6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4aae75` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x4aae75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4aae75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x4aae75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4aae78` | **CBRANCH** | `` | `(ram, 0x4aae8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4aae7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x4aae87` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x8a, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 136 | `0x4aae8c` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x4aae8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4aae8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4aae93` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 140 | `0x4aae93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x4aae93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x4aae93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4aae96` | **CBRANCH** | `` | `(ram, 0x4aaeaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4aae98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x4aaea5` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x8b, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 146 | `0x4aaeaa` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x4aaeaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4aaeaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4aaeb1` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 150 | `0x4aaeb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4aaeb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x4aaeb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4aaeb4` | **CBRANCH** | `` | `(ram, 0x4aaec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4aaeb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x4aaec3` | **CALL** | `` | `(ram, 0x4dd3c0, 8), (const, 0x8c, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 156 | `0x4aaecf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |