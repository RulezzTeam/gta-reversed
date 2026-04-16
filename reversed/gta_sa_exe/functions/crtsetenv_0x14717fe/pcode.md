# P-code Listing: `___crtsetenv`

> **Function:** `___crtsetenv` | **Entry:** `0x14717fe` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mbschr` | `0x14719fe` | — | [method.md](../mbschr_0x14719fe/method.md) | No |
| `copy_environ` | `0x147179d` | — | [method.md](../copy_environ_0x147179d/method.md) | No |
| `___wtomb_environ` | `0x1471068` | — | [method.md](../wtomb_environ_0x1471068/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `findenv` | `0x1471750` | — | [method.md](../findenv_0x1471750/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |
| `_realloc` | `0x146e396` | — | [method.md](../realloc_0x146e396/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `?` | `(const, 0x3ac81, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int * | int | — |
| char * * | char | — |
| uchar * | uchar | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x147180a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x147180d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1471810` | **CBRANCH** | `` | `(ram, 0x1471817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1471818` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x1471818` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x147181a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x147181f` | **CBRANCH** | `` | `(ram, 0x1471874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1471824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14719fe, 8), (unique, 0x17200, 4), (const, 0x3d, 4)` | Direct function call |
| 8 | `0x1471824` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1471824` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1471829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1471830` | **CBRANCH** | `` | `(ram, 0x1471874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1471832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1471834` | **CBRANCH** | `` | `(ram, 0x1471874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1471838` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1471838` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1471838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1471843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276dc, 4), (const, 0x8688c123, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x147184c` | **CBRANCH** | `` | `(ram, 0x147185a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1471850` | **CALL** | `(unique, 0x100001d4, 4)` | `(ram, 0x147179d, 8)` | Direct function call |
| 20 | `0x1471850` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1471850` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1471850` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x147185a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x147185a` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x147185a` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x147185c` | **CBRANCH** | `` | `(ram, 0x14718b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x147185e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1471861` | **CBRANCH** | `` | `(ram, 0x147187c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1471863` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1471869` | **CBRANCH** | `` | `(ram, 0x147187c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x147186b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471068, 8)` | Direct function call |
| 32 | `0x147186b` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x147186b` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1471870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x1471872` | **CBRANCH** | `` | `(ram, 0x14718b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1471878` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1471878` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1471878` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 40 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 41 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 43 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 45 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 46 | `0x1471878` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 49 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 50 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 51 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 52 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 54 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 55 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 57 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 61 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 63 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 64 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 66 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 67 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 69 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 70 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x147187b` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 72 | `0x147187b` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 73 | `0x147187b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x147187c` | **BOOL_NEGATE** | `(unique, 0x100001a2, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 75 | `0x147187f` | **CBRANCH** | `` | `(ram, 0x1471885, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x1471881` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x1471881` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1471881` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1471883` | **BRANCH** | `` | `(ram, 0x1471877, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x1471887` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (const, 0x4, 4)` | Direct function call |
| 81 | `0x1471887` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1471887` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x147188c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x1471894` | **CBRANCH** | `` | `(ram, 0x1471874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1471896` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x1471896` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(register, 0x0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1471896` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x1471898` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x147189e` | **CBRANCH** | `` | `(ram, 0x14718b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14718a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x14718a2` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14718a2` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x14718a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x14718af` | **CBRANCH** | `` | `(ram, 0x1471874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x14718b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x14718b1` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14718b1` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(register, 0x0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x14718b3` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4), (ram, 0x4276dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14718b3` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x14718b3` | **COPY** | `(unique, 0x100001c0, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x14718c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471750, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x14718c2` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14718c2` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x14718c9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 105 | `0x14718cc` | **CBRANCH** | `` | `(ram, 0x1471914, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x14718ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| 107 | `0x14718ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x14718d0` | **CBRANCH** | `` | `(ram, 0x1471914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x14718d2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x14718d5` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 111 | `0x14718d5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x14718d7` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x17200, 4)` | Direct function call |
| 113 | `0x14718d7` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14718d7` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x14718e0` | **CBRANCH** | `` | `(ram, 0x14718f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x14718e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 117 | `0x14718e5` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14718e5` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14718e5` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x14718ea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x14718ea` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14718ea` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x14718ec` | **BRANCH** | `` | `(ram, 0x1471955, 1)` | Unconditional jump to target address |
| 124 | `0x14718ec` | **COPY** | `(unique, 0x100001c4, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x14718ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x14718ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x14718f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 128 | `0x14718f1` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14718f1` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x14718f3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x14718f4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x14718f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 133 | `0x14718f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x14718f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14718f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x14718f7` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14718f7` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x14718f9` | **CBRANCH** | `` | `(ram, 0x14718ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x14718fd` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 140 | `0x1471907` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e396, 8), (ram, 0x4276dc, 4), (register, 0x0, 4)` | Direct function call |
| 141 | `0x1471907` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1471907` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x147190c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x1471910` | **CBRANCH** | `` | `(ram, 0x1471955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x1471910` | **COPY** | `(unique, 0x100001c8, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x1471917` | **CBRANCH** | `` | `(ram, 0x14719c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x147191d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 148 | `0x147191f` | **CBRANCH** | `` | `(ram, 0x1471923, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x1471921` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 150 | `0x1471923` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x1471923` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x1471923` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x1471931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e396, 8), (ram, 0x4276dc, 4), (unique, 0x6f00, 4)` | Direct function call |
| 154 | `0x1471931` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1471931` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x1471936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x147193a` | **CBRANCH** | `` | `(ram, 0x1471874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x1471943` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x1471946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 160 | `0x1471946` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1471946` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x1471948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x1471948` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1471948` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x147194e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x147194e` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x1471950` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1471950` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1471950` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x1471955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x1471955` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1471955` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x1471958` | **CBRANCH** | `` | `(ram, 0x14719aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x147195d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x100001e4, 4)` | Direct function call |
| 175 | `0x147195d` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x147195d` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x147195d` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x1471963` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 179 | `0x1471965` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (register, 0x0, 4)` | Direct function call |
| 180 | `0x1471965` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1471965` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x147196c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x1471970` | **CBRANCH** | `` | `(ram, 0x14719aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x1471976` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 185 | `0x1471976` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1471976` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x147197d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4)` | Integer subtraction |
| 188 | `0x147197d` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 189 | `0x147197d` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x1471981` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x1471988` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x1471988` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1471988` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x147198a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x147198d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x147198d` | **INT_2COMP** | `(unique, 0x10000166, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 197 | `0x147198f` | **INT_NEGATE** | `(register, 0x4, 4)` | `(unique, 0x10000166, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 198 | `0x1471991` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100001f0, 4)` | Bitwise AND |
| 199 | `0x1471991` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x1471995` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3ac81, 4), (register, 0x0, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 201 | `0x1471995` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1471995` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x147199b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x147199d` | **CBRANCH** | `` | `(ram, 0x14719a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x147199f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x14719a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x14719a4` | **CALL** | `` | `(ram, 0x1469d14, 8), (register, 0x0, 4)` | Direct function call |
| 208 | `0x14719a4` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x14719a4` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x14719aa` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14719aa` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14719aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x14719ad` | **CBRANCH** | `` | `(ram, 0x14719b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x14719b2` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x17200, 4)` | Direct function call |
| 215 | `0x14719b2` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14719b2` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x14719c3` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x17200, 4)` | Direct function call |
| 218 | `0x14719c3` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14719c3` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x14719cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x14719cc` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14719cc` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x14719ce` | **BRANCH** | `` | `(ram, 0x1471881, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |